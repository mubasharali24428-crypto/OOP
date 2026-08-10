#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <algorithm>
#include <cstdio>
using namespace std;

struct Reading {
    int robotID;
    float temperature;
    float battery;
};

void createLog(string filename, int id, float temp[], float battery[]) {
    ofstream out(filename.c_str());
    out << "RobotID,Temperature,Battery\n";
    for (int i = 0; i < 5; i++) {
        out << id << "," << temp[i] << "," << battery[i] << "\n";
    }
    out.close();
}

void readLog(string filename, vector<Reading>& all) {
    ifstream in(filename.c_str());
    string line;
    getline(in, line);
    while (getline(in, line)) {
        stringstream ss(line);
        string temp;
        Reading r;
        getline(ss, temp, ','); r.robotID = stoi(temp);
        getline(ss, temp, ','); r.temperature = stof(temp);
        getline(ss, temp, ','); r.battery = stof(temp);
        all.push_back(r);
    }
    in.close();
}

int main() {
    float t1[5] = {30, 31, 32, 33, 34};
    float b1[5] = {90, 85, 80, 75, 70};

    float t2[5] = {35, 36, 37, 38, 39};
    float b2[5] = {50, 40, 30, 18, 10};

    float t3[5] = {28, 29, 30, 31, 32};
    float b3[5] = {95, 90, 85, 80, 75};

    createLog("robot1_log.txt", 1, t1, b1);
    createLog("robot2_log.txt", 2, t2, b2);
    createLog("robot3_log.txt", 3, t3, b3);

    vector<Reading> all;
    readLog("robot1_log.txt", all);
    readLog("robot2_log.txt", all);
    readLog("robot3_log.txt", all);

    sort(all.begin(), all.end(), [](Reading a, Reading b) {
        return a.robotID < b.robotID;
    });

    ofstream out("fleet_log.txt");
    out << "RobotID,Temperature,Battery,Status\n";
    for (int i = 0; i < all.size(); i++) {
        out << all[i].robotID << "," << all[i].temperature << "," << all[i].battery << ",";
        if (all[i].battery < 20)
            out << "CRITICAL";
        else
            out << "OK";
        out << "\n";
    }
    out.close();

    remove("robot1_log.txt");
    remove("robot2_log.txt");
    remove("robot3_log.txt");

    cout << "fleet_log.txt created successfully\n";
    return 0;
}