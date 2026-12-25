// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_HandleOwnerData4D3818(u64, void*) __asm__("_Z21HandleOwnerData4D3818PK16HandleUser4D3818P11EntityWorld");
u64 Fn_HandleSource120764_Resolve(u64, void*) __asm__("_ZNK18HandleSource1207647ResolveEP11ObjectTable");
void Fn_Init6AD2AC(void*, void*) __asm__("_Z10Init6AD2ACP9Obj6AD2ACPh");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1256CEC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x2C];
    f32 mUnk44;  // 0x44
    u8 mPad48[0xC];
    f32 mUnk54;  // 0x54
    u8 mPad58[0xC];
    f32 mUnk64;  // 0x64
    u8 mPad68[0x30];
    f32 mUnk98;  // 0x98
    f32 mUnk9C;  // 0x9C
    f32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u32 mUnkB0;  // 0xB0
    f32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
    u8 mPadBC[0xE8];
    f32 mUnk1A4;  // 0x1A4
    u8 mPad1A8[0x24];
    u8 mUnk1CC;  // 0x1CC
    u8 mPad1CD[0x3];
    f32 mUnk1D0;  // 0x1D0
};

Floats4f Init1256CEC(Obj1256CEC* self, u8* a1, u64 a2, u8* a3);

// 0x7101256CEC
Floats4f Init1256CEC(Obj1256CEC* self, u8* a1, u64 a2, u8* a3) {
    Fn_Init6AD2AC(self, a1);
    u64 t0 = (u64)(a1) + 0x6F0298ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 r1 = Fn_HandleOwnerData4D3818(v0, a1);
    Fn_memcpy((u8*)self + 0x38, r1, 0x30);
    u64 t1 = (u64)(a1) + 0x6F0298ull;
    u64 v1 = At<u64>((void*)t1, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x8);
    u64 r3 = Fn_HandleSource120764_Resolve(v2, a1);
    f32 v3 = At<f32>((void*)r3, 0x394);
    self->mUnk1A4 = v3;
    u32 v4 = At<u32>(a3, 0x0);
    f32 m15;
    f32 m16;
    f32 m17;
    f32 m9;
    f32 m10;
    f32 m11;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v4);
    if (!ent0) {
        m9 = 0.0f;  // cold
        m10 = 0.0f;  // cold
        m11 = 0.0f;  // cold
    } else {
        f32 m4;
        f32 m5;
        f32 m6;
        f32 m0;
        f32 m1;
        f32 m2;
        u64 v5 = (u64)ent0;
        u64 v8 = At<u64>((void*)v5, 0x20);
        u64 v9 = At<u64>((void*)v8, 0x38);
        f32 v10 = At<f32>((void*)v9, 0xC);
        f32 v11 = At<f32>((void*)v9, 0x1C);
        f32 v12 = At<f32>((void*)v9, 0x2C);
        m0 = v10;
        m1 = v11;
        m2 = v12;
        m4 = m0;
        m5 = m1;
        m6 = m2;
        m9 = m4;
        m10 = m5;
        m11 = m6;
    }
    m15 = m9;
    m16 = m10;
    m17 = m11;
    f32 v13 = At<f32>((void*)v2, 0x124);
    f32 t6 = m15 - v13;
    f32 v14 = At<f32>((void*)v2, 0x128);
    f32 v15 = self->mUnk54;
    f32 v16 = self->mUnk64;
    f32 t7 = m16 - v14;
    f32 v17 = At<f32>((void*)v2, 0x12C);
    self->mUnk1CC = 0x1;
    self->mUnkA8 = 0x3F800000;
    self->mUnkB0 = 0x3E800000;
    self->mUnk1D0 = v15;
    u64 v18 = self->mUnk10;
    f32 t8 = m17 - v17;
    f32 v19 = self->mUnk44;
    f32 t9 = v15 - t7;
    f32 t10 = v19 - t6;
    f32 t11 = v16 - t8;
    self->mUnk98 = t10;
    self->mUnk9C = t9;
    self->mUnkA0 = t11;
    f32 v20 = At<f32>((void*)v18, 0xE0);
    self->mUnkB4 = v20;
    self->mUnkB8 = v20;
    return {v20, t9, t11, v19};
}
