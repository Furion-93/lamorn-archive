// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100CBFE08[] __asm__("g_7100CBFE08");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71001EC92C(u64, u64, u32, u64, f32) __asm__("Fn_71001EC92C");
u64 Fn_71003D1588(void*, u64) __asm__("Fn_71003D1588");
void Fn_71004EA2D4(u64, void*) __asm__("Fn_71004EA2D4");
u64 Fn_7100727C8C(void*, u64, u64) __asm__("Fn_7100727C8C");
u64 Fn_FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");

struct Obj727A9C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x25C0];
    u32 mUnk25E8;  // 0x25E8
};

u64 Fn_7100727A9C(Obj727A9C* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100727A9C");

// 0x7100727A9C
u64 Fn_7100727A9C(Obj727A9C* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x20];
    void* m18;
    u64 m16;
    if ((u32)a2 != 0x1u) {
        void* m15;
        u64 m13;
        if ((u32)a2 == 0x2u) {
            u64 v0 = self->mUnk20;
            u64 r0 = Fn_FindEntity4EA1F0(v0, a1);
            if (!(r0 == 0)) {
                u32 v1 = At<u32>((void*)r0, 0x38);
                u32 t0 = (u32)(v1 - 0x1u);
                At<u32>((void*)r0, 0x38) = t0;
                u32 v2 = (u32)At<u8>((void*)r0, 0x3C);
                u64 t1 = (u64)((v2 == 0x0u) ? (u64)((u64)r0 + 0x40) : (u64)((u64)r0 + 0x188));
                u32 v3 = At<u32>((void*)t1, 0x0);
                u32 t2 = (u32)(v3 - 0x1u);
                At<u32>((void*)t1, 0x0) = t2;
            }
            self->mUnk25E8 = 0x0;
            u64 r1 = Fn_7100727C8C((u8*)self + 0x278, a1, 0x2);
            m15 = self;
            m13 = r1;
        } else {
            void* m8;
            u64 m6;
            if ((u32)a2 != 0) {
                m8 = self;
                m6 = (u64)(u64)self;
            } else {
                u64 v4 = self->mUnk20;
                At<u32>(self, 0xF8C) = 0x0;
                u64 r2 = Fn_FindEntity4EA1F0(v4, a1);
                if (!(r2 == 0)) {
                    At<void*>(frame, 0x0) = self;
                    At<void*>(frame, 0x8) = G_7100CBFE08;
                    At<u64>(frame, 0x10) = 0x0;
                    At<u64>(frame, 0x18) = 0x0;
                    Fn_71004EA2D4(r2, (frame + 0x0));
                }
                u64 t3 = (u64)(self) + 0x266Full;
                At<u8>((void*)t3, 0x0) = 0x0;
                u64 r4 = Fn_7100727C8C((u8*)self + 0x260, a1, 0x2);
                m8 = self;
                m6 = r4;
            }
            m15 = m8;
            m13 = m6;
        }
        m18 = m15;
        m16 = m13;
    } else {
        u64 r5 = Fn_71003D1588(self, a1);
        if ((((u32)r5 >> 0) & 1) != 0) {
            At<u32>(self, 0xF8C) = 0x0;
        } else {
            f32 v5 = At<f32>(self, 0xF8C);
            f32 t4 = v5 + f0;
            At<f32>(self, 0xF8C) = t4;
        }
        m18 = self;
        m16 = r5;
    }
    u64 v6 = At<u64>((void*)m18, 0x20);
    u64 v7 = At<u64>((void*)v6, 0xF0);
    u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m30;
    if ((u32)v8 == 0) {
        u64 t5 = (u64)(v7 + (v8 << 2));
        u64 m19;
        if ((u8*)v7 == (u8*)t5) {
            m19 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v9 = At<u64>((void*)v6, 0xB0);
            u64 t6 = (u64)(v7 - v7);
            u64 t7 = (u64)(v9 + t6);
            m19 = t7;
        }
        m30 = m19;
    } else {
        u64 t8 = (u64)(v8 << 2);
        u64 m23;
        u64 l0 = v7;
        u64 l1 = t8;
        for (;;) {
            u32 v10 = At<u32>((void*)l0, 0x0);
            if (v10 == 0xE7D5ED8Bu) {
                u64 t9 = (u64)(v7 + (v8 << 2));
                if ((u8*)l0 == (u8*)t9) {
                    m23 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v11 = At<u64>((void*)v6, 0xB0);
                    u64 t10 = (u64)(l0 - v7);
                    u64 t11 = (u64)(v11 + t10);
                    m23 = t11;
                    break;
                }
            } else {
                u64 t12 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t12;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m23 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m30 = m23;
    }
    u32 v12 = At<u32>((void*)m30, 0x0);
    u64 m42;
    if ((u32)(v12 + 0x1u) == 0) {
        m42 = m16;
    } else {
        u64 t13 = (u64)((u64)v12 & 0x1FFFFull);
        u64 t14 = (u64)((Stride<16>*)(u64)a1 + t13);
        u64 t15 = (u64)((u8*)t14) + 0x570160ull;
        u64 v13 = At<u64>((void*)t15, 0x0);
        u64 m40;
        if (v13 == 0) {
            m40 = m16;
        } else {
            u32 v14 = At<u32>((void*)v13, 0x18);
            u64 m38;
            if (v14 != v12) {
                m38 = m16;
            } else {
                u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                u32 t16 = (u32)(v15 & 0x6u);
                u64 m36;
                if (t16 != 0x2u) {
                    m36 = m16;
                } else {
                    u64 v16 = At<u64>((void*)v13, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x10);
                    u64 r6 = ((u64 (*)(u64))v17)(v13);
                    u64 m34;
                    if ((u32)r6 != 0xE7D5ED8Bu) {
                        m34 = r6;
                    } else {
                        u64 v18 = At<u64>((void*)v13, 0x208);
                        u64 r7 = Fn_71001EC92C(v18, a1, (u64)(u32)a2, a3, f0);
                        m34 = r7;
                    }
                    m36 = m34;
                }
                m38 = m36;
            }
            m40 = m38;
        }
        m42 = m40;
    }
    return m42;
}
