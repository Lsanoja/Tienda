#ifndef WORKER_H
#define WORKER_H

#include "Date.h"
#include "menu.h"
#include <cstring>
#include <string>
#include <vector>

class Worker {
private:
    int worker_id;
    char worker_name[100];    char worker_position[100];
    char worker_mail[100];
    int worker_salary;
    Date worker_created_at;
    bool worker_is_active;


public:
    Worker() = default;
    Worker(int id, const char* name, const char* position, const char* mail, int salary, Date dateStr, bool active);
    
        //SETTERS
    void setWorkerId(int id);// {worker_id = id; }
    void setWorkerName(const char* name);// {strcpy_s(worker_name, sizeof(worker_name), name); }
    void setWorkerPosition(const char* position);//{strcpy_s(worker_position, sizeof(worker_position), position);}
    void setWorkerMail(const char* mail);//{strcpy_s(worker_mail, sizeof(worker_mail), mail);}
    void setWorkerSalary(int salary);//{worker_salary = salary;}
    void setWorkerDate(Date date);//{ worker_created_at = date;}
    void setWorker_is_active(bool active);//{worker_is_active = active;}

    //GETTERS 
    int getWorkerId();//{return worker_id;}
    const char* getWorkerName();//{return worker_name;}
    const char* getWorkerPosition();//{return worker_position;}
    const char* getWorkerMail();//{return worker_mail;}
    int getWorkerSalary();//{return worker_salary;}
    Date getWorkerDate();//{return worker_created_at;}
    bool getWorker_is_active();//{return worker_is_active;}

    //GIVE ACCESS WITH THE MANAGER 
    //void mostrarStore
    //void loadFromFile();
    //void addWorker();
    //void showWorker();
    //void savetoFile();
    
};

#endif