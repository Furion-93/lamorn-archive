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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Pair2 Fn_71005C4944(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954");
void Fn_710086E0C8(u64) __asm__("Fn_710086E0C8");
void Fn_7100E8BE54(u64) __asm__("Fn_7100E8BE54");
void Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj86E788 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

u32 Fn_710086E788(Obj86E788* self, u8* a1) __asm__("Fn_710086E788");

// 0x710086E788
u32 Fn_710086E788(Obj86E788* self, u8* a1) {
    alignas(16) u8 frame[0xF0];
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)((u8*)v1) + 0x7F5D0ull;
    u64 v2 = At<u64>((void*)t0, 0x0);
    At<void*>(frame, 0x10) = (u8*)v2 + 0x200;
    Pair2 p0 = Fn_71005C4944(self, 0xED67D582, 0xA62A133D);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    At<u64>(frame, 0x80) = r0;
    At<u64>(frame, 0x88) = y0;
    Pair2 p1 = Fn_FindEntry50B01C((frame + 0x80));
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    At<u64>(frame, 0x70) = r1;
    At<u64>(frame, 0x78) = y1;
    Pair2 p2 = Fn_71005C4954((frame + 0x80));
    u64 y2 = p2.y;
    u32 m54;
    if (y1 == y2) {
        u64 v3 = At<u64>(frame, 0x10);  // cold
        At<u32>((void*)v2, 0x218) = 0x0;  // cold
        At<u32>((void*)v2, 0x234) = 0x1;  // cold
        Fn_710086E0C8(v3);  // cold
        m54 = 0x0;  // cold
    } else {
        u32 m45;
        u64 l0 = y1;
        for (;;) {
        cont0:;
            u64 v4 = At<u64>((void*)l0, 0x20);
            u32 v5 = At<u32>((void*)v2, 0x204);
            u32 v6 = At<u32>((void*)v4, 0x8);
            if (v6 != v5) {
                Fn_FilteredIterator_Next((frame + 0x70));
                u64 v7 = At<u64>(frame, 0x78);
                if (v7 != y2) {
                    l0 = v7;
                    continue;
                } else {
                    u64 v8 = At<u64>(frame, 0x10);
                    At<u32>((void*)v2, 0x218) = 0x0;
                    At<u32>((void*)v2, 0x234) = 0x1;
                    Fn_710086E0C8(v8);
                    m45 = 0x0;
                    break;
                }
            } else {
                Pair2 p6 = Fn_71005C4944(self, 0xED67D582, 0xA62A133D);
                u64 r6 = p6.x;
                u64 y6 = p6.y;
                At<u64>(frame, 0x60) = r6;
                At<u64>(frame, 0x68) = y6;
                Pair2 p7 = Fn_FindEntry50B01C((frame + 0x60));
                u64 r7 = p7.x;
                u64 y7 = p7.y;
                Pair2 p8 = Fn_71005C4954((frame + 0x60));
                u64 l5 = p8.y;
                u64 l6 = y7;
                for (;;) {
                cont1:;
                    if ((u8*)l6 == (u8*)l5) {
                        Fn_FilteredIterator_Next((frame + 0x70));
                        u64 v9 = At<u64>(frame, 0x78);
                        if (v9 != y2) {
                            l0 = v9;
                            goto cont0;
                        } else {
                            u64 v10 = At<u64>(frame, 0x10);
                            At<u32>((void*)v2, 0x218) = 0x0;
                            At<u32>((void*)v2, 0x234) = 0x1;
                            Fn_710086E0C8(v10);
                            m45 = 0x0;
                            goto brk0;
                        }
                    } else {
                        u64 v11 = At<u64>((void*)l6, 0x20);
                        u32 v12 = At<u32>((void*)v2, 0x220);
                        u32 v13 = At<u32>((void*)v11, 0x8);
                        if (v13 == v12) {
                            At<u64>(frame, 0x50) = 0x0;
                            At<void*>(frame, 0x58) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v14 = self->mUnk20;
                            u32 v15 = self->mUnk18;
                            At<u32>(frame, 0x18) = v15;
                            u64 v16 = At<u64>((void*)v14, 0x38);
                            At<u8>(frame, 0x4C) = 0x1;
                            Fn_memcpy((frame + 0x1C), v16, 0x30);
                            Fn_FireConnection(self, a1, l0, (frame + 0x50), (frame + 0x18));
                            ReleaseRefAtCold((u8*)frame + 0x58);
                            At<u64>(frame, 0x50) = 0x0;
                            At<void*>(frame, 0x58) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v21 = self->mUnk20;
                            u32 v22 = self->mUnk18;
                            At<u32>(frame, 0x18) = v22;
                            u64 v23 = At<u64>((void*)v21, 0x38);
                            At<u8>(frame, 0x4C) = 0x1;
                            Fn_memcpy((frame + 0x1C), v23, 0x30);
                            Fn_FireConnection(self, a1, l6, (frame + 0x50), (frame + 0x18));
                            ReleaseRefAtCold((u8*)frame + 0x58);
                            u64 v28 = At<u64>(frame, 0x10);
                            Fn_7100E8BE54(v28);
                            m45 = 0x1;
                            goto brk0;
                        } else {
                            u64 v29 = At<u64>((void*)r7, 0x0);
                            u64 v30 = At<u64>((void*)v29, 0x18);
                            u64 v31 = (u64)(s32)At<u32>((void*)v29, 0x10);
                            u64 t17 = (u64)(v30 + (v31 << 6));
                            u32 v32 = At<u32>((void*)r7, 0x8);
                            if (v32 == 0) {
                                At<u64>(frame, 0x8) = l5;
                                u64 m39;
                                if ((u64)((u64)l6 + 0x40) == t17) {
                                    m39 = (u64)((u64)l6 + 0x40);
                                } else {
                                    u32 v33 = At<u32>((void*)r7, 0xC);
                                    At<u32>(frame, 0x4) = v33;
                                    u64 m32;
                                    u64 l12 = (u64)((u64)l6 + 0x40);
                                    for (;;) {
                                        u64 v34 = At<u64>((void*)l12, 0x20);
                                        u64 m24;
                                        if (v34 == 0) {
                                            m24 = v34;
                                        } else {
                                            u64 v35 = At<u64>((void*)v34, 0x0);
                                            u64 v36 = At<u64>((void*)v35, 0x10);
                                            Pair2 p18 = ((Pair2 (*)(u64))v36)(v34);
                                            u64 r18 = p18.x;
                                            u64 y18 = p18.y;
                                            m24 = r18;
                                        }
                                        u32 v37 = At<u32>(frame, 0x4);
                                        if (v37 != (u32)m24) {
                                            if ((u64)((u64)l12 + 0x40) != t17) {
                                                u64 nl12 = (u64)((u64)l12 + 0x40);
                                                l12 = nl12;
                                                continue;
                                            } else {
                                                m32 = t17;
                                                break;
                                            }
                                        } else {
                                            m32 = l12;
                                            break;
                                        }
                                    }
                                    m39 = m32;
                                }
                                u64 v38 = At<u64>(frame, 0x8);
                                u64 nl5 = v38;
                                u64 nl6 = m39;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                if ((u64)((u64)l6 + 0x40) == t17) {
                                    l6 = (u64)((u64)l6 + 0x40);
                                    continue;
                                } else {
                                    u64 l13 = (u64)((u64)l6 + 0x40);
                                    for (;;) {
                                        u32 v39 = At<u32>((void*)l13, 0x0);
                                        if (v32 == v39) {
                                            l6 = l13;
                                            goto cont1;
                                        } else {
                                            if ((u64)((u64)l13 + 0x40) != t17) {
                                                l13 = (u64)((u64)l13 + 0x40);
                                                continue;
                                            } else {
                                                l6 = t17;
                                                goto cont1;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        brk0:;
        m54 = m45;
    }
    return m54;
}
