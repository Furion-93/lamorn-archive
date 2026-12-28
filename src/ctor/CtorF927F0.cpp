// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 SetMode(u64, u32) __asm__("Fn_71004F0698");
u64 FindEntity(u64, void*) __asm__("Fn_7100F1E5D4");

struct ObjF927F0 {
    u8 mPad00[0x90];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
};

void Fn_7100F927F0(ObjF927F0* self, u8* a1, u32 a2) __asm__("Fn_7100F927F0");

// 0x7100F927F0
[[gnu::cold]] void Fn_7100F927F0(ObjF927F0* self, u8* a1, u32 a2) {
    u32* it = (u32*)self->mUnk98;
    EntityEntry* table = ((EntityWorld*)a1)->mEntries;
    for (u32* end = it + (s32)self->mUnk90; it != end; ++it) {
        EntityBase* e = FindLiveEntityIn(table, *it);
        if (!e || At<u64>(e, 0x20) == 0)
            continue;
        u64 found = FindEntity(At<u64>(e, 0x20), a1);
        if (found)
            SetMode(found, a2);
    }
}
