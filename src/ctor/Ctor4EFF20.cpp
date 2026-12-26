// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

void Fn_71002CEDF4(u64, u64, void*) __asm__("Fn_71002CEDF4");
void Fn_71004F0028(u64, u64, void*, void*, void*, f32) __asm__("Fn_71004F0028");

struct Obj4EFF20 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x7C];
    u32 mUnk8C;  // 0x8C
    u8 mUnk90;  // 0x90
    u8 mPad91[0x4B];
    u32 mUnkDC;  // 0xDC
};

void Init4EFF20(Obj4EFF20* self, u64 a1, u8* a2);

// 0x71004EFF20
void Init4EFF20(Obj4EFF20* self, u64 a1, u8* a2) {
    alignas(4) u8 loc4[0x1C];
    u32 v0 = self->mUnkDC;
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0xD5DCB013u);
    if (!ent0) {
        m23 = 0;  // cold
    } else {
        u64 m0 = (u64)ent0;
        m23 = m0;
    }
    m31 = m23;
    if (((u32)self->mUnk90) != 0) {
        Fn_71002CEDF4(m31, a1, (u8*)self + 0x84);  // cold
    }
    u8* v7 = (u8*)self->mUnk08;
    At<u32>(loc4, 0) = 0;
    Fn_71004F0028(m31, a1, a2, v7 + 0x1C, loc4, At<f32>(v7, 0x110));
    u64 v9 = At<u64>(a2, 0);
    u32 v10 = At<u32>(a2, 0x8);
    At<u64>(self, 0x84) = v9;
    u32 v11 = self->mUnk90;
    self->mUnk8C = v10;
    if (v11 == 0) {
        self->mUnk90 = 1;
    }
}
