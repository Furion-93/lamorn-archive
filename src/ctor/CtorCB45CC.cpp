// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100CB41D8[] __asm__("g_7100CB41D8");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100191968(u64, u64, u32, u64, u32, f32) __asm__("Fn_7100191968");
void Fn_71004EA2D4(u64, void*) __asm__("Fn_71004EA2D4");
void Fn_71006F5DA0(void*, u64) __asm__("Fn_71006F5DA0");
void Fn_71008A8040(u64, u64) __asm__("Fn_71008A8040");
u64 Fn_FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity65A938(u64, u64) __asm__("_Z16FindEntity65A938RK8ParamSetP11EntityWorld");
u64 Fn_PendingCounters_Finish(u64, void*) __asm__("_ZN15PendingCounters6FinishEv");

struct ObjCB45CC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x188];
    u32 mUnk1B0;  // 0x1B0
    u8 mPad1B4[0x1];
    u8 mUnk1B5;  // 0x1B5
    u8 mPad1B6[0x9];
    u8 mUnk1BF;  // 0x1BF
    u64 mUnk1C0;  // 0x1C0
};

u64 Fn_7100CB45CC(ObjCB45CC* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100CB45CC");

// 0x7100CB45CC
u64 Fn_7100CB45CC(ObjCB45CC* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk20;
    u64 m8;
    if ((u32)a2 != 0x1u) {
        u64 m6;
        if ((u32)a2 == 0x2u) {
            u64 r0 = Fn_FindEntity4EA1F0(v0, a1);
            u64 m0;
            if (r0 == 0) {
                m0 = r0;
            } else {
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7100CB41D8;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                u64 r1 = Fn_PendingCounters_Finish(r0, (frame + 0x0));
                m0 = r1;
            }
            self->mUnk1B5 = 0x0;
            self->mUnk1BF = 0x0;
            self->mUnk1B0 = 0x1;
            m6 = m0;
        } else {
            u64 m4;
            if ((u32)a2 != 0) {
                m4 = (u64)(u64)self;
            } else {
                self->mUnk1C0 = 0x3F8000003F800000;
                Fn_71008A8040(a1, v0);
                At<u32>(self, 0x198) = 0x0;
                self->mUnk1B5 = 0x1;
                self->mUnk1B0 = 0x0;
                Fn_71006F5DA0(self, a1);
                u64 v1 = self->mUnk20;
                u64 r4 = Fn_FindEntity4EA1F0(v1, a1);
                if (!(r4 == 0)) {
                    At<void*>(frame, 0x0) = self;
                    At<void*>(frame, 0x8) = G_7100CB41D8;
                    At<u64>(frame, 0x10) = 0x0;
                    At<u64>(frame, 0x18) = 0x0;
                    Fn_71004EA2D4(r4, (frame + 0x0));
                }
                u64 v2 = self->mUnk20;
                u64 r6 = Fn_FindEntity65A938(v2, a1);
                if (!(r6 == 0)) {
                    At<u32>((void*)r6, 0x594) = 0x0;
                }
                m4 = r6;
            }
            m6 = m4;
        }
        m8 = m6;
    } else {
        f32 v3 = At<f32>(self, 0x198);
        f32 t0 = v3 + f0;
        At<f32>(self, 0x198) = t0;
        m8 = (u64)(u64)self;
    }
    u64 v4 = At<u64>((void*)v0, 0xF0);
    u64 v5 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m19;
    if ((u32)v5 == 0) {
        u64 t1 = (u64)(v4 + (v5 << 2));
        u64 m10;
        if ((u8*)v4 == (u8*)t1) {
            m10 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v6 = At<u64>((void*)v0, 0xB0);
            u64 t2 = (u64)(v4 - v4);
            u64 t3 = (u64)(v6 + t2);
            m10 = t3;
        }
        m19 = m10;
    } else {
        u64 t4 = (u64)(v5 << 2);
        u64 m13;
        u64 l0 = v4;
        u64 l1 = t4;
        for (;;) {
            u32 v7 = At<u32>((void*)l0, 0x0);
            if (v7 == 0xE7D5ED8Bu) {
                u64 t5 = (u64)(v4 + (v5 << 2));
                if ((u8*)l0 == (u8*)t5) {
                    m13 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v8 = At<u64>((void*)v0, 0xB0);
                    u64 t6 = (u64)(l0 - v4);
                    u64 t7 = (u64)(v8 + t6);
                    m13 = t7;
                    break;
                }
            } else {
                u64 t8 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t8;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m13 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m19 = m13;
    }
    u32 v9 = At<u32>((void*)m19, 0x0);
    u64 m31;
    if ((u32)(v9 + 0x1u) == 0) {
        m31 = m8;
    } else {
        u64 t9 = (u64)((u64)v9 & 0x1FFFFull);
        u64 t10 = (u64)((Stride<16>*)(u64)a1 + t9);
        u64 t11 = (u64)((u8*)t10) + 0x570160ull;
        u64 v10 = At<u64>((void*)t11, 0x0);
        u64 m29;
        if (v10 == 0) {
            m29 = m8;
        } else {
            u32 v11 = At<u32>((void*)v10, 0x18);
            u64 m27;
            if (v11 != v9) {
                m27 = m8;
            } else {
                u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                u32 t12 = (u32)(v12 & 0x6u);
                u64 m25;
                if (t12 != 0x2u) {
                    m25 = m8;
                } else {
                    u64 v13 = At<u64>((void*)v10, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x10);
                    u64 r7 = ((u64 (*)(u64))v14)(v10);
                    u64 m23;
                    if ((u32)r7 != 0xE7D5ED8Bu) {
                        m23 = r7;
                    } else {
                        u64 v15 = At<u64>((void*)v10, 0x208);
                        u64 v16 = At<u64>((void*)v15, 0x0);
                        u64 r8 = Fn_7100191968(v16, a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0);
                        m23 = r8;
                    }
                    m25 = m23;
                }
                m27 = m25;
            }
            m29 = m27;
        }
        m31 = m29;
    }
    return m31;
}
