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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_71005C4944(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj8D0808 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x7C];
    u32 mUnkA4;  // 0xA4
};

void Fn_71008D0808(Obj8D0808* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_71008D0808");

// 0x71008D0808
void Fn_71008D0808(Obj8D0808* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x60];
    u32 v0 = self->mUnkA4;
    if (!(v0 == (u32)a3)) {
        u64 v1 = (u64)Got_7101822E08;
        self->mUnkA4 = (u32)a3;
        At<u64>(frame, 0x50) = 0x0;
        At<u64>(frame, 0x58) = v1;
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v2 = self->mUnk20;
        u32 v3 = self->mUnk18;
        At<u32>(frame, 0x18) = v3;
        u64 v4 = At<u64>((void*)v2, 0x38);
        At<u8>(frame, 0x4C) = 0x1;
        Fn_memcpy((frame + 0x1C), v4, 0x30);
        Pair2 p1 = Fn_71005C4944(self, 0x3DB72953, 0xCEAE520);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        At<u64>(frame, 0x8) = r1;
        At<u64>(frame, 0x10) = y1;
        Pair2 p2 = Fn_FindEntry50B01C((frame + 0x8));
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        Pair2 p3 = Fn_71005C4954((frame + 0x8));
        u64 y3 = p3.y;
        if (!(y2 == y3)) {
            u64 l1 = y2;
            for (;;) {
                u64 v5 = At<u64>((void*)l1, 0x20);  // cold
                u32 v6 = self->mUnkA4;  // cold
                u32 v7 = At<u32>((void*)v5, 0x8);  // cold
                if (!(v7 != v6)) {  // cold
                    Pair2 p4 = Fn_FireConnection(self, a2, l1, (frame + 0x50), (frame + 0x18));
                    u64 y4 = p4.y;
                }
                u64 v8 = At<u64>((void*)r2, 0x0);  // cold
                u64 v9 = At<u64>((void*)v8, 0x18);  // cold
                u64 v10 = (u64)(s32)At<u32>((void*)v8, 0x10);  // cold
                u64 t4 = (u64)(v9 + (v10 << 6));  // cold
                u32 v11 = At<u32>((void*)r2, 0x8);  // cold
                u64 m14;  // cold
                if (v11 == 0) {  // cold
                    At<u64>(frame, 0x0) = t4;  // cold
                    u64 m9;  // cold
                    if ((u64)((u64)l1 + 0x40) == t4) {  // cold
                        m9 = (u64)((u64)l1 + 0x40);  // cold
                    } else {
                        u32 v12 = At<u32>((void*)r2, 0xC);  // warm 1
                        u64 m7;  // warm 1
                        u64 l3 = (u64)((u64)l1 + 0x40);  // warm 1
                        for (;;) {  // warm 1
                            u64 v13 = At<u64>((void*)l3, 0x20);  // warm 1
                            u64 m3;  // warm 1
                            if (v13 == 0) {  // warm 1
                                m3 = v13;  // warm 1
                            } else {
                                u64 v14 = At<u64>((void*)v13, 0x0);  // warm 1
                                u64 v15 = At<u64>((void*)v14, 0x10);  // warm 1
                                Pair2 p5 = ((Pair2 (*)(u64))v15)(v13);  // warm 1
                                u64 r5 = p5.x;  // warm 1
                                u64 y5 = p5.y;  // warm 1
                                m3 = r5;  // warm 1
                            }
                            if (v12 == (u32)m3) {  // warm 1
                                m7 = l3;  // warm 1
                                break;
                            } else {
                                u64 v16 = At<u64>(frame, 0x0);  // warm 1
                                if ((u64)((u64)l3 + 0x40) != v16) {  // warm 1
                                    u64 nl3 = (u64)((u64)l3 + 0x40);  // warm 1
                                    l3 = nl3;  // warm 1
                                    continue;
                                } else {
                                    u64 v17 = At<u64>(frame, 0x0);  // warm 1
                                    m7 = v17;  // warm 1
                                    break;
                                }
                            }
                        }
                        m9 = m7;  // warm 1
                    }
                    m14 = m9;  // warm 1
                } else {  // cold
                    u64 m12;
                    if ((u8*)t4 == (u8*)((u64)l1 + 0x40)) {
                        m12 = (u64)((u64)l1 + 0x40);
                    } else {
                        u64 m11;
                        u64 l4 = (u64)((u64)l1 + 0x40);
                        for (;;) {
                            u32 v18 = At<u32>((void*)l4, 0x0);
                            if (v11 == v18) {
                                m11 = l4;
                                break;
                            } else {
                                if ((u64)((u64)l4 + 0x40) != t4) {
                                    l4 = (u64)((u64)l4 + 0x40);
                                    continue;
                                } else {
                                    m11 = t4;
                                    break;
                                }
                            }
                        }
                        m12 = m11;
                    }
                    m14 = m12;
                }
                if (m14 != y3) {  // cold
                    u64 nl1 = m14;
                    l1 = nl1;
                    continue;
                } else {  // cold
                    break;
                }
            }
        }
        ReleaseRefAtWarm1((u8*)frame + 0x58);
    }
}
