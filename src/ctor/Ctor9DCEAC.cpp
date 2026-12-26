// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 QueryEnd(void*) __asm__("Fn_71005C4954");
void Fn_71009DCFD0(void*, void*, u64) __asm__("Fn_71009DCFD0");
void Fn_71009DD01C(void*, void*) __asm__("Fn_71009DD01C");
u64 FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");

struct Obj9DCEAC {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x58];
    u32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x44];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0xC];
    u64 mUnkD0;  // 0xD0
};

u64 Fn_71009DCEAC(Obj9DCEAC* self) __asm__("Fn_71009DCEAC");

// 0x71009DCEAC
u64 Fn_71009DCEAC(Obj9DCEAC* self) {
    alignas(16) u8 frame[0x20];
    self->mUnk70 = 0;
    u8* v0 = (u8*)self->mUnk10;
    self->mUnk78 = 0;
    self->mUnkC0 = 0;
    At<void*>(frame, 0x10) = v0 + 0x20;
    At<u64>(frame, 0x18) = 0xA62A133D00000000;
    Pair2 p0 = FindEntry50B01C(frame + 0x10);
    u64 y0 = p0.y;
    At<u64>(frame, 0) = p0.x;
    At<u64>(frame, 0x8) = y0;
    Pair2 p1 = QueryEnd(frame + 0x10);
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    u64 m12;
    if ((u8*)y0 == (u8*)y1) {
        m12 = r1;
    } else {
        u64 m5;
        u64 l0 = y0;
        for (;;) {
            u8* v1 = At<u8*>(l0, 0x20);
            if (At<u32>(v1, 0x8) != 0x1344B4AAu) {
                u64 v3 = self->mUnkD0;
                u64 v4 = (u64)(s32)self->mUnk70;
                if ((u32)v4 == 0) {
                    if (v3 == (v3 + (v4 << 4))) {
                        Fn_71009DCFD0((u8*)self + 0x70, (u8*)v4 + 0x1, 1);
                        Fn_71009DD01C((u8*)self + 0x70, v1 + 0xC);
                    }
                } else {
                    u8* v5 = At<u8*>(v1, 0xC);
                    u64 l1 = v3;
                    u64 l2 = v4 << 4;
                    for (;;) {
                        if (At<u8*>(l1, 0) == v5) {
                            if (At<u64>(l1, 0x8) == At<u64>(v1, 0x14)) {
                                if (l1 == (v3 + (v4 << 4))) {
                                    Fn_71009DCFD0((u8*)self + 0x70, (u8*)v4 + 0x1, 1);
                                    Fn_71009DD01C((u8*)self + 0x70, v1 + 0xC);
                                    break;
                                } else {
                                    break;
                                }
                            } else {
                                u64 t3 = l2 - 0x10ull;
                                if (l2 == 0x10ull) {
                                    Fn_71009DCFD0((u8*)self + 0x70, (u8*)v4 + 0x1, 1);
                                    Fn_71009DD01C((u8*)self + 0x70, v1 + 0xC);
                                    break;
                                }
                                u64 nl1 = (u64)l1 + 0x10;
                                u64 nl2 = t3;
                                l1 = nl1;
                                l2 = nl2;
                            }
                        } else {
                            u64 t4 = l2 - 0x10ull;
                            if (l2 == 0x10ull) {
                                Fn_71009DCFD0((u8*)self + 0x70, (u8*)v4 + 0x1, 1);
                                Fn_71009DD01C((u8*)self + 0x70, v1 + 0xC);
                                break;
                            }
                            u64 nl1 = (u64)l1 + 0x10;
                            u64 nl2 = t4;
                            l1 = nl1;
                            l2 = nl2;
                        }
                    }
                }
            }
            u64 r10 = FilteredIterator_Next(frame);
            u64 v9 = At<u64>(frame, 0x8);
            if (v9 == y1) {
                m5 = r10;
                break;
            }
            l0 = v9;
        }
        m12 = m5;
    }
    return m12;
}
