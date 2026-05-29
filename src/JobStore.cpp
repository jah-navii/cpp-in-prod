#include "JobStore.h"
#include <iostream>

JobStore::JobStore() {
    nextId = 1;
}

void JobStore::addJob(
    const std::string& company,
    const std::string& role
) {
    Job job;

    job.id = nextId++;
    job.company = company;
    job.role = role;
    job.applied = false;

    jobs.push_back(job);
}

void JobStore::listJobs() const {
    for(const Job& job : jobs) {
        std:: cout 
        << job.id<< " | "
        << job.company
        << " | "
        << job.role
        << " | ";
        
        if(job.applied) std::cout << "Applied";
        else std::cout << "Not Applied";

        std::cout << "\n";
    }
}