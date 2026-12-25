// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

bool Fn_ResourceMissingA6A28C(u64, u64) __asm__("_Z21ResourceMissingA6A28CP10SelfA6A28CP11WorldA6A28C");

struct ObjA6A110 {
    u8 mPad0[0xF0];
    u32 mUnkF0;  // 0xF0
    u32 mUnkF4;  // 0xF4
    u32 mUnkF8;  // 0xF8
};

u32 GetA6A110(ObjA6A110* self, u64 a1);

// 0x7100A6A110
u32 GetA6A110(ObjA6A110* self, u64 a1) {
    u32 v0 = self->mUnkF0;
    bool m14;
    if ((u32)(v0 + 0x1u) == 0) {
        m14 = 0x1;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 v1 = At<u64>((u8*)t1 + (u64)0x570160ull, 0x0);
        bool m11;
        if (v1 == 0) {
            m11 = 0x1;  // cold
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            bool m8;
            if (v2 != v0) {
                m8 = 0x1;  // cold
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                bool m5;
                if (t3 != 0x2u) {
                    m5 = 0x1;  // cold
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u32 r0 = ((u32 (*)(u64))v5)(v1);
                    bool m2;
                    if ((u32)r0 != 0x83CC17AAu) {
                        m2 = 0x1;  // cold
                    } else {
                        bool r1 = Fn_ResourceMissingA6A28C(v1, a1);
                        m2 = r1;
                    }
                    m5 = m2;
                }
                m8 = m5;
            }
            m11 = m8;
        }
        m14 = m11;
    }
    u32 v6 = self->mUnkF4;
    bool m29;
    if ((u32)(v6 + 0x1u) == 0) {
        m29 = m14;
    } else {
        u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
        u64 v7 = At<u64>((u8*)t5 + (u64)0x570160ull, 0x0);
        bool m26;
        if (v7 == 0) {
            m26 = m14;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            bool m23;
            if (v8 != v6) {
                m23 = m14;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t7 = (u32)(v9 & 0x6u);
                bool m20;
                if (t7 != 0x2u) {
                    m20 = m14;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u32 r2 = ((u32 (*)(u64))v11)(v7);
                    bool m17;
                    if ((u32)r2 != 0x83CC17AAu) {
                        m17 = m14;
                    } else {
                        bool r3 = Fn_ResourceMissingA6A28C(v7, a1);
                        bool t8 = m14 & r3;
                        m17 = t8;
                    }
                    m20 = m17;
                }
                m23 = m20;
            }
            m26 = m23;
        }
        m29 = m26;
    }
    u32 v12 = self->mUnkF8;
    bool m44;
    if ((u32)(v12 + 0x1u) == 0) {
        m44 = m29;
    } else {
        u64 t9 = (u64)((u64)v12 & 0x1FFFFull);
        u64 t10 = (u64)((Stride<16>*)(u64)a1 + t9);
        u64 v13 = At<u64>((u8*)t10 + (u64)0x570160ull, 0x0);
        bool m41;
        if (v13 == 0) {
            m41 = m29;
        } else {
            u32 v14 = At<u32>((void*)v13, 0x18);
            bool m38;
            if (v14 != v12) {
                m38 = m29;
            } else {
                u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                u32 t12 = (u32)(v15 & 0x6u);
                bool m35;
                if (t12 != 0x2u) {
                    m35 = m29;
                } else {
                    u64 v16 = At<u64>((void*)v13, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x10);
                    u32 r4 = ((u32 (*)(u64))v17)(v13);
                    bool m32;
                    if ((u32)r4 != 0x83CC17AAu) {
                        m32 = m29;
                    } else {
                        bool r5 = Fn_ResourceMissingA6A28C(v13, a1);
                        bool t13 = m29 & r5;
                        m32 = t13;
                    }
                    m35 = m32;
                }
                m38 = m35;
            }
            m41 = m38;
        }
        m44 = m41;
    }
    u32 t14 = m44;
    return t14;
}
