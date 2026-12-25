// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71002CEDF4(u64, u64, void*) __asm__("Fn_71002CEDF4");
void Fn_71004F0028(u64, u64, void*, void*, void*, f32) __asm__("Fn_71004F0028");

struct Obj4EFF20 {
    u8 mPad0[0x8];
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
        m23 = 0x0;  // cold
    } else {
        u64 m15;
        u64 m7;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m7 = m0;
        m15 = m7;
        m23 = m15;
    }
    m31 = m23;
    u32 v6 = (u32)self->mUnk90;
    if (v6 != 0) {
        Fn_71002CEDF4(m31, a1, (u8*)self + 0x84);  // cold
    }
    u64 v7 = self->mUnk08;
    At<u32>(loc4, 0x0) = 0x0;
    f32 v8 = At<f32>((void*)v7, 0x110);
    Fn_71004F0028(m31, a1, a2, (u8*)v7 + 0x1C, (loc4 + 0x0), v8);
    u64 v9 = At<u64>(a2, 0x0);
    u32 v10 = At<u32>(a2, 0x8);
    At<u64>(self, 0x84) = v9;
    u32 v11 = (u32)self->mUnk90;
    self->mUnk8C = v10;
    if (!(v11 != 0)) {
        self->mUnk90 = 0x1;
    }
}
