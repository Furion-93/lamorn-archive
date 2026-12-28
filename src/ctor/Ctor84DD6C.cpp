// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Obj84DD6C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u8 mUnk38;  // 0x38
};

void Fn_710084DD6C(Obj84DD6C* self, u64 a1, f32 f0) __asm__("Fn_710084DD6C");

// 0x710084DD6C
void Fn_710084DD6C(Obj84DD6C* self, u64 a1, f32 f0) {  // hot 1
    u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8);
    u32 v1 = self->mUnk38;
    if (t0 == 0xD8 && v1 != 0) {
        u32 v8 = ((const ParamSet*)self->mUnk20)->GetCounted(0x89066AB4);  // inline GetCounted
        if (!(v8 == 0xFFFFFFFF)) {
            u8* v9 = (u8*)((EntityWorld*)a1)->mEntries[v8 & 0x1FFFF].mEntity;
            if (v9 != 0 && At<u32>(v9, 0x18) == v8 && ((u32)(((u32)At<u8>(v9, 0x1C)) & 6)) == 2)
                At<f32>(v9, 0xA8) = f0;
        }
    }
}
