// The job of the shutdown state (see src/shutdown/ShutdownStateObject.cpp).
#include "jobs/Job.h"

// vtable address point 0x7101790D98
class ShutdownJob : public JobBase {
public:
    ShutdownJob();  // 0x71009121A0
    void Prepare() override;  // key function: the vtable is not emitted here

    s32 mUnk3C;  // 0x3C, in JobBase's tail padding
};

// 0x71009121A0
ShutdownJob::ShutdownJob() : JobBase(2, 0, 0) {
    mUnk3C = 2;
}
