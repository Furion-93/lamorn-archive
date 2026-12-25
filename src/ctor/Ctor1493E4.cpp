// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_ItemSelection_Select(u64, void*) __asm__("_ZN13ItemSelection6SelectEPKj");

struct Obj1493E4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

u32 Init1493E4(Obj1493E4* self, u64 a1);

// 0x71001493E4
u32 Init1493E4(Obj1493E4* self, u64 a1) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0x8];
    u64 v0 = self->mUnk10;
    u64 v1 = self->mUnk18;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            break;
        }
    }
    u32 m2;
    for (;;) {
        u32 t4 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
        u32 t5 = (u32)(t4 - 0x1u);
        u32 t6 = t4;
        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t7 != 0) {
            continue;
        } else {
            m2 = t5;
            break;
        }
    }
    u64 m6;
    u64 m4;
    u64 m5;
    if ((s32)m2 <= (s32)0x0u) {
        u64 v2 = At<u64>((void*)v1, 0x0);
        At<u64>(loc0, 0x8) = a1;
        At<void*>(loc0, 0x10) = self;
        u64 v3 = At<u64>((void*)v2, 0x8);
        At<u64>(loc0, 0x0) = v0;
        ((void (*)(u64))v3)(v1);
        u64 v4 = At<u64>(loc0, 0x0);
        u64 v5 = At<u64>(loc0, 0x8);
        u64 v6 = At<u64>(loc0, 0x10);
        m6 = v4;
        m4 = v6;
        m5 = v5;
    } else {
        m6 = v0;
        m4 = (u64)(u64)self;
        m5 = a1;
    }
    u32 m17;
    if (m6 == 0) {
        u64 v7 = At<u64>((void*)m4, 0x0);
        u32 v8 = At<u32>((void*)v7, 0xC);
        At<u32>(loc18, 0x0) = v8;
        Fn_ItemSelection_Select(m4, (loc18 + 0x0));
        m17 = 0x1;
    } else {
        u64 t8 = (u64)((u8*)m5) + 0x6F0298ull;
        u64 v9 = At<u64>((void*)t8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x8);
        u64 v11 = At<u64>((void*)v10, 0x188);
        u64 m8;
        if (v11 != 0) {
            m8 = (u64)(u64)(u8*)v11 + 0x18;
        } else {
            u64 v12 = At<u64>((void*)v10, 0x190);
            u64 t9 = (u64)((v12 == 0x0ull) ? (u64)(u64)((u8*)v10 + 0x8) : (u64)(u64)((u8*)v12 + 0x18));
            m8 = t9;
        }
        u32 v13 = At<u32>((void*)m8, 0x0);
        f32 v14 = At<f32>((void*)m6, 0x3DBC);
        u64 t10 = (u64)((u64)v13 & 0x1FFFFull);
        f32 v15 = At<f32>((void*)m6, 0x3DC8);
        u64 t11 = (u64)&((Stride<16>*)(m5))[t10];
        u64 t12 = (u64)((u8*)t11) + 0x570160ull;
        u64 v16 = At<u64>((void*)t12, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x38);
        f32 v18 = At<f32>((void*)v17, 0x3C);
        u32 m15;
        if ((v18 >= v14) ? v18 <= v15 : 0) {
            f32 v19 = At<f32>((void*)v17, 0x40);
            f32 v20 = At<f32>((void*)m6, 0x3DC0);
            f32 v21 = At<f32>((void*)m6, 0x3DCC);
            u32 m13;
            if ((v19 >= v20) ? !(v19 <= v21) : 1) {
                u64 v22 = At<u64>((void*)m4, 0x0);
                u32 v23 = At<u32>((void*)v22, 0xC);
                At<u32>(loc18, 0x4) = v23;
                Fn_ItemSelection_Select(m4, (loc18 + 0x4));
                m13 = 0x1;
            } else {
                f32 v24 = At<f32>((void*)v17, 0x44);
                f32 v25 = At<f32>((void*)m6, 0x3DC4);
                u32 m11;
                if (!(v24 >= v25)) {
                    u64 v26 = At<u64>((void*)m4, 0x0);
                    u32 v27 = At<u32>((void*)v26, 0xC);
                    At<u32>(loc18, 0x4) = v27;
                    Fn_ItemSelection_Select(m4, (loc18 + 0x4));
                    m11 = 0x1;
                } else {
                    f32 v28 = At<f32>((void*)m6, 0x3DD0);
                    u32 m9;
                    if (!(v24 <= v28)) {
                        u64 v29 = At<u64>((void*)m4, 0x0);
                        u32 v30 = At<u32>((void*)v29, 0xC);
                        At<u32>(loc18, 0x4) = v30;
                        Fn_ItemSelection_Select(m4, (loc18 + 0x4));
                        m9 = 0x1;
                    } else {
                        m9 = 0x0;
                    }
                    m11 = m9;
                }
                m13 = m11;
            }
            m15 = m13;
        } else {
            u64 v31 = At<u64>((void*)m4, 0x0);
            u32 v32 = At<u32>((void*)v31, 0xC);
            At<u32>(loc18, 0x4) = v32;
            Fn_ItemSelection_Select(m4, (loc18 + 0x4));
            m15 = 0x1;
        }
        m17 = m15;
    }
    return m17;
}
