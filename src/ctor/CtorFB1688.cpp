// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_7100FB4840(u64) __asm__("Fn_7100FB4840");
u64 ClampRangeFB58F4(u64, s32) __asm__("_Z16ClampRangeFB58F4PK11RangeFB58F4i");

struct ObjFB1688 {
    u8 mPad00[0x80];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
};

u64 Fn_7100FB1688(ObjFB1688* self, u8* a1, u32 a2, u32* a3) __asm__("Fn_7100FB1688");

// 0x7100FB1688
[[gnu::cold]] u64 Fn_7100FB1688(ObjFB1688* self, u8* a1, u32 a2, u32* a3) {
    EntityWorld* world = (EntityWorld*)a1;
    u32* it = (u32*)self->mUnk88;
    EntityEntry* table = world->mEntries;
    for (u32* end = it + (s32)self->mUnk80; it != end; ++it) {
        u32 handle = *it;
        EntityBase* entity;
        if (handle == 0xFFFFFFFF || !(entity = table[handle & 0x1FFFF].mEntity) || entity->mHandle != handle ||
        (entity->mFlags & 6) != 2)
            entity = (EntityBase*)Opaque(0ull);  // count 1
        u64 e = Fn_7100FB4840((u64)entity);
        if (!e || (At<u8>(e, 0x1C) & 0xF8) != 0xD8)
            continue;
        ++*a3;
        if (At<u8>(e, 0x95) && At<s32>(e, 0x7C) >= At<s32>(e, 0x90))
            continue;
        if ((s32)ClampRangeFB58F4(e, a2) > 0)
            return e;
    }
    return 0;
}
