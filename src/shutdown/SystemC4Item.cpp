// ~SystemC4Item (see SystemC4.cpp): a job freed with the inline heap lookup.
#include "jobs/Job.h"
#include "shutdown/SystemC4.h"

// 0x7100D51230
SystemC4Item::~SystemC4Item() {  // hot 100000
    if (JobBase* job = mJob) {
        mJob = nullptr;  // cold
        job->JobBase::~JobBase();  // cold
        HeapFree(job);  // cold
    }
}
