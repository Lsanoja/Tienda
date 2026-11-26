#ifndef WORKERMANAGER_H
#define WORKERMANAGER_H
#include <vector>
#include "Worker.h"
using namespace std;

class WorkerManager {
private:
    vector<Worker> WorkerList;
    const char* file = "WORKER.CSV";
public:
    void loadFromCSV();
    void saveChangesToCSV();
    //---CRUD-- CREATE, READM UPDATE, DELETE ---
    void ShowWorkerActive() const;
    void ShowWorkerById(int id) const;
    void addWorker(const Worker& worker);
    void modifyWorker(int id, const char* NewName);
    void deleteWorker(int id);
    void showAllWorker()const;

};
#endif