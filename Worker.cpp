#include "Worker.h"
#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
#include <vector>
#include <algorithm>
#include "menu.h"
#include <cstdlib>
#include <cstring>
#include <sstream>
using namespace std;



Worker::Worker(int workerId, const char* workerName, const char* workerPosition, const char* workerMail, int workerSalary, Date date, bool workerActive) 
{
    worker_id = workerId;
    strcpy_s(worker_name,sizeof(worker_name), workerName);
    strcpy_s(worker_position, sizeof(worker_position), workerPosition);
    strcpy_s(worker_mail, sizeof(worker_mail), workerMail);
    worker_salary = workerSalary;
    worker_created_at = date;
    worker_is_active = workerActive;
}

//SETTERS
void Worker::setWorkerId(int id) {worker_id = id; }
void Worker::setWorkerName(const char* name) {strcpy_s(worker_name, sizeof(worker_name), name); }
void Worker::setWorkerPosition(const char* position) {strcpy_s(worker_position, sizeof(worker_position), position);}
void Worker::setWorkerMail(const char* mail) {strcpy_s(worker_mail, sizeof(worker_mail), mail);}
void Worker::setWorkerSalary(int salary) {worker_salary = salary;}
void Worker::setWorkerDate(Date date) { worker_created_at = date;}
void Worker::setWorker_is_active(bool active) {worker_is_active = active;}

//GETTERS 
int Worker::getWorkerId() { return worker_id; }
const char* Worker::getWorkerName() { return worker_name; }
const char* Worker::getWorkerPosition() { return worker_position; }
const char* Worker::getWorkerMail() { return worker_mail; }
int Worker:: getWorkerSalary() { return worker_salary; }
Date Worker::getWorkerDate() { return worker_created_at; }
bool Worker::getWorker_is_active() { return worker_is_active; }



/*void Worker::loadFromFile()
{ 
	ifstream file(filename);
    if (!file)
    {
        cout << "El archivo no se pudo abrir" << endl;
        return;
    }
    staff.clear();
    string line;
    while (getline(file,line))
    {
        stringstream ss(line);
        worker w;// Creamos un objeto de la estructura
        getline(ss, w.id, ',');
        getline(ss, w.name, ',');
        getline(ss, w.position, ',');
        getline(ss, w.salary, ',');
        //Cambio de salarios a string
        //if (!tempSalary.empty()) w.salary = stod(tempSalary); 
        staff.push_back(w);
    }
    file.close();
 }
 



void Worker::addWorker()
{
   
    char option;

    do {
        cin.ignore(1000, '\n');

        Worker w;
        cout << "\n--- REGISTRO DE TRABAJADOR ---" << endl;
        cout << "Ingrese el ID del trabajador: "; getline(cin, w.id);
        cout << "Ingre Nombre del Trabajador: "; getline(cin, w.name);
        cout << "Ingrese la posicion del Trabajor: "; getline(cin, w.position);
        cout << "Ingrese el trabajo del trabajor: "; getline(cin, w.salary);

        //ingreser en la parte posterior
        staff.push_back(w);
        cout << "Trabajador agregado con exito" << endl;
        savetoFile();

        cout << "Desea agregar otro trabajador? (y/n): ";
        cin >> option;
    } while (option == 'y' || option == 'Y');
     if (option == 'y' || option == 'Y')
    {  // volver a llamar a la funcion
        addWorker();
    }
    else
    {
        cout << "Regresando al menu principal..." << endl;
    }
    
 }
 
void Worker::savetoFile()
{
    ofstream file(filename, ios::out);
        if (!file.is_open())
        {
            cout << "Error al abrir el archivo" << endl;
            return;
        }
    for (const auto& w : staff)
    {
        file << w.id << "," << w.name << "," << w.position << "," << w.salary << endl;
    }
    file.close();
}

void Worker::showWorker()
{
   
    if (staff.empty())
        {
            cout << "No hay empleados registrados" << endl;
            return;
        }
    cout << "\n--- LISTA DE TRABAJADORES ---" << endl;
    for (const auto& w : staff)
    {
        cout << "ID: " << w.id << endl;
        cout << "Nombre: " << w.name << endl;
        cout << "Posicion: " << w.position << endl;
        cout << "Salario: " << w.salary << endl;
        cout << "-------------------------" << endl;
    }
}
*/