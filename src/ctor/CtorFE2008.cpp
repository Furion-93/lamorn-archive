// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100FE232C(void*, u64, void*, u64) __asm__("Fn_7100FE232C");
void Fn_Queue20FE1234_Reserve(void*, void*) __asm__("_ZN13Queue20FE12347ReserveEm");

struct ObjFE2008 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u8 mUnk80;  // 0x80
    u8 mPad81[0x5F];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x8];
    u32 mUnkF8;  // 0xF8
    u32 mUnkFC;  // 0xFC
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u8 mPad110[0x8];
    u32 mUnk118;  // 0x118
    u32 mUnk11C;  // 0x11C
};

void InitFE2008(ObjFE2008* self, u64 a1, u8* a2, f32 f0, f32 f1);

// 0x7100FE2008
void InitFE2008(ObjFE2008* self, u64 a1, u8* a2, f32 f0, f32 f1) {
    u32 v0 = (u32)self->mUnk80;
    u64 m17;
    f32 m15;
    f32 m16;
    if (v0 == 0) {
        m17 = (u64)(u64)self;
        m15 = f0;
        m16 = f1;
    } else {
        u32 v1 = (u32)At<u8>(a2, 0x0);
        u64 m12;
        f32 m10;
        f32 m11;
        if (v1 == 0x1u) {
            u64 v2 = self->mUnk30;
            u32 v3 = (u32)At<u8>((void*)v2, 0x64);
            u64 m2;
            f32 m0;
            f32 m1;
            if (v3 != 0) {
                m2 = (u64)(u64)self;
                m0 = f0;
                m1 = f1;
            } else {
                u64 v4 = (u64)(s32)self->mUnk11C;
                Fn_Queue20FE1234_Reserve((u8*)self + 0x100, (u8*)v4 + 0x1);
                u64 v5 = (u64)(s32)self->mUnk11C;
                u64 r1 = Fn_7100FE232C((u8*)self + 0x100, v5, (u8*)self + 0xB4, 0x0);
                u64 v6 = (u64)(s32)self->mUnk11C;
                u64 v7 = self->mUnk100;
                u64 v8 = self->mUnk108;
                u64 t0 = (u64)(v6 + v8);
                u64 v9 = (u64)(s32)self->mUnk118;
                f32 v10 = At<f32>(a2, 0xC);
                u64 t1 = (u64)(t0 - 0x1ull);
                u64 t2 = (u64)((t1 < v9) ? 0x0ull : v9);
                u64 t3 = (u64)(t1 - t2);
                u64 t4 = (u64)(v7 + t3 * 0x14ull);
                f32 v11 = At<f32>((void*)t4, 0x4);
                f32 t5 = v11 - v10;
                At<f32>((void*)t4, 0x8) = t5;
                At<u8>((void*)t4, 0x10) = 0x0;
                m2 = r1;
                m0 = t5;
                m1 = v11;
            }
            m12 = m2;
            m10 = m0;
            m11 = m1;
        } else {
            u64 m7;
            f32 m5;
            f32 m6;
            if (v1 != 0) {
                m7 = (u64)(u64)self;
                m5 = f0;
                m6 = f1;
            } else {
                u64 v12 = (u64)(s32)self->mUnkFC;
                Fn_Queue20FE1234_Reserve((u8*)self + 0xE0, (u8*)v12 + 0x1);
                u64 v13 = (u64)(s32)self->mUnkFC;
                u64 r3 = Fn_7100FE232C((u8*)self + 0xE0, v13, (u8*)self + 0xA0, 0x0);
                u64 v14 = self->mUnkE0;
                u64 v15 = self->mUnkE8;
                f32 v16 = At<f32>(a2, 0xC);
                u64 v17 = (u64)(s32)self->mUnkF8;
                u64 v18 = (u64)(s32)self->mUnkFC;
                u64 t6 = (u64)(v18 + v15);
                u64 t7 = (u64)(t6 - 0x1ull);
                u64 t8 = (u64)((t7 < v17) ? 0x0ull : v17);
                u64 t9 = (u64)(t7 - t8);
                u64 t10 = (u64)(v14 + t9 * 0x14ull);
                f32 v19 = At<f32>((void*)t10, 0x4);
                f32 t11 = v19 - v16;
                At<f32>((void*)t10, 0x8) = t11;
                At<u8>((void*)t10, 0x10) = 0x0;
                m7 = r3;
                m5 = t11;
                m6 = v19;
            }
            m12 = m7;
            m10 = m5;
            m11 = m6;
        }
        m17 = m12;
        m15 = m10;
        m16 = m11;
    }

}
