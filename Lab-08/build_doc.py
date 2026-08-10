#!/usr/bin/env python3
"""Build lab8_mubashar_f25_043.docx : cover page + 3 task sections (code + output screenshot)."""
import os
from docx import Document
from docx.shared import Pt, Inches, RGBColor
from docx.enum.text import WD_ALIGN_PARAGRAPH
from docx.enum.section import WD_SECTION
from docx.enum.table import WD_TABLE_ALIGNMENT
from docx.oxml.ns import qn
from docx.oxml import OxmlElement

LAB = "/Users/user/Desktop/Lab8"
OUT = os.path.join(LAB, "lab8_mubashar_f25_043.docx")
PURPLE = RGBColor(0x7A, 0x1C, 0x6E)
GREY = RGBColor(0x55, 0x55, 0x55)

# ---- cover / report info ----
INFO = [
    ("Submitted To:", "Ms. Eisha Nawaz"),
    ("Submitted By:", "Mubashar"),
    ("Roll No.:", "F25-043"),
    ("Subject:", "Object Oriented Programming"),
    ("Semester:", "2nd"),
    ("Section:", "________________"),
    ("Department:", "Robotics & Artificial Intelligence"),
    ("Date of Submission:", "________________"),
]

TASKS = [
    ("Lab Task 1: Servo Motor Class",
     "Default constructor, parameterized constructor (initializer list), destructor, "
     "rotate() with clamping, and display(). Observe LIFO destruction order.",
     "servo_motor.cpp", "screenshot_task1.png"),
    ("Lab Task 2: Dynamic Sensor Log",
     "Dynamic memory allocation in the constructor, a deep-copy copy constructor, and "
     "safe release with delete[] in the destructor.",
     "sensor_log.cpp", "screenshot_task2.png"),
    ("Home Task: Robot Arm Class",
     "A multi-joint RobotArm managing two dynamically allocated arrays (joint names and "
     "angles). Default + parameterized + deep-copy constructors, destructor, setAngle(), "
     "displayArm(), totalAngle(), plus a deep-copy correctness test.",
     "robot_arm.cpp", "screenshot_hometask.png"),
]


def set_cell_bg(cell, hex_color):
    tcPr = cell._tc.get_or_add_tcPr()
    shd = OxmlElement('w:shd')
    shd.set(qn('w:val'), 'clear')
    shd.set(qn('w:color'), 'auto')
    shd.set(qn('w:fill'), hex_color)
    tcPr.append(shd)


def single_cell_box(doc, fill="F4F4F4"):
    t = doc.add_table(rows=1, cols=1)
    t.alignment = WD_TABLE_ALIGNMENT.CENTER
    t.autofit = False
    cell = t.cell(0, 0)
    cell.width = Inches(6.5)
    # tcBorders must precede shd in the schema order
    tcPr = cell._tc.get_or_add_tcPr()
    borders = OxmlElement('w:tcBorders')
    for edge in ('top', 'left', 'bottom', 'right'):
        e = OxmlElement(f'w:{edge}')
        e.set(qn('w:val'), 'single')
        e.set(qn('w:sz'), '6')
        e.set(qn('w:color'), 'BBBBBB')
        borders.append(e)
    tcPr.append(borders)
    set_cell_bg(cell, fill)
    return cell


def add_page_border(section):
    sectPr = section._sectPr
    pgBorders = OxmlElement('w:pgBorders')
    pgBorders.set(qn('w:offsetFrom'), 'page')
    for edge in ('top', 'left', 'bottom', 'right'):
        e = OxmlElement(f'w:{edge}')
        e.set(qn('w:val'), 'single')
        e.set(qn('w:sz'), '18')      # 2.25pt
        e.set(qn('w:space'), '24')
        e.set(qn('w:color'), '000000')
        pgBorders.append(e)
    pgMar = sectPr.find(qn('w:pgMar'))
    if pgMar is not None:
        pgMar.addnext(pgBorders)   # pgBorders must follow pgMar in schema order
    else:
        sectPr.append(pgBorders)


def code_box(doc, path):
    cell = single_cell_box(doc, fill="F4F4F4")
    cell.paragraphs[0]._p.getparent().remove(cell.paragraphs[0]._p)
    with open(path) as f:
        lines = f.read().split('\n')
    while lines and lines[-1].strip() == '':
        lines.pop()
    for ln in lines:
        p = cell.add_paragraph()
        p.paragraph_format.space_before = Pt(0)
        p.paragraph_format.space_after = Pt(0)
        p.paragraph_format.line_spacing = 1.0
        r = p.add_run(ln if ln != '' else ' ')
        r.font.name = 'Courier New'
        r.font.size = Pt(8)


# ============================ build ============================
doc = Document()

# base style
normal = doc.styles['Normal']
normal.font.name = 'Calibri'
normal.font.size = Pt(11)

sec = doc.sections[0]
sec.page_width = Inches(8.5)
sec.page_height = Inches(11)
for m in ('top_margin', 'bottom_margin', 'left_margin', 'right_margin'):
    setattr(sec, m, Inches(1))

