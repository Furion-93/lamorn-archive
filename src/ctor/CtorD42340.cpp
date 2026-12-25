// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100D424E0[] __asm__("g_7100D424E0");

struct ObjD42340 {
    u8 mPad0[0x50];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
};

u32 Fn_7100D42340(ObjD42340* self, u64 a1, u64 a2) __asm__("Fn_7100D42340");

// 0x7100D42340
u32 Fn_7100D42340(ObjD42340* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x58];
    u64 v0 = self->mUnk50;
    At<u64>(loc8, 0x0) = 0x0;
    u32 m8;
    u32 m7;
    if (v0 == 0) {
        m8 = 0x0;
        m7 = 0x0;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x60);
        u64 r0 = ((u64 (*)(u64, u64, void*))v2)(v0, 0x2, (loc8 + 0x0));
        u32 m5;
        u32 m4;
        if ((((u32)r0 >> 0) & 1) == 0) {
            m5 = 0x0;
            m4 = 0x0;
        } else {
            u64 v3 = At<u64>(loc8, 0x0);
            u32 m2;
            u32 m1;
            if (v3 == 0) {
                m2 = 0x0;
                m1 = 0x0;
            } else {
                At<u64>(loc8, 0x0) = a1;
                At<u64>(loc8, 0x8) = a2;
                At<u32>(loc8, 0x10) = 0x0;
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x18);
                u64 r1 = ((u64 (*)(u64, void*, void*))v5)(v3, G_7100D424E0, (loc8 + 0x0));
                m2 = 0x1;
                m1 = (u32)r1;
            }
            m5 = m2;
            m4 = m1;
        }
        m8 = m5;
        m7 = m4;
    }
    u64 v6 = self->mUnk58;
    At<u64>(loc8, 0x0) = 0x0;
    u32 m17;
    u32 m16;
    if (v6 == 0) {
        m17 = m8;
        m16 = m7;
    } else {
        u64 v7 = At<u64>((void*)v6, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x60);
        u64 r2 = ((u64 (*)(u64, u64, void*))v8)(v6, 0x2, (loc8 + 0x0));
        u32 m14;
        u32 m13;
        if ((((u32)r2 >> 0) & 1) == 0) {
            m14 = m8;
            m13 = m7;
        } else {
            u64 v9 = At<u64>(loc8, 0x0);
            u32 m11;
            u32 m10;
            if (v9 == 0) {
                m11 = m8;
                m10 = m7;
            } else {
                At<u64>(loc8, 0x0) = a1;
                At<u64>(loc8, 0x8) = a2;
                u32 t0 = (u32)(m8 + 0x1u);
                At<u32>(loc8, 0x10) = m8;
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x18);
                u64 r3 = ((u64 (*)(u64, void*, void*))v11)(v9, G_7100D424E0, (loc8 + 0x0));
                u32 t1 = (u32)((u32)r3 + m7);
                m11 = t0;
                m10 = t1;
            }
            m14 = m11;
            m13 = m10;
        }
        m17 = m14;
        m16 = m13;
    }
    u64 v12 = self->mUnk60;
    At<u64>(loc8, 0x0) = 0x0;
    u32 m26;
    u32 m25;
    if (v12 == 0) {
        m26 = m17;
        m25 = m16;
    } else {
        u64 v13 = At<u64>((void*)v12, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x60);
        u64 r4 = ((u64 (*)(u64, u64, void*))v14)(v12, 0x2, (loc8 + 0x0));
        u32 m23;
        u32 m22;
        if ((((u32)r4 >> 0) & 1) == 0) {
            m23 = m17;
            m22 = m16;
        } else {
            u64 v15 = At<u64>(loc8, 0x0);
            u32 m20;
            u32 m19;
            if (v15 == 0) {
                m20 = m17;
                m19 = m16;
            } else {
                At<u64>(loc8, 0x0) = a1;
                At<u64>(loc8, 0x8) = a2;
                u32 t2 = (u32)(m17 + 0x1u);
                At<u32>(loc8, 0x10) = m17;
                u64 v16 = At<u64>((void*)v15, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x18);
                u64 r5 = ((u64 (*)(u64, void*, void*))v17)(v15, G_7100D424E0, (loc8 + 0x0));
                u32 t3 = (u32)((u32)r5 + m16);
                m20 = t2;
                m19 = t3;
            }
            m23 = m20;
            m22 = m19;
        }
        m26 = m23;
        m25 = m22;
    }
    u64 v18 = self->mUnk68;
    At<u64>(loc8, 0x0) = 0x0;
    u32 m32;
    if (v18 == 0) {
        m32 = m25;
    } else {
        u64 v19 = At<u64>((void*)v18, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x60);
        u64 r6 = ((u64 (*)(u64, u64, void*))v20)(v18, 0x2, (loc8 + 0x0));
        u32 m30;
        if ((((u32)r6 >> 0) & 1) == 0) {
            m30 = m25;
        } else {
            u64 v21 = At<u64>(loc8, 0x0);
            u32 m28;
            if (v21 == 0) {
                m28 = m25;
            } else {
                At<u64>(loc8, 0x0) = a1;
                At<u64>(loc8, 0x8) = a2;
                At<u32>(loc8, 0x10) = m26;
                u64 v22 = At<u64>((void*)v21, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x18);
                u64 r7 = ((u64 (*)(u64, void*, void*))v23)(v21, G_7100D424E0, (loc8 + 0x0));
                u32 t4 = (u32)((u32)r7 + m25);
                m28 = t4;
            }
            m30 = m28;
        }
        m32 = m30;
    }
    return m32;
}
