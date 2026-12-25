// ~SystemC4Item (see SystemC4.cpp): a job freed with the inline heap lookup.
#include "jobs/Job.h"

struct SystemC4Item {
    ~SystemC4Item();  // 0x7100D51230
    void* mUnk00;
};

// 0x7100D51230
SystemC4Item::~SystemC4Item() {  // hot 100000
    if (JobBase* job = static_cast<JobBase*>(mUnk00)) {
        mUnk00 = nullptr;  // cold
        job->JobBase::~JobBase();  // cold
        HeapFree(job);  // cold
    }
}
