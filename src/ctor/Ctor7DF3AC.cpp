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

extern u8 G_71013BE180[] __asm__("g_71013BE180");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u32 G_71019DCF5C __asm__("g_71019DCF5C");
Pair2 Fn_71005C4944(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct Obj7DF3AC {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
};

void Fn_71007DF3AC(Obj7DF3AC* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_71007DF3AC");

// 0x71007DF3AC
void Fn_71007DF3AC(Obj7DF3AC* self, u64 a1, u64 a2, u64 a3) {
    alignas(8) u8 loc8[0xB8];
    u32 t0 = (u32)((u32)a3 - 0x1u);
    u32 m0;
    if (t0 > 0x3u) {
        m0 = 0x0;
    } else {
        u64 t1 = (u64)(G_71013BE180) + ((u64)(s32)t0 << 2);
        u32 v0 = At<u32>((void*)t1, 0x0);
        m0 = v0;
    }
    u64 t2 = (u64)((u64)a2 & 0xFFFFFFFFull);
    Pair2 p0 = Fn_71005C4944(self, t2, 0x7C471701);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    At<u64>(loc8, 0x48) = r0;
    At<u64>(loc8, 0x50) = y0;
    Pair2 p1 = Fn_FindEntry50B01C((loc8 + 0x48));
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    Pair2 p2 = Fn_71005C4954((loc8 + 0x48));
    u64 y2 = p2.y;
    if (!(y1 == y2)) {
        u64 v1 = G_7101822E08;
        u8* l1 = (u8*)(y1);
        for (;;) {
            u64 v2 = At<u64>(l1, 0x20);
            if (!(v2 == 0)) {
                u32 v3 = At<u32>((void*)v2, 0x8);
                if ((v3 != 0x0u) ? v3 == m0 : 1) {
                    At<u64>(loc8, 0x38) = 0x0;  // cold
                    At<u64>(loc8, 0x40) = v1;  // cold
                    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    u32 v4 = self->mUnk18;  // cold
                    At<u8>(loc8, 0x34) = 0x0;  // cold
                    At<u32>(loc8, 0x0) = v4;  // cold
                    Pair2 p3 = Fn_FireConnection(self, a1, (u64)l1, (loc8 + 0x38), (loc8 + 0x0));  // cold
                    u64 y3 = p3.y;  // cold
                    ReleaseRefAt((u8*)loc8 + 0x40);  // cold
                }
            }
            u64 v9 = At<u64>((void*)r1, 0x0);
            u32 v10 = G_71019DCF5C;
            u64 v11 = At<u64>((void*)v9, 0x18);
            u64 v12 = (u64)(s32)At<u32>((void*)v9, 0x10);
            u64 t11 = (u64)(v11 + (v12 << 6));
            u32 v13 = At<u32>((void*)r1, 0x8);
            u64 m27;
            if (v13 == v10) {
                At<u64>(loc8, 0x70) = t11;  // cold
                u64 m21;  // cold
                if ((u64)(l1 + 0x40) == t11) {  // cold
                    m21 = (u64)(l1 + 0x40);  // cold
                } else {
                    u32 v14 = At<u32>((void*)r1, 0xC);  // cold
                    u64 m19;  // cold
                    u64 l3 = (u64)(l1 + 0x40);  // cold
                    for (;;) {  // cold
                        u64 v15 = At<u64>((void*)l3, 0x20);  // cold
                        u64 m15;  // cold
                        if (v15 == 0) {  // cold
                            m15 = v15;  // cold
                        } else {
                            u64 v16 = At<u64>((void*)v15, 0x0);  // cold
                            u64 v17 = At<u64>((void*)v16, 0x10);  // cold
                            Pair2 p5 = ((Pair2 (*)(u64))v17)(v15);  // cold
                            u64 r5 = p5.x;  // cold
                            u64 y5 = p5.y;  // cold
                            m15 = r5;  // cold
                        }
                        if (v14 == (u32)m15) {  // cold
                            m19 = l3;  // cold
                            break;
                        } else {
                            u64 v18 = At<u64>(loc8, 0x70);  // cold
                            if ((u64)((u64)l3 + 0x40) != v18) {  // cold
                                u64 nl3 = (u64)((u64)l3 + 0x40);  // cold
                                l3 = nl3;  // cold
                                continue;
                            } else {
                                u64 v19 = At<u64>(loc8, 0x70);  // cold
                                m19 = v19;  // cold
                                break;
                            }
                        }
                    }
                    m21 = m19;  // cold
                }
                m27 = m21;  // cold
            } else {
                u64 m25;
                if ((u8*)t11 == (u8*)(l1 + 0x40)) {
                    m25 = (u64)(l1 + 0x40);
                } else {
                    u64 m23;
                    u64 l4 = (u64)(l1 + 0x40);
                    for (;;) {
                        u32 v20 = At<u32>((void*)l4, 0x0);
                        if (v13 == v20) {
                            m23 = l4;
                            break;
                        } else {
                            if ((u64)((u64)l4 + 0x40) != t11) {
                                l4 = (u64)((u64)l4 + 0x40);
                                continue;
                            } else {
                                m23 = t11;
                                break;
                            }
                        }
                    }
                    m25 = m23;
                }
                m27 = m25;
            }
            if (m27 != y2) {
                u64 nl1 = m27;
                l1 = (u8*)(nl1);
                continue;
            } else {
                break;
            }
        }
    }
}
