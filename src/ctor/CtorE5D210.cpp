// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE5D210 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x4];
    f32 mUnk3C;  // 0x3C
};

u64 InitE5D210(ObjE5D210* self, u8* a1, u64 a2, u8* a3);

// 0x7100E5D210
u64 InitE5D210(ObjE5D210* self, u8* a1, u64 a2, u8* a3) {
    alignas(8) u8 loc8[0x8];
    u64 v0 = self->mUnk28;
    At<u8>(loc8, 0x4) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x48);
    u64 r0 = ((u64 (*)(u64, void*, u64, void*))v2)(v0, a1, 0x0, (loc8 + 0x4));
    void* m11;
    if (r0 != 0) {
        u32 v3 = At<u32>((void*)r0, 0x8);
        u32 t0 = (u32)(v3 + 0x1u);
        At<u32>((void*)r0, 0x8) = t0;
        u64 v4 = self->mUnk28;
        if (!(v4 == r0)) {
            if (!(v4 == 0)) {
                u32 v5 = At<u32>((void*)v4, 0x8);
                u32 t1 = (u32)(v5 - 0x1u);
                At<u32>((void*)v4, 0x8) = t1;
                if ((s32)v5 <= (s32)0x1u) {
                    u64 v6 = At<u64>((void*)v4, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x8);
                    ((void (*)(u64))v7)(v4);
                }
            }
            self->mUnk28 = r0;
            u32 v8 = At<u32>((void*)r0, 0x8);
            u32 t2 = (u32)(v8 + 0x1u);
            At<u32>((void*)r0, 0x8) = t2;
        }
        u32 v9 = (u32)At<u16>(a1, 0x16);
        u64 t3 = (u64)((u64)(u64)a1 + (u64)v9);
        u32 v10 = At<u32>((void*)t3, 0x4);
        u32 v11 = At<u32>((void*)t3, 0x8);
        u32 t4 = (u32)(v11 & 0x3Eu);
        u32 t5 = (u32)(v10 | t4);
        At<u32>((void*)t3, 0x4) = t5;
        u32 v12 = At<u32>((void*)r0, 0x8);
        u32 t6 = (u32)(v12 - 0x1u);
        At<u32>((void*)r0, 0x8) = t6;
        if (!((s32)v12 > (s32)0x1u)) {
            u64 v13 = At<u64>((void*)r0, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x8);
            ((void (*)(u64))v14)(r0);
        }
        m11 = a1;
    } else {
        m11 = a1;
    }
    u64 v15 = self->mUnk30;
    f32 v16 = self->mUnk3C;
    f32 v17 = At<f32>((void*)v15, 0x10);
    f32 t7 = __builtin_fabsf(v16 - v17);
    u64 m27;
    if (!(t7 < 0.001953125f)) {
        u64 v18 = self->mUnk20;
        At<u8>(loc8, 0x0) = 0x0;
        u64 v19 = At<u64>((void*)v18, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x48);
        u64 r3 = ((u64 (*)(u64, void*, u64, void*, f32, f32))v20)(v18, m11, 0x0, (loc8 + 0x0), t7, 0.001953125f);
        u64 m24;
        if (r3 != 0) {
            u32 v21 = At<u32>((void*)r3, 0x8);
            u32 t8 = (u32)(v21 + 0x1u);
            At<u32>((void*)r3, 0x8) = t8;
            u64 v22 = self->mUnk20;
            if (!(v22 == r3)) {
                if (!(v22 == 0)) {
                    u32 v23 = At<u32>((void*)v22, 0x8);
                    u32 t9 = (u32)(v23 - 0x1u);
                    At<u32>((void*)v22, 0x8) = t9;
                    if ((s32)v23 <= (s32)0x1u) {
                        u64 v24 = At<u64>((void*)v22, 0x0);
                        u64 v25 = At<u64>((void*)v24, 0x8);
                        ((void (*)(u64))v25)(v22);
                    }
                }
                self->mUnk20 = r3;
                u32 v26 = At<u32>((void*)r3, 0x8);
                u32 t10 = (u32)(v26 + 0x1u);
                At<u32>((void*)r3, 0x8) = t10;
            }
            u32 v27 = (u32)At<u16>((void*)m11, 0x16);
            u64 t11 = (u64)((u64)(u64)m11 + (u64)v27);
            u32 v28 = At<u32>((void*)t11, 0x4);
            u32 v29 = At<u32>((void*)t11, 0x8);
            u32 t12 = (u32)(v29 & 0x3Eu);
            u32 t13 = (u32)(v28 | t12);
            At<u32>((void*)t11, 0x4) = t13;
            u32 v30 = At<u32>((void*)r3, 0x8);
            u32 t14 = (u32)(v30 - 0x1u);
            At<u32>((void*)r3, 0x8) = t14;
            if (!((s32)v30 > (s32)0x1u)) {
                u64 v31 = At<u64>((void*)r3, 0x0);
                u64 v32 = At<u64>((void*)v31, 0x8);
                ((void (*)(u64))v32)(r3);
            }
            m24 = 0x0;
        } else {
            u32 v33 = (u32)At<u8>(loc8, 0x0);
            u64 m21;
            if (v33 != 0) {
                At<u8>(a3, 0x0) = 0x1;
                u64 v34 = self->mUnk28;
                m21 = v34;
            } else {
                m21 = 0x0;
            }
            m24 = m21;
        }
        m27 = m24;
    } else {
        At<u8>(a3, 0x0) = 0x1;
        u64 v35 = self->mUnk28;
        m27 = v35;
    }
    return m27;
}
