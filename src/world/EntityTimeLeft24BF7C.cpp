// A float of the entity behind a handle, relative to a stored base unless the entity says it is
// absolute. Names are guesses.
#include "game/EntityWorld.h"

struct EntityState24BF7C {
    u8 _0[0x40];
    u8 mAbsolute;  // 0x40
};

struct Watcher24BF7C {
    u8 _0[0x110];
    u32 mHandle;  // 0x110
    f32 mBase;    // 0x114

    f32 GetRelative(EntityWorld* world);  // 0x710024BF7C
};

// M: the original places the absolute-value block right after the first flag test.
// 0x710024BF7C
[[gnu::cold]] f32 Watcher24BF7C::GetRelative(EntityWorld* world) {
    f32 r = 0.0f;
    u32 handle = mHandle;
    if (handle != 0xFFFFFFFF) {
        EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
        if (e && e->mHandle == handle && (e->mFlags & 6) == 2 && e->GetTypeId() == 0xF0240D23) {
            u8* b = (u8*)e;
            if (!(*(EntityState24BF7C**)(b + 0x30))->mAbsolute && !(*(b + 0xC8) & 1))
                r = *(f32*)(b + 0x168) - mBase;
            else
                r = *(f32*)(b + 0x168);
        }
    }
    return r;
}
