// A job on queue 2 holding a value and a resource reference (empty: gNullResource). Names are guesses.
#include "jobs/Job.h"
#include "util/RefCounted.h"

// the shared empty resource, reached through the GOT (relaxed to adrp + add by the linker)
extern ENGINE_API RefCounted gNullResourceRelaxed __asm__("g_7101825338");  // 0x7101825338

// vtable address point 0x7101807368
class Job8AC2D0 : public JobBase {
public:
    Job8AC2D0();  // 0x71008AC2D0
    int Run() override;  // 0x71011E1338; key function: the vtable is not emitted here

    u64 mValue;                 // 0x40
    TRef<RefCounted> mResource;  // 0x48
    u32 mState;                 // 0x50
};

// 0x71008AC2D0
Job8AC2D0::Job8AC2D0() : JobBase(2, 0, 0), mValue((mRunning = 0, 0)), mResource(&gNullResourceRelaxed), mState(0) {}
