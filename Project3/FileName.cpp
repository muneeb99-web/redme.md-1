#include<iostream>
#include<string>
using namespace std;
class Patient {
public:
	string name;
	int age;
	int	patient_id;
	string diagnosis;
	Patient(string n, int a, int id, string d) {
		name = n;
		age = a;
		patient_id = id;
		diagnosis = d;
	}
	int get_age() {
		return age;
	}
	string get_name() {
		return name;
	}
	int get_patient_id() {
		return patient_id;
	}
	string get_diagnosis() {
		return diagnosis;
	}



};
int main() {
	string n;
	int a;
	int id;
	string d;
	cout << "Enter patient name, age, patient ID and diagnosis: ";
	cin >> n >> a >> id >> d;
	Patient p1(n, a, id, d);
	cout << "Patient Name: " << p1.get_name() << endl;
	cout << "Patient Age: " << p1.get_age() << endl;
	cout << "Patient ID: " << p1.get_patient_id() << endl;
	cout << "Patient Diagnosis: " << p1.get_diagnosis() << endl;
	return 0;
}