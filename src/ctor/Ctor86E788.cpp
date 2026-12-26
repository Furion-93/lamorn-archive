// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Pair2 MakeQuery(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 QueryEnd(void*) __asm__("Fn_71005C4954");
void Fn_710086E0C8(u64) __asm__("Fn_710086E0C8");
void Fn_7100E8BE54(u64) __asm__("Fn_7100E8BE54");
void FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void FireConnection(void*, void*, u64, void*,
                    void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj86E788 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

struct Arg1_86E788 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u32 Fn_710086E788(Obj86E788* self, Arg1_86E788* a1) __asm__("Fn_710086E788");

// 0x710086E788
u32 Fn_710086E788(Obj86E788* self, Arg1_86E788* a1) {
    alignas(16) u8 frame[0xF0];
    u8* v0 = (u8*)a1->mUnk10;
    u8* t0 = (u8*)((u64)(At<u8*>(v0, 0x8)) + 0x7F5D0ull);
    u8* v2 = At<u8*>(t0, 0);
    At<void*>(frame, 0x10) = v2 + 0x200;
    Pair2 p0 = MakeQuery(self, 0xED67D582, 0xA62A133D);
    At<u64>(frame, 0x80) = p0.x;
    At<u64>(frame, 0x88) = p0.y;
    Pair2 p1 = FindEntry50B01C(frame + 0x80);
    u64 y1 = p1.y;
    At<u64>(frame, 0x70) = p1.x;
    At<u64>(frame, 0x78) = y1;
    Pair2 p2 = QueryEnd(frame + 0x80);
    u64 y2 = p2.y;
    u32 m54;
    if (y1 == y2) {
        u64 v3 = At<u64>(frame, 0x10);  // cold
        At<u32>(v2, 0x218) = 0;  // cold
        At<u32>(v2, 0x234) = 1;  // cold
        Fn_710086E0C8(v3);  // cold
        m54 = 0;  // cold
    } else {
        u32 m45;
        u64 l0 = y1;
        for (;;) {
        cont0:;
            u8* v4 = At<u8*>(l0, 0x20);
            if (At<u32>(v4, 0x8) != At<u32>(v2, 0x204)) {
                FilteredIterator_Next(frame + 0x70);
                u64 v7 = At<u64>(frame, 0x78);
                if (v7 != y2) {
                    l0 = v7;
                    continue;
                } else {
                    u64 v8 = At<u64>(frame, 0x10);
                    At<u32>(v2, 0x218) = 0;
                    At<u32>(v2, 0x234) = 1;
                    Fn_710086E0C8(v8);
                    m45 = 0;
                    break;
                }
            } else {
                Pair2 p6 = MakeQuery(self, 0xED67D582, 0xA62A133D);
                At<u64>(frame, 0x60) = p6.x;
                At<u64>(frame, 0x68) = p6.y;
                Pair2 p7 = FindEntry50B01C(frame + 0x60);
                u8* r7 = (u8*)(p7.x);
                Pair2 p8 = QueryEnd(frame + 0x60);
                u64 l5 = p8.y;
                u64 l6 = p7.y;
                for (;;) {
                cont1:;
                    if ((u8*)l6 == (u8*)l5) {
                        FilteredIterator_Next(frame + 0x70);
                        u64 v9 = At<u64>(frame, 0x78);
                        if (v9 != y2) {
                            l0 = v9;
                            goto cont0;
                        } else {
                            u64 v10 = At<u64>(frame, 0x10);
                            At<u32>(v2, 0x218) = 0;
                            At<u32>(v2, 0x234) = 1;
                            Fn_710086E0C8(v10);
                            m45 = 0;
                            goto brk0;
                        }
                    } else {
                        u32 v12 = At<u32>(v2, 0x220);
                        if (At<u32>(At<u8*>(l6, 0x20), 0x8) == v12) {
                            At<u64>(frame, 0x50) = 0;
                            At<void*>(frame, 0x58) = kEmptyOwner;
                            ADD_REF_COUNT(kEmptyOwner);
                            u8* v14 = (u8*)self->mUnk20;
                            At<u32>(frame, 0x18) = self->mUnk18;
                            u64 v16 = At<u64>(v14, 0x38);
                            At<u8>(frame, 0x4C) = 1;
                            RawMemcpy(frame + 0x1C, v16, 0x30);
                            FireConnection(self, a1, l0, frame + 0x50, frame + 0x18);
                            ReleaseRefAtCold((u8*)frame + 0x58);
                            At<u64>(frame, 0x50) = 0;
                            At<void*>(frame, 0x58) = kEmptyOwner;
                            ADD_REF_COUNT(kEmptyOwner);
                            u8* v21 = (u8*)self->mUnk20;
                            At<u32>(frame, 0x18) = self->mUnk18;
                            u64 v23 = At<u64>(v21, 0x38);
                            At<u8>(frame, 0x4C) = 1;
                            RawMemcpy(frame + 0x1C, v23, 0x30);
                            FireConnection(self, a1, l6, frame + 0x50, frame + 0x18);
                            ReleaseRefAtCold((u8*)frame + 0x58);
                            u64 v28 = At<u64>(frame, 0x10);
                            Fn_7100E8BE54(v28);
                            m45 = 1;
                            goto brk0;
                        } else {
                            u8* v29 = At<u8*>(r7, 0);
                            u64 v30 = At<u64>(v29, 0x18);
                            u64 v31 = (u64)(s32)At<u32>(v29, 0x10);
                            u64 t17 = v30 + (v31 << 6);
                            u32 v32 = At<u32>(r7, 0x8);
                            if (v32 == 0) {
                                At<u64>(frame, 0x8) = l5;
                                u64 m39;
                                if ((u64)((u64)l6 + 0x40) == t17) {
                                    m39 = (u64)((u64)l6 + 0x40);
                                } else {
                                    At<u32>(frame, 0x4) = At<u32>(r7, 0xC);
                                    u64 m32;
                                    u64 l12 = (u64)l6 + 0x40;
                                    for (;;) {
                                        u64 v34 = At<u64>(l12, 0x20);
                                        u64 m24;
                                        if (v34 == 0) {
                                            m24 = v34;
                                        } else {
                                            u64 v36 = (u64)VtableEntry(v34, 0x10);
                                            Pair2 p18 = ((Pair2 (*)(u64))v36)(v34);
                                            u64 y18 = p18.y;
                                            m24 = p18.x;
                                        }
                                        if (At<u32>(frame, 0x4) != (u32)m24) {
                                            if ((u64)l12 + 0x40 != t17) {
                                                l12 = (u64)l12 + 0x40;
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
                                l5 = At<u64>(frame, 0x8);
                                l6 = m39;
                                continue;
                            } else {
                                if ((u64)((u64)l6 + 0x40) == t17) {
                                    l6 = (u64)((u64)l6 + 0x40);
                                    continue;
                                } else {
                                    u64 l13 = (u64)l6 + 0x40;
                                    for (;;) {
                                        if (v32 == At<u32>(l13, 0)) {
                                            l6 = l13;
                                            goto cont1;
                                        } else {
                                            if ((u64)l13 + 0x40 != t17) {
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
