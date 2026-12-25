// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000C3ED4(u64, u64, void*, void*, f32) __asm__("Fn_71000C3ED4");
u64 Fn_ActiveList43F518_SetActive(u64, u64, void*, u64) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
f32 Fn_Obj58F28C_Ratio(void*, u64) __asm__("_ZN9Obj58F28C5RatioEPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjBE2CE4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
};

u64 InitBE2CE4(ObjBE2CE4* self, u64 a1);

// 0x7100BE2CE4
u64 InitBE2CE4(ObjBE2CE4* self, u64 a1) {
    alignas(8) u8 loc8[0x38];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m0;
    if (t0 != 0xD8u) {
        m0 = 0x0;
    } else {
        u64 v1 = self->mUnk88;
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x38);
        u64 r0 = ((u64 (*)(u64))v3)(v1);
        m0 = r0;
    }
    u64 v4 = self->mUnk48;
    if (!(v4 == 0)) {
        u64 v5 = At<u64>((void*)v4, 0x0);
        u32 t1 = (u32)((u32)m0 & 0x1u);
        u64 v6 = At<u64>((void*)v5, 0x10);
        ((void (*)(u64, void*, u64))v6)(v4, (u8*)self + 0x40, (u64)t1);
    }
    u64 v7 = self->mUnk90;
    u64 m6;
    if (v7 != 0) {
        u32 v8 = (u32)self->mUnk1C;
        u32 t2 = (u32)(v8 & 0xF8u);
        u32 t3 = (u32)((t2 == 0xD8u) ? 1 : 0);
        u64 r2 = Fn_ActiveList43F518_SetActive(v7, a1, self, (u64)t3);
        u32 v9 = (u32)self->mUnk1C;
        u32 t4 = (u32)(v9 & 0xF8u);
        u64 m4;
        if (t4 != 0xD8u) {
            m4 = r2;
        } else {
            u64 v10 = self->mUnk90;
            f32 r3 = Fn_Obj58F28C_Ratio(self, a1);
            u64 v11 = self->mUnk20;
            u32 v12 = self->mUnk18;
            At<u32>(loc8, 0x0) = v12;
            u64 v13 = At<u64>((void*)v11, 0x38);
            At<u8>(loc8, 0x34) = 0x1;
            Fn_memcpy((loc8 + 0x4), v13, 0x30);
            u64 r5 = Fn_71000C3ED4(v10, a1, self, (loc8 + 0x0), r3);
            m4 = r5;
        }
        m6 = m4;
    } else {
        m6 = v7;
    }
    return m6;
}
