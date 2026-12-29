// The SoundTimeline component (type 0xE9777BB7): starts and changes sounds along a time line. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kSoundTimelineVtable[] __asm__("g_71017CF758");  // 0x71017CF758
void OnSignal() __asm__("Fn_7100C20FD4");                        // 0x7100C20FD4

struct alignas(64) SoundTimeline : Component {
    explicit SoundTimeline(ComponentCreateDesc* desc) : Component(desc, kSoundTimelineVtable), mListener(this, OnSignal) {}

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;  // 0x40
    ComponentArray mUnk80;        // 0x80
    u64 mUnk90 = 0;               // 0x90
    f32 mTime = 0.0f;             // 0x98
    bool mIsRunning = false;      // 0x9C
    s8 mDirection = 1;            // 0x9D, of the time
    bool mUnk9E = false;          // 0x9E
};
SIZE_ASSERT(SoundTimeline, 0xC0);

SoundTimeline* CreateSoundTimeline(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC93E0P19ComponentCreateDesc");

// 0x7100BC93E0
SoundTimeline* CreateSoundTimeline(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(SoundTimeline))) SoundTimeline(desc);  // count 100000 // inline ComponentAlloc
}
