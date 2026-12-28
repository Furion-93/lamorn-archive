// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Obj1016398 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

Floats3f Get1016398(Obj1016398* self, u8* a1) __asm__("_Z10Get1016398P10Obj1016398Phfffff");

// 0x7101016398
[[gnu::cold]] Floats3f Get1016398(Obj1016398* self, u8* a1) {
    struct Item {
        u32 mHandle;
        u8 mPad04[0x4C];
    };
    u64 count = 0;
    Item* it = At<Item*>(self->mUnk08, 0x150);
    f32 x = 0.0f, y = 0.0f, z = 0.0f;
    EntityEntry* table = ((EntityWorld*)a1)->mEntries;
    for (Item* end = it + At<s32>(self->mUnk08, 0x148); it != end; ++it) {
        EntityBase* e = FindLiveEntityIn(table, it->mHandle);
        if (!e || At<u64>(e, 0x20) == 0)
            continue;
        u8* at = At<u8*>(At<u64>(e, 0x20), 0x38);
        x += At<f32>(at, 0x3C);
        y += At<f32>(at, 0x40);
        z += At<f32>(at, 0x44);
        ++count;
    }
    if (count > 1) {
        f32 part = 1.0f / (f32)(s64)count;  // cold
        return {x * part, y * part, z * part};  // cold
    }
    return {x, y, z};
}
