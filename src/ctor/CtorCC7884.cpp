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

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Pair2 Fn_71005C4944(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
u64 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct ObjCC7884 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

void Fn_7100CC7884(ObjCC7884* self, u64 a1, u32 a2) __asm__("Fn_7100CC7884");

// 0x7100CC7884
void Fn_7100CC7884(ObjCC7884* self, u64 a1, u32 a2) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk20;
    u32 v1 = At<u32>((void*)v0, 0x18);
    At<u8>(frame, 0x5C) = 0x0;
    At<u32>(frame, 0x28) = v1;
    Pair2 p0 = Fn_71005C4944(self, 0x2474F56, 0xCEAE520);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    At<u64>(frame, 0x18) = r0;
    At<u64>(frame, 0x20) = y0;
    Pair2 p1 = Fn_FindEntry50B01C((frame + 0x18));
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    Pair2 p2 = Fn_71005C4954((frame + 0x18));
    u64 y2 = p2.y;
    if (!(y1 == y2)) {
        u64 v2 = At<u64>(G_7101822E08, 0);
        u8* l0 = (u8*)(y1);
        for (;;) {
            u64 v3 = At<u64>(l0, 0x20);
            u32 v4 = At<u32>((void*)v3, 0x8);
            if (v4 == (u32)a2) {
                At<u64>(frame, 0x8) = 0x0;  // warm 300
                At<u64>(frame, 0x10) = v2;  // warm 300
                __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 300
                Fn_FireConnection(self, a1, (u64)l0, (frame + 0x8), (frame + 0x28));  // warm 300
                ReleaseRefAtWarm100((u8*)frame + 0x10);  // warm 300
            }
            u64 v9 = At<u64>((void*)r1, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x18);
            u64 v11 = (u64)(s32)At<u32>((void*)v9, 0x10);
            u64 t8 = (u64)(v10 + (v11 << 6));
            u32 v12 = At<u32>((void*)r1, 0x8);
            u64 m58;
            if (v12 == 0) {
                At<u64>(frame, 0x0) = t8;  // warm 1
                u64 m43;  // warm 1
                if ((u64)(l0 + 0x40) == t8) {  // warm 1
                    m43 = (u64)(l0 + 0x40);  // warm 1
                } else {
                    u32 v13 = At<u32>((void*)r1, 0xC);  // cold
                    u64 m34;  // cold
                    u64 l2 = (u64)(l0 + 0x40);  // cold
                    for (;;) {  // cold
                        u64 v14 = At<u64>((void*)l2, 0x20);  // cold
                        u64 m26;  // cold
                        if (v14 == 0) {  // cold
                            m26 = v14;  // cold
                        } else {
                            u64 v15 = At<u64>((void*)v14, 0x0);  // cold
                            u64 v16 = At<u64>((void*)v15, 0x10);  // cold
                            u64 r5 = ((u64 (*)(u64))v16)(v14);  // cold
                            m26 = r5;  // cold
                        }
                        if (v13 == (u32)m26) {  // cold
                            m34 = l2;  // cold
                            break;
                        } else {
                            u64 v17 = At<u64>(frame, 0x0);  // cold
                            if ((u64)((u64)l2 + 0x40) != v17) {  // cold
                                u64 nl2 = (u64)((u64)l2 + 0x40);  // cold
                                l2 = nl2;  // cold
                                continue;
                            } else {
                                u64 v18 = At<u64>(frame, 0x0);  // cold
                                m34 = v18;  // cold
                                break;
                            }
                        }
                    }
                    m43 = m34;  // cold
                }
                m58 = m43;  // cold
            } else {
                u64 m50;
                if ((u8*)t8 == (u8*)(l0 + 0x40)) {
                    m50 = (u64)(l0 + 0x40);
                } else {
                    u64 m48;
                    u64 l3 = (u64)(l0 + 0x40);
                    for (;;) {
                        u32 v19 = At<u32>((void*)l3, 0x0);
                        if (v12 == v19) {
                            m48 = l3;
                            break;
                        } else {
                            if ((u64)((u64)l3 + 0x40) != t8) {
                                l3 = (u64)((u64)l3 + 0x40);
                                continue;
                            } else {
                                m48 = t8;
                                break;
                            }
                        }
                    }
                    m50 = m48;
                }
                m58 = m50;
            }
            if (m58 != y2) {
                l0 = (u8*)(m58);
                continue;
            } else {
                break;
            }
        }
    }
}
