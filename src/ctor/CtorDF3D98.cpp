// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDF3D98 {
    u8 mPad0[0x30];
    u8 mUnk30;  // 0x30
    u8 mPad31[0x3];
    u32 mUnk34;  // 0x34
    u8 mPad38[0x8];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
};

u32 InitDF3D98(ObjDF3D98* self, u8* a1, u64 a2, u8* a3);

// 0x7100DF3D98
u32 InitDF3D98(ObjDF3D98* self, u8* a1, u64 a2, u8* a3) {
    u32 v0 = self->mUnk48;
    u32 m13;
    if (v0 != (u32)a2) {
        u32 v1 = self->mUnk40;
        self->mUnk48 = (u32)a2;
        u32 t0 = (u32)(v1 - 0x1u);
        u32 m9;
        if ((s32)v1 < (s32)0x1u) {
            u32 v2 = self->mUnk44;
            u32 v3 = self->mUnk34;
            u32 t1 = (u32)(v3 == 0 ? 0 : ((s32)v2 == (u32)1 << 31 && (s32)v3 == -1) ? (s32)v2 : (s32)v2 / (s32)v3);
            u32 v4 = (u32)At<u8>(a1, 0x60);
            u32 t2 = (u32)(v2 - t1 * v3);
            u32 t3 = (u32)(((t2 == 0x0u) ? v4 == 0x0u : 1) ? 1 : 0);
            if ((t2 == 0x0u) ? v4 != 0x0u : 0) {
                u64 t4 = (u64)(((u32)(t1 & 0x1u) == 0) ? (u64)(u64)((u8*)self + 0x20) : (u64)(u64)((u8*)self + 0x28));
                u64 v5 = At<u64>((void*)t4, 0x0);
                u64 t5 = (u64)(((u32)(t1 & 0x1u) == 0) ? (u64)(u64)((u8*)self + 0x38) : (u64)(u64)((u8*)self + 0x3C));
                u32 v6 = At<u32>((void*)t5, 0x0);
                self->mUnk40 = v6;
                u64 v7 = At<u64>((void*)v5, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x20);
                ((void (*)(u64, void*, u64, void*))v8)(v5, a1, (u64)v2, (u8*)self + 0x40);
                u32 v9 = self->mUnk40;
                u32 t6 = (u32)(((s32)v9 > (s32)0x1u) ? v9 : 0x0u + 1);
                u32 t7 = (u32)(t6 - 0x1u);
                self->mUnk40 = t7;
            } else {
                u32 v10 = (u32)self->mUnk30;
                u32 m3;
                if (v10 == 0) {
                    m3 = t2;
                } else {
                    u32 t8 = (u32)(v3 << 1);
                    u32 t9 = (u32)(t8 == 0 ? 0 : ((s32)v2 == (u32)1 << 31 && (s32)t8 == -1) ? (s32)v2 : (s32)v2 / (s32)t8);
                    u32 t10 = (u32)(v2 - t9 * t8);
                    u32 m1;
                    if ((s32)t10 < (s32)v3) {
                        m1 = t10;
                    } else {
                        u32 t11 = (u32)(v3 == 0 ? 0 : ((s32)t10 == (u32)1 << 31 && (s32)v3 == -1) ? (s32)t10 : (s32)t10 / (s32)v3);
                        u32 t12 = (u32)(-t10);
                        u32 t13 = (u32)(t12 + t11 * v3);
                        u32 t14 = (u32)(v3 + t13);
                        m1 = t14;
                    }
                    m3 = m1;
                }
                f32 t15 = (f32)(s32)m3;
                At<f32>(a3, 0x0) = t15;
            }
            u32 v11 = self->mUnk44;
            u32 t16 = (u32)(v11 + 0x1u);
            self->mUnk44 = t16;
            m9 = t3;
        } else {
            self->mUnk40 = t0;
            m9 = 0x0;
        }
        m13 = m9;
    } else {
        m13 = 0x0;
    }
    return m13;
}
