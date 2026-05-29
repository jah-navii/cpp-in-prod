#include "JobStore.h"

int main() {
    JobStore store;

    store.addJob("Harness", "Sde Intern");
    store.addJob("Google", "SWE Intern");
    store.listJobs();

    return 0;
}