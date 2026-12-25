// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u32 G_71019F6720 __asm__("g_71019F6720");
extern u8 G_71019F83EC[] __asm__("g_71019F83EC");
extern u8 G_71019F83F0[] __asm__("g_71019F83F0");
Pair2 Fn_71005C4944(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954") NOCAPTURE;
u64 Fn_FindEntity565B88(u64, u64) __asm__("_Z16FindEntity565B88RK8ParamSetP11EntityWorld");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C") NOCAPTURE;
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
u64 Fn_Init94B79C(u64, u64, u64, u64) __asm__("_Z10Init94B79CP9Obj94B79Cmjj");

struct Obj94B570 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x11B4];
    u32 mUnk11DC;  // 0x11DC
};

void Fn_710094B570(Obj94B570* self, u64 a1) __asm__("Fn_710094B570");

// 0x710094B570
void Fn_710094B570(Obj94B570* self, u64 a1) {
    alignas(16) u8 frame[0xC0];
    u64 t0 = (u64)((u64)(u64)self + 0x11D9ull);
    u32 v0 = (u32)At<u8>((void*)t0, 0x7);
    u64 t1 = (u64)((v0 == 0x0u) ? (u64)(u64)G_71019F83EC : (u64)(u64)G_71019F83F0);
    u32 v1 = At<u32>((void*)t1, 0x0);
    Pair2 p0 = Fn_71005C4944(self, (u64)v1, 0xCEAE520);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    At<u64>(frame, 0x50) = r0;
    At<u64>(frame, 0x58) = y0;
    Pair2 p1 = Fn_FindEntry50B01C((frame + 0x50));
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    Pair2 p2 = Fn_71005C4954((frame + 0x50));
    u64 y2 = p2.y;
    void* m27;
    if ((u8*)y1 == (u8*)y2) {
        m27 = self;
    } else {
        u64 v2 = G_7101822E08;
        u8* l1 = (u8*)(y1);
        for (;;) {
            u64 v3 = At<u64>(l1, 0x20);
            u32 v4 = self->mUnk11DC;
            u32 v5 = At<u32>((void*)v3, 0x8);
            if (v5 == v4) {
                u64 v6 = self->mUnk20;  // warm 300
                At<u64>(frame, 0x8) = 0x0;  // warm 300
                At<u64>(frame, 0x10) = v2;  // warm 300
                u32 v7 = At<u32>((void*)v6, 0x18);  // warm 300
                At<u8>(frame, 0x4C) = 0x0;  // warm 300
                At<u32>(frame, 0x18) = v7;  // warm 300
                __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 300
                Pair2 p3 = Fn_FireConnection(self, a1, (u64)l1, (frame + 0x8), (frame + 0x18));  // warm 300
                u64 y3 = p3.y;  // warm 300
                ReleaseRefAt((u8*)frame + 0x10);  // warm 300
            }
            u64 v12 = At<u64>((void*)r1, 0x0);
            u32 v13 = G_71019F6720;
            u64 v14 = At<u64>((void*)v12, 0x18);
            u64 v15 = (u64)(s32)At<u32>((void*)v12, 0x10);
            u64 t10 = (u64)(v14 + (v15 << 6));
            u32 v16 = At<u32>((void*)r1, 0x8);
            u64 m23;
            if (v16 == v13) {
                At<u64>(frame, 0x78) = t10;  // warm 1
                u64 m17;  // warm 1
                if ((u8*)(l1 + 0x40) == (u8*)t10) {  // warm 1
                    m17 = (u64)(l1 + 0x40);  // warm 1
                } else {
                    u32 v17 = At<u32>((void*)r1, 0xC);  // cold
                    u64 m15;  // cold
                    u64 l3 = (u64)(l1 + 0x40);  // cold
                    for (;;) {  // cold
                        u64 v18 = At<u64>((void*)l3, 0x20);  // cold
                        u64 m11;  // cold
                        if (v18 == 0) {  // cold
                            m11 = v18;  // cold
                        } else {
                            u64 v19 = At<u64>((void*)v18, 0x0);  // cold
                            u64 v20 = At<u64>((void*)v19, 0x10);  // cold
                            Pair2 p5 = ((Pair2 (*)(u64))v20)(v18);  // cold
                            u64 r5 = p5.x;  // cold
                            u64 y5 = p5.y;  // cold
                            m11 = r5;  // cold
                        }
                        if (v17 == (u32)m11) {  // cold
                            m15 = l3;  // cold
                            break;
                        } else {
                            u64 v21 = At<u64>(frame, 0x78);  // cold
                            if ((u8*)((u64)l3 + 0x40) != (u8*)v21) {  // cold
                                u64 nl3 = (u64)((u64)l3 + 0x40);  // cold
                                l3 = nl3;  // cold
                                continue;
                            } else {
                                u64 v22 = At<u64>(frame, 0x78);  // cold
                                m15 = v22;  // cold
                                break;
                            }
                        }
                    }
                    m17 = m15;  // cold
                }
                m23 = m17;  // cold
            } else {
                u64 m21;
                if ((u8*)(l1 + 0x40) == (u8*)t10) {
                    m21 = (u64)(l1 + 0x40);
                } else {
                    u64 m19;
                    u64 l4 = (u64)(l1 + 0x40);
                    for (;;) {
                        u32 v23 = At<u32>((void*)l4, 0x0);
                        if (v16 == v23) {
                            m19 = l4;
                            break;
                        } else {
                            if ((u8*)((u64)l4 + 0x40) != (u8*)t10) {
                                l4 = (u64)((u64)l4 + 0x40);
                                continue;
                            } else {
                                m19 = t10;
                                break;
                            }
                        }
                    }
                    m21 = m19;
                }
                m23 = m21;
            }
            if ((u8*)m23 != (u8*)y2) {
                u64 nl1 = m23;
                l1 = (u8*)(nl1);
                continue;
            } else {
                break;
            }
        }
        m27 = self;
    }
    u64 v24 = At<u64>((void*)m27, 0x20);
    u64 r6 = Fn_FindEntity565B88(v24, a1);
    if (!(r6 == 0)) {
        u32 v25 = At<u32>((void*)m27, 0x11DC);
        u32 v26 = (u32)At<u8>((void*)t0, 0x7);
        Fn_Init94B79C(r6, a1, (u64)v25, (u64)v26);
    }
    u64 v27 = At<u64>((void*)m27, 0x30);
    u32 v28 = (u32)At<u8>((void*)t0, 0x7);
    u32 v29 = At<u32>((void*)m27, 0x11DC);
    u64 t11 = (u64)((v28 == 0x0u) ? (u64)((u64)v27 + 0x38) : (u64)((u64)v27 + 0x58));
    u64 v30 = At<u64>((void*)t11, 0x0);
    u64 t12 = (u64)(v30 + (u64)(u64)(u32)v29 * (u64)(u64)(u32)0x78u);
    f32 v31 = At<f32>((void*)t12, 0x60);
    At<u8>((void*)t0, 0x0) = 0x0;
    At<u32>((void*)m27, 0x11F0) = 0x3F800000;
    At<f32>((void*)m27, 0x11C0) = v31;
}