# ---------- COVER PAGE ----------
for _ in range(1):
    doc.add_paragraph()

logo = os.path.join(LAB, "superior_logo_final.png")
p = doc.add_paragraph()
p.alignment = WD_ALIGN_PARAGRAPH.CENTER
if os.path.exists(logo):
    p.add_run().add_picture(logo, width=Inches(3.2))

p = doc.add_paragraph()
p.alignment = WD_ALIGN_PARAGRAPH.CENTER
r = p.add_run("The Superior University, Lahore")
r.bold = True
r.font.size = Pt(14)
r.font.color.rgb = PURPLE

p = doc.add_paragraph()
p.alignment = WD_ALIGN_PARAGRAPH.CENTER
r = p.add_run("Department of Robotics & Artificial Intelligence")
r.font.size = Pt(11)
r.font.color.rgb = GREY

doc.add_paragraph()

p = doc.add_paragraph()
p.alignment = WD_ALIGN_PARAGRAPH.CENTER
r = p.add_run("Object Oriented Programming")
r.bold = True
r.font.size = Pt(13)

p = doc.add_paragraph()
p.alignment = WD_ALIGN_PARAGRAPH.CENTER
r = p.add_run("Lab Report # 08")
r.bold = True
r.font.size = Pt(20)

p = doc.add_paragraph()
p.alignment = WD_ALIGN_PARAGRAPH.CENTER
r = p.add_run("Constructors and Destructors")
r.italic = True
r.font.size = Pt(12)
r.font.color.rgb = GREY

doc.add_paragraph()
doc.add_paragraph()

# info table (borderless, 2 cols)
tbl = doc.add_table(rows=len(INFO), cols=2)
tbl.alignment = WD_TABLE_ALIGNMENT.CENTER
tbl.autofit = False
for i, (label, value) in enumerate(INFO):
    c0 = tbl.cell(i, 0); c1 = tbl.cell(i, 1)
    c0.width = Inches(2.6); c1.width = Inches(3.4)
    pp = c0.paragraphs[0]; pp.paragraph_format.space_after = Pt(8)
    rr = pp.add_run(label); rr.bold = True; rr.font.size = Pt(12); rr.underline = True
    pq = c1.paragraphs[0]; pq.paragraph_format.space_after = Pt(8)
    rq = pq.add_run(value); rq.font.size = Pt(12)

# ---------- BODY ----------
doc.add_section(WD_SECTION.NEW_PAGE)
add_page_border(doc.sections[0])   # border on the cover section ONLY (after the split)

p = doc.add_paragraph()
r = p.add_run("Lab 8 — Constructors and Destructors")
r.bold = True; r.font.size = Pt(15); r.font.color.rgb = PURPLE
pborder = OxmlElement('w:pBdr')
bottom = OxmlElement('w:bottom')
bottom.set(qn('w:val'), 'single'); bottom.set(qn('w:sz'), '12')
bottom.set(qn('w:space'), '4'); bottom.set(qn('w:color'), '7A1C6E')
pborder.append(bottom)
p._p.get_or_add_pPr().append(pborder)

for title, desc, src, shot in TASKS:
    h = doc.add_paragraph()
    h.paragraph_format.space_before = Pt(14)
    rh = h.add_run(title); rh.bold = True; rh.font.size = Pt(13); rh.font.color.rgb = PURPLE

    d = doc.add_paragraph()
    rd = d.add_run("Objective: " + desc); rd.font.size = Pt(10.5); rd.italic = True

    lbl = doc.add_paragraph()
    rl = lbl.add_run("Source Code (" + src + ")"); rl.bold = True; rl.font.size = Pt(11)
    code_box(doc, os.path.join(LAB, src))

    lbl2 = doc.add_paragraph()
    lbl2.paragraph_format.space_before = Pt(8)
    rl2 = lbl2.add_run("Output"); rl2.bold = True; rl2.font.size = Pt(11)

    shot_path = os.path.join(LAB, shot)
    if os.path.exists(shot_path):
        pp = doc.add_paragraph(); pp.alignment = WD_ALIGN_PARAGRAPH.CENTER
        pp.add_run().add_picture(shot_path, width=Inches(5.6))
    else:
        cell = single_cell_box(doc, fill="FFF3CD")
        cp = cell.paragraphs[0]; cp.alignment = WD_ALIGN_PARAGRAPH.CENTER
        cr = cp.add_run("[ Output screenshot pending — run " + src +
                        " and capture the Run console output. ]")
        cr.italic = True; cr.font.size = Pt(10.5); cr.font.color.rgb = RGBColor(0x85, 0x64, 0x04)

# clean up settings.xml zoom (python-docx template omits the required percent attr)
settings = doc.settings.element
zoom = settings.find(qn('w:zoom'))
if zoom is not None and zoom.get(qn('w:percent')) is None:
    zoom.set(qn('w:percent'), '100')

doc.save(OUT)
print("Saved:", OUT)
