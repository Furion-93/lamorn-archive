// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct ObjF4E198 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x9C];
    u64 mUnk128;  // 0x128
    u8 mPad130[0xA8];
    u32 mUnk1D8;  // 0x1D8
};

void InitF4E198(ObjF4E198* self, u8* a1) __asm__("_Z10InitF4E198P9ObjF4E198Phmmmmmmffffffff");

// what the live entity of the wanted id says, else what the parameters say
[[gnu::always_inline]] inline u32* FindSource(ObjF4E198* self, u8* a1) {
    s32 count = (s32)self->mUnk88;
    if (count != 0) {
        u32 id = At<u32>(At<u8*>(At<u8*>(a1, 0x6F0260), 0), 0xC);
        u32* it = (u32*)self->mUnk128;
        EntityEntry* table = ((EntityWorld*)a1)->mEntries;
        for (u32* end = it + count; it != end; ++it) {
            EntityBase* e = FindTypedEntityOnceIn(table, *it, 0x43D125C9);
            if (!e || (At<u8>(e, 0x1C) & 0xF8) != 0xD8 || At<u32>(At<u8*>(At<u8*>(e, 0x20), 0x90), 0xC) != id)
                continue;
            return (u32*)(At<u8*>(e, 0x30) + 8);
        }
    }
    return (u32*)((u8*)self->mUnk30 + 0x28);
}

// 0x7100F4E198
[[gnu::cold]] void InitF4E198(ObjF4E198* self, u8* a1) {
    self->mUnk1D8 = *FindSource(self, a1);
}
