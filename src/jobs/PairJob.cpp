// A job that carries two pointers for its work. Names are guesses.
#include "jobs/Job.h"

// vtable address point 0x71017762F8
class PairJob : public JobBase {
public:
    PairJob(int queue, void* a, void* b);  // 0x71001097A8
    int Run() override;  // 0x7100D60598, src/auto: calls mA with mB; key function: the vtable is not emitted here

    void* mA;  // 0x40
    void* mB;  // 0x48
};

// 0x71001097A8
PairJob::PairJob(int queue, void* a, void* b) : JobBase(queue, 0, 0) {
    mA = a;
    mB = b;
}
