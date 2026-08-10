#include <iostream>
#include <string>
using namespace std;

class Robot {
public:
    string robotId;
    string robotType;
    int battery;
    float speed;
};

int main() {
    Robot r1, r2, r3;

    r1.robotId = "R-001"; r1.robotType = "Picker"; r1.battery = 90; r1.speed = 1.5f;
    r2.robotId = "R-002"; r2.robotType = "Scout"; r2.battery = 55; r2.speed = 2.2f;
    r3.robotId = "R-003"; r3.robotType = "Carrier"; r3.battery = 20; r3.speed = 0.8f;

    cout << "--- Robot Fleet Status ---" << endl;
    cout << "ID: " << r1.robotId << " | Type: " << r1.robotType
         << " | Battery: " << r1.battery << "% | Speed: " << r1.speed << " m/s" << endl;
    cout << "ID: " << r2.robotId << " | Type: " << r2.robotType
         << " | Battery: " << r2.battery << "% | Speed: " << r2.speed << " m/s" << endl;
    cout << "ID: " << r3.robotId << " | Type: " << r3.robotType
         << " | Battery: " << r3.battery << "% | Speed: " << r3.speed << " m/s" << endl;

    return 0;
}
//TASK2
#include <iostream>
#include <string>
using namespace std;

class Sensor {
public:
    string sensorId;
    string sensorType;
    float reading;
    bool isActive;
};

int main() {
    Sensor s1, s2, s3;

    s1.sensorId = "S-01"; s1.sensorType = "Ultrasonic"; s1.reading = 25.4f; s1.isActive = true;
    s2.sensorId = "S-02"; s2.sensorType = "Infrared"; s2.reading = 10.1f; s2.isActive = false;
    s3.sensorId = "S-03"; s3.sensorType = "Camera"; s3.reading = 0.0f; s3.isActive = true;

    cout << "--- Sensor Status Report ---" << endl;
    cout << boolalpha;
    cout << "ID: " << s1.sensorId << " | Type: " << s1.sensorType
         << " | Reading: " << s1.reading << " | Active: " << s1.isActive << endl;
    cout << "ID: " << s2.sensorId << " | Type: " << s2.sensorType
         << " | Reading: " << s2.reading << " | Active: " << s2.isActive << endl;
    cout << "ID: " << s3.sensorId << " | Type: " << s3.sensorType
         << " | Reading: " << s3.reading << " | Active: " << s3.isActive << endl;

    return 0;
}
//TASK3
#include <iostream>
#include <string>
using namespace std;

class AIModel {
public:
    string modelName;
    string version;
    string algorithm;
    float accuracy;
    bool isDeployed;
};

int main() {
    AIModel m1, m2, m3;

    m1.modelName = "ResNet-50"; m1.version = "v2.1"; m1.algorithm = "CNN";
    m1.accuracy = 0.91f; m1.isDeployed = true;

    m2.modelName = "SVM-Classifier"; m2.version = "v1.0"; m2.algorithm = "SVM";
    m2.accuracy = 0.78f; m2.isDeployed = false;

    m3.modelName = "YOLOv5"; m3.version = "v3.0"; m3.algorithm = "CNN";
    m3.accuracy = 0.95f; m3.isDeployed = true;

    cout << boolalpha;

    cout << "=== AI Model Card ===" << endl;
    cout << "Name : " << m1.modelName << endl;
    cout << "Version : " << m1.version << endl;
    cout << "Algorithm : " << m1.algorithm << endl;
    cout << "Accuracy : " << m1.accuracy << endl;
    cout << "Deployed : " << m1.isDeployed << endl << endl;

    cout << "=== AI Model Card ===" << endl;
    cout << "Name : " << m2.modelName << endl;
    cout << "Version : " << m2.version << endl;
    cout << "Algorithm : " << m2.algorithm << endl;
    cout << "Accuracy : " << m2.accuracy << endl;
    cout << "Deployed : " << m2.isDeployed << endl << endl;

    cout << "=== AI Model Card ===" << endl;
    cout << "Name : " << m3.modelName << endl;
    cout << "Version : " << m3.version << endl;
    cout << "Algorithm : " << m3.algorithm << endl;
    cout << "Accuracy : " << m3.accuracy << endl;
    cout << "Deployed : " << m3.isDeployed << endl;

    return 0;
}
