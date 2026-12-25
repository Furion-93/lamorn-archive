// The vibration thread: updates the SDK vibration nodes on every tick of the vibration timer while
// InputDevices exist.
#include "types.h"

namespace nn {
namespace os {
struct TimerEventType;
void WaitTimerEvent(TimerEventType* event);
}  // namespace os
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
    while (__atomic_load_n(&gVibrationThreadUsers, __ATOMIC_ACQUIRE) != 0) {
        nn::hid::VibrationNode::Update();
        nn::os::WaitTimerEvent(&gVibrationTimer);
    }
    return 0;
}
