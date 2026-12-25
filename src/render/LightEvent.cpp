// Wrapper around nn::os::LightEventType (the render thread's wake-up event, the Fence's event).
// Names are guesses.
#include "types.h"

namespace nn::os {
struct LightEventType {
    u32 storage[3];
};
enum EventClearMode {
    EventClearMode_ManualClear = 0,
    EventClearMode_AutoClear = 1,
};
void InitializeLightEvent(LightEventType* event, bool signaled, EventClearMode mode);
}  // namespace nn::os

struct LightEvent {
    LightEvent(int cleared, int autoClear);  // 0x7100911AB8

    nn::os::LightEventType mEvent;
};

// 0x7100911AB8
LightEvent::LightEvent(int cleared, int autoClear) {
    mEvent.storage[2] = 0;
    mEvent.storage[0] = 0;
    mEvent.storage[1] = 0;
    nn::os::InitializeLightEvent(&mEvent, cleared == 0,
                                 autoClear != 0 ? nn::os::EventClearMode_AutoClear : nn::os::EventClearMode_ManualClear);
}
