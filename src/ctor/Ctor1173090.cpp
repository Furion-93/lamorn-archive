// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1173090 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 Get1173090(Obj1173090* self, u64 a1, u8* a2);

// 0x7101173090
u64 Get1173090(Obj1173090* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x18);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u32 m3;
    f32 m2;
    if (r0 == 0) {
        m3 = 0x1;
        m2 = 0.0f;
    } else {
        u32 v2 = (u32)At<u8>((void*)r0, 0x68);
        u32 m1;
        f32 m0;
        if (v2 == 0) {
            m1 = 0x1;
            m0 = 0.0f;
        } else {
            f32 v3 = At<f32>((void*)r0, 0x54);
            m1 = 0x0;
            m0 = v3;
        }
        m3 = m1;
        m2 = m0;
    }
    u64 v4 = At<u64>(a2, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x20);
    u64 r1 = ((u64 (*)(void*))v5)(a2);
    u64 m48;
    if (r1 == 0) {
        m48 = r1;
    } else {
        u32 v6 = (u32)At<u8>((void*)r1, 0x68);
        u32 t0 = (u32)((v6 != 0x0u) ? m3 : 0x0u + 1);
        u32 m42;
        if (((t0 >> 0) & 1) != 0) {
            m42 = 0x0;
        } else {
            f32 v7 = At<f32>((void*)r1, 0x54);
            f32 t1 = v7 - m2;
            u32 m36;
            if (t1 <= 0.0f) {
                u64 v8 = self->mUnk08;
                u32 v9 = (u32)At<u8>((void*)v8, 0x18);
                u32 m20;
                if (v9 == 0) {
                    u32 m12;  // cold
                    if (!(t1 >= 0.0f)) {  // cold
                        m12 = 0x0;
                    } else {  // cold
                        u64 v10 = self->mUnk08;
                        u32 v11 = (u32)At<u8>((void*)v10, 0x19);
                        u32 m9;
                        if (v11 == 0) {
                            m9 = 0x0;
                        } else {
                            f32 v12 = At<f32>((void*)v10, 0x10);
                            u32 m6;
                            if (!(t1 >= v12)) {
                                m6 = 0x0;
                            } else {
                                f32 v13 = At<f32>((void*)v10, 0x14);
                                u32 t2 = (u32)((t1 <= v13) ? 1 : 0);
                                m6 = t2;
                            }
                            m9 = m6;
                        }
                        m12 = m9;
                    }
                    m20 = m12;  // cold
                } else {
                    f32 v14 = At<f32>((void*)v8, 0x8);
                    f32 t3 = __builtin_fabsf(t1);
                    u32 m16;
                    if (!(t3 >= v14)) {
                        m16 = 0x0;
                    } else {
                        f32 v15 = At<f32>((void*)v8, 0xC);
                        u32 t4 = (u32)((t3 <= v15) ? 1 : 0);
                        m16 = t4;
                    }
                    m20 = m16;
                }
                m36 = m20;
            } else {
                u32 m30;
                if (!(t1 >= 0.0f)) {
                    m30 = 0x0;
                } else {
                    u64 v16 = self->mUnk08;
                    u32 v17 = (u32)At<u8>((void*)v16, 0x19);
                    u32 m27;
                    if (v17 == 0) {
                        m27 = 0x0;
                    } else {
                        f32 v18 = At<f32>((void*)v16, 0x10);
                        u32 m24;
                        if (!(t1 >= v18)) {
                            m24 = 0x0;
                        } else {
                            f32 v19 = At<f32>((void*)v16, 0x14);
                            u32 t5 = (u32)((t1 <= v19) ? 1 : 0);
                            m24 = t5;
                        }
                        m27 = m24;
                    }
                    m30 = m27;
                }
                m36 = m30;
            }
            m42 = m36;
        }
        m48 = (u64)m42;
    }
    return m48;
}
