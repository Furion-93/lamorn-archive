// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100665BD0[] __asm__("g_7100665BD0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71001EC92C(u64, u64, u32, u64, f32) __asm__("Fn_71001EC92C");
u64 Fn_71004EA2D4(u64, void*) __asm__("Fn_71004EA2D4");
u64 Fn_FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
u64 Fn_PendingCounters_Finish(u64, void*) __asm__("_ZN15PendingCounters6FinishEv");

struct ObjCE9CA0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1DC];
    u8 mUnk204;  // 0x204
};

u64 Fn_7100CE9CA0(ObjCE9CA0* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100CE9CA0");

// 0x7100CE9CA0
u64 Fn_7100CE9CA0(ObjCE9CA0* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x20];
    void* m9;
    u64 m7;
    if ((u32)a2 == 0x2u) {
        u64 v0 = self->mUnk20;  // count 400
        u64 r0 = Fn_FindEntity4EA1F0(v0, a1);  // count 400
        u64 m0;  // count 400
        if (r0 == 0) {  // count 400
            m0 = r0;
        } else {  // count 400
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100665BD0;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            u64 r1 = Fn_PendingCounters_Finish(r0, (frame + 0x0));
            m0 = r1;
        }
        m9 = self;  // count 400
        m7 = m0;  // count 400
    } else {
        void* m6;
        u64 m4;
        if ((u32)a2 == 0) {
            u64 v1 = self->mUnk20;
            self->mUnk204 = 0x0;
            u64 r2 = Fn_FindEntity4EA1F0(v1, a1);
            u64 m2;
            if (r2 == 0) {
                m2 = r2;
            } else {
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7100665BD0;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                u64 r3 = Fn_71004EA2D4(r2, (frame + 0x0));
                m2 = r3;
            }
            m6 = self;
            m4 = m2;
        } else {
            m6 = self;
            m4 = (u64)(u64)self;
        }
        m9 = m6;
        m7 = m4;
    }
    u64 v2 = At<u64>((void*)m9, 0x20);
    u64 v3 = At<u64>((void*)v2, 0xF0);
    u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xE8);
    u64 m21;
    if ((u32)v4 == 0) {
        u64 t0 = (u64)(v3 + (v4 << 2));
        u64 m10;
        if (v3 == t0) {
            m10 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v5 = At<u64>((void*)v2, 0xB0);
            u64 t1 = (u64)(v3 - v3);
            u64 t2 = (u64)(v5 + t1);
            m10 = t2;
        }
        m21 = m10;
    } else {
        u64 t3 = (u64)(v4 << 2);
        u64 m14;
        u64 l0 = v3;
        u64 l1 = t3;
        for (;;) {
            u32 v6 = At<u32>((void*)l0, 0x0);
            if (v6 == 0xE7D5ED8Bu) {
                u64 t4 = (u64)&((f32*)(v3))[v4];
                if (l0 == t4) {
                    m14 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v7 = At<u64>((void*)v2, 0xB0);
                    u64 t5 = (u64)(l0 - v3);
                    u64 t6 = (u64)(v7 + t5);
                    m14 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m14 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m21 = m14;
    }
    u32 v8 = At<u32>((void*)m21, 0x0);
    u64 m33;
    if ((u32)(v8 + 0x1u) == 0) {
        m33 = m7;
    } else {
        u64 t8 = (u64)((u64)v8 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v9 = At<u64>((void*)t10, 0x0);
        u64 m31;
        if (v9 == 0) {
            m31 = m7;
        } else {
            u32 v10 = At<u32>((void*)v9, 0x18);
            u64 m29;
            if (v10 != v8) {
                m29 = m7;
            } else {
                u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                u32 t11 = (u32)(v11 & 0x6u);
                u64 m27;
                if (t11 != 0x2u) {
                    m27 = m7;
                } else {
                    u64 v12 = At<u64>((void*)v9, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x10);
                    u64 r4 = ((u64 (*)(u64))v13)(v9);
                    u64 m25;
                    if ((u32)r4 != 0xE7D5ED8Bu) {
                        m25 = r4;
                    } else {
                        u64 v14 = At<u64>((void*)v9, 0x208);
                        u64 r5 = Fn_71001EC92C(v14, a1, (u64)(u32)a2, a3, f0);
                        m25 = r5;
                    }
                    m27 = m25;
                }
                m29 = m27;
            }
            m31 = m29;
        }
        m33 = m31;
    }
    return m33;
}
