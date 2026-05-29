#pragma once 

#include <vector>
#include <string>
#include "Job.h"


class JobStore {
    private:
        std::vector<Job> jobs;
        int nextId;
    
    public:
        JobStore();

        void addJob(
            const std::string& company,
            const std:: string& role
        );

        void listJobs() const;
};