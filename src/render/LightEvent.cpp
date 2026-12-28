// Wrapper around nn::os::LightEventType (the render thread's wake-up event, the Fence's event).
// Names are guesses.
#include "nn/os.h"
#include "types.h"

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
