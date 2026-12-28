// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

Pair2 Deactivate(u64, void*, u32) __asm__("Fn_71002993E8");

struct ObjA6AF30 {
    u8 mPad00[0x80];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x5C];
    u64 mUnkE0;  // 0xE0
    u8 mUnkE8;  // 0xE8
};

void Fn_7100A6AF30(ObjA6AF30* self, u8* a1) __asm__("Fn_7100A6AF30");

// 0x7100A6AF30
[[gnu::cold]] void Fn_7100A6AF30(ObjA6AF30* self, u8* a1) {
    if (self->mUnkE8 != 0) {
        s32 count = (s32)self->mUnk80;  // warm 10
        self->mUnkE8 = 0;  // warm 10
        u32* it = (u32*)self->mUnkE0;  // warm 10
        for (u32* end = it + count; it != end; ++it) {  // warm 10
            EntityBase* e = FindTypedEntityOnceIn(((EntityWorld*)a1)->mEntries, *it, 0x5B5FB670);  // warm 10
            if (e && (~At<u8>(e, 0x1C) & 0x98) == 0)  // warm 10
                Deactivate((u64)e, a1, 0);  // warm 10
        }
    }
}
