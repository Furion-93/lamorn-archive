// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj12750B0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

void* Fn_71012750B0(Obj12750B0* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_71012750B0");

// 0x71012750B0
void* Fn_71012750B0(Obj12750B0* self, u8* a1, u8* a2, f32 f0) {
    u64 v0 = At<u64>(a2, 0x0);
    void* m86;
    f32 m85;
    if (v0 == 0) {
        m86 = self;
        m85 = f0;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        void* m72;
        f32 m71;
        if (v1 != 0xF4E73F72u) {
            m72 = self;
            m71 = f0;
        } else {
            f32 v2 = At<f32>((void*)v0, 0xC);
            void* m1;
            f32 m0;
            if (v2 >= 0.0f) {
                m1 = self;
                m0 = v2;
            } else {
                u64 v3 = self->mUnk30;
                f32 v4 = At<f32>((void*)v3, 0x424);
                m1 = self;
                m0 = v4;
            }
            u64 v5 = (u64)(s32)At<u32>((void*)m1, 0xAA8);
            if (!((u32)v5 == 0)) {
                u64 v6 = At<u64>((void*)m1, 0xAB0);
                u64 t0 = (u64)(v6 + (v5 << 2));
                u64 l0 = v6;
                for (;;) {
                    u64 v7 = (u64)(s32)At<u32>((void*)l0, 0x0);
                    u64 v8 = At<u64>((void*)m1, 0xAA0);
                    u64 t1 = (u64)(v8 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x8Cu);
                    u32 v9 = At<u32>((void*)t1, 0x7C);
                    if (!((u32)(v9 + 0x1u) == 0)) {
                        u64 t2 = (u64)((u64)v9 & 0x1FFFFull);
                        u64 t3 = (u64)(t2 << 4);
                        u64 t4 = (u64)((u8*)a1 + 0x570160) + t3;
                        u64 v10 = At<u64>((void*)t4, 0x0);
                        if (!(v10 == 0)) {
                            u32 v11 = At<u32>((void*)v10, 0x18);
                            if (!(v11 != v9)) {
                                u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                                u32 t5 = (u32)(v12 & 0x6u);
                                if (!(t5 != 0x2u)) {
                                    u64 v13 = At<u64>((void*)v10, 0x20);
                                    if (!(v13 == 0)) {
                                        u64 v14 = At<u64>((void*)v13, 0xF0);
                                        u64 v15 = (u64)(s32)At<u32>((void*)v13, 0xE8);
                                        u64 m12;
                                        if ((u32)v15 == 0) {
                                            u64 t6 = (u64)(v14 + (v15 << 2));
                                            u64 m3;
                                            if (v14 == t6) {
                                                m3 = (u64)(u64)G_71013CE3C0;
                                            } else {
                                                u64 v16 = At<u64>((void*)v13, 0xB0);
                                                u64 t7 = (u64)(v14 - v14);
                                                u64 t8 = (u64)(v16 + t7);
                                                m3 = t8;
                                            }
                                            m12 = m3;
                                        } else {
                                            u64 t9 = (u64)(v15 << 2);
                                            u64 m6;
                                            u64 l1 = v14;
                                            u64 l2 = t9;
                                            for (;;) {
                                                u32 v17 = At<u32>((void*)l1, 0x0);
                                                if (v17 == 0x77E8FA5Cu) {
                                                    u64 t10 = (u64)&((f32*)(v14))[v15];
                                                    if (l1 == t10) {
                                                        m6 = (u64)(u64)G_71013CE3C0;
                                                        break;
                                                    } else {
                                                        u64 v18 = At<u64>((void*)v13, 0xB0);
                                                        u64 t11 = (u64)(l1 - v14);
                                                        u64 t12 = (u64)(v18 + t11);
                                                        m6 = t12;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t13 = (u64)(l2 - 0x4ull);
                                                    if (l2 != 0x4ull) {
                                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                                                        u64 nl2 = t13;
                                                        l1 = nl1;
                                                        l2 = nl2;
                                                        continue;
                                                    } else {
                                                        m6 = (u64)(u64)G_71013CE3C0;
                                                        break;
                                                    }
                                                }
                                            }
                                            m12 = m6;
                                        }
                                        u32 v19 = At<u32>((void*)m12, 0x0);
                                        if (!((u32)(v19 + 0x1u) == 0)) {
                                            u64 t14 = (u64)((u64)v19 & 0x1FFFFull);
                                            u64 t15 = (u64)(t14 << 4);
                                            u64 t16 = (u64)((u8*)a1 + 0x570160) + t15;
                                            u64 v20 = At<u64>((void*)t16, 0x0);
                                            if (!(v20 == 0)) {
                                                u32 v21 = At<u32>((void*)v20, 0x18);
                                                if (!(v21 != v19)) {
                                                    u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
                                                    u32 t17 = (u32)(v22 & 0x6u);
                                                    if (!(t17 != 0x2u)) {
                                                        At<f32>((void*)v20, 0x94C) = m0;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if ((u64)(u64)((u8*)l0 + 0x4) != t0) {
                        l0 = (u64)(u64)(u8*)l0 + 0x4;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m72 = m1;
            m71 = m0;
        }
        m86 = m72;
        m85 = m71;
    }
    return m86;
}
