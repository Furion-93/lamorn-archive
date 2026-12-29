// A float of the entity behind a handle, relative to a stored base unless the entity says it is
// absolute. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"

struct TimerProps {
    u8 _00[0x40];
    u8 mAbsolute;  // 0x40
};
// a component of type kTypeSplinePath, in ai/AiEntity.h kTypeSplinePath
struct TimerComponent {
    u8 _000[0x30];
    TimerProps* mProps;  // 0x030
    u8 _038[0xC8 - 0x38];
    enum Flags : u8 { kIsAbsolute = 1 << 0 };
    u8 mFlags;           // 0x0C8
    u8 _0C9[0x168 - 0xC9];
    f32 mValue;          // 0x168
};

struct Watcher {
    u8 _0[0x110];
    u32 mHandle;  // 0x110
    f32 mBase;    // 0x114

    f32 GetRelative(EntityWorld* world) __asm__("_ZN13Watcher24BF7C11GetRelativeEP11EntityWorld");  // 0x710024BF7C
};

// M: the original places the absolute-value block right after the first flag test.
// 0x710024BF7C
[[gnu::cold]] f32 Watcher::GetRelative(EntityWorld* world) {
    f32 r = 0.0f;
    u32 handle = mHandle;
    if (handle != kNullHandle) {
        EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;
        if (e && e->mHandle == handle && IsAlive(e) && e->GetTypeId() == kTypeSplinePath) {
            TimerComponent* timer = (TimerComponent*)e;
            if (!timer->mProps->mAbsolute && !(timer->mFlags & TimerComponent::kIsAbsolute))
                r = timer->mValue - mBase;
            else
                r = timer->mValue;
        }
    }
    return r;
}
