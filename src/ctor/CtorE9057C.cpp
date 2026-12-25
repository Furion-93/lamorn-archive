// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710063F83C(void*, void*) __asm__("Fn_710063F83C");
u64 Fn_7100641120(void*, u64) __asm__("Fn_7100641120");
u64 Fn_7100FBE374(u64, void*, u64) __asm__("Fn_7100FBE374");
u64 Fn_FindKind7AA90231(void*, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");

struct ObjE9057C {
    u8 mPad0[0x1C0];
    u32 mUnk1C0;  // 0x1C0
};

u64 InitE9057C(ObjE9057C* self, u8* a1, u8* a2);

// 0x7100E9057C
u64 InitE9057C(ObjE9057C* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x8];
    u64 t0 = (u64)(a1) + 0x6F0298ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x8);
    At<u32>(a2, 0x0) = 0x0;
    u64 v2 = (u64)(s32)At<u32>((void*)v1, 0x10);
    u64 r0 = Fn_7100641120(a2, v2);
    u32 v3 = self->mUnk1C0;
    u64 m13;
    u64 m15;
    if ((u32)(v3 + 0x1u) == 0) {
        m13 = r0;
        m15 = 0x0;
    } else {
        u64 t1 = (u64)((u64)v3 & 0x1FFFFull);
        u64 t2 = (u64)((u64)(u64)a1 + (t1 << 4));
        u64 t3 = (u64)((u8*)t2) + 0x570160ull;
        u64 v4 = At<u64>((void*)t3, 0x0);
        u64 m9;
        u64 m11;
        if (v4 == 0) {
            m9 = r0;
            m11 = 0x0;
        } else {
            u32 v5 = At<u32>((void*)v4, 0x18);
            u64 m5;
            u64 m7;
            if (v5 != v3) {
                m5 = r0;
                m7 = 0x0;
            } else {
                u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                u32 t4 = (u32)(v6 & 0x6u);
                u64 m1;
                u64 m3;
                if (t4 != 0x2u) {
                    m1 = r0;
                    m3 = 0x0;
                } else {
                    u64 v7 = At<u64>((void*)v4, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0x10);
                    u64 r1 = ((u64 (*)(u64))v8)(v4);
                    u64 m0;
                    if ((u32)r1 != 0x4FE57689u) {
                        m0 = 0x0;
                    } else {
                        m0 = v4;
                    }
                    m1 = r1;
                    m3 = m0;
                }
                m5 = m1;
                m7 = m3;
            }
            m9 = m5;
            m11 = m7;
        }
        m13 = m9;
        m15 = m11;
    }
    u32 v9 = At<u32>((void*)v1, 0x10);
    u64 m30;
    if (v9 == 0) {
        m30 = m13;
    } else {
        u64 v10 = At<u64>((void*)v1, 0x18);
        u64 m26;
        u64 l0 = m13;
        u64 l1 = v10;
        for (;;) {
            u32 v11 = At<u32>((void*)l1, 0x0);
            u64 r2 = Fn_FindKind7AA90231(a1, (u64)v11);
            At<u64>(loc8, 0x0) = r2;
            u64 m24;
            if (r2 == 0) {
                m24 = r2;
            } else {
                u64 v12 = At<u64>((void*)r2, 0x0);
                u64 v13 = At<u64>((void*)v12, 0xC0);
                u64 r3 = ((u64 (*)(u64, void*))v13)(r2, a1);
                u64 m22;
                if ((u32)r3 >= 0x2u) {
                    u64 m20;
                    if (m15 == 0) {
                        m20 = r3;
                    } else {
                        u64 v14 = At<u64>(loc8, 0x0);
                        u64 v15 = At<u64>((void*)v14, 0x20);
                        void* m17;
                        if (v15 != 0) {
                            m17 = (u8*)v15 + 0x18;
                        } else {
                            m17 = G_71013CE3C0;
                        }
                        u32 v16 = At<u32>((void*)m17, 0x0);
                        u64 r4 = Fn_7100FBE374(m15, a1, (u64)v16);
                        u64 m18;
                        if ((((u32)r4 >> 0) & 1) != 0) {
                            u64 r5 = Fn_710063F83C(a2, (loc8 + 0x0));
                            m18 = r5;
                        } else {
                            m18 = r4;
                        }
                        m20 = m18;
                    }
                    m22 = m20;
                } else {
                    u64 r6 = Fn_710063F83C(a2, (loc8 + 0x0));
                    m22 = r6;
                }
                m24 = m22;
            }
            u64 v17 = At<u64>((void*)v1, 0x18);
            u64 v18 = (u64)(s32)At<u32>((void*)v1, 0x10);
            u64 t5 = (u64)(v17 + (v18 << 2));
            if ((u64)(u64)((u8*)l1 + 0x4) != t5) {
                u64 nl0 = m24;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m26 = m24;
                break;
            }
        }
        m30 = m26;
    }
    return m30;
}
