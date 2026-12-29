// The vibration thread: updates the SDK vibration nodes on every tick of the vibration timer while
// InputDevices exist.
#include "nn/os.h"
#include "types.h"
#include "util/Atomic.h"

namespace nn {
namespace hid {
struct VibrationNode {
    static void Update();
};
}  // namespace hid
}  // namespace nn

extern nn::os::TimerEventType gVibrationTimer;  // 0x710182A2B8
extern s32 gVibrationThreadUsers;               // 0x710182A770

// 0x7100D348B0
int VibrationThreadMain(void* arg) {
    nn::os::WaitTimerEvent(&gVibrationTimer);
    while (LoadAcquire(&gVibrationThreadUsers) != 0) {
        nn::hid::VibrationNode::Update();
        nn::os::WaitTimerEvent(&gVibrationTimer);
    }
    return 0;
}
