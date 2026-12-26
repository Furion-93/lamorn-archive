// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 CastValueRef(void*) __asm__("Fn_71002F9444");
u64 PushId(void*, void*) __asm__("Fn_710073D39C");
u64 Fn_7100EB2348(u64) __asm__("Fn_7100EB2348");
f32 Fn_7100FC8920(u64, void*) __asm__("Fn_7100FC8920");
void U32GrowVector_Grow2(void*, u64) __asm__("_ZN13U32GrowVector5Grow2Em");

struct ObjFC8920 {
    u8 mPad00[0x70];
    u32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u64 mUnk78;  // 0x78
    u8 mPad80[0x30];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x4];
    u64 mUnkB8;  // 0xB8
};

struct Arg1_FC8920 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

void Fn_7100FC8920(ObjFC8920* self, Arg1_FC8920* a1, f32 f0) __asm__("Fn_7100FC8920");

// 0x7100FC8920
void Fn_7100FC8920(ObjFC8920* self, Arg1_FC8920* a1, f32 f0) {
    alignas(4) u8 locC[0x4];
    u64 m133;
    if ((u64)self == 0) {
        m133 = (u64)self;
    } else {
        u64 v0 = (u64)(s32)self->mUnkB0;
        u64 m15;
        if ((u32)v0 == 0) {
            m15 = (u64)self;
        } else {
            u64 v1 = self->mUnkB8;
            u64 m4;
            f32 l0 = f0;
            u64 l1 = (u64)self;
            u64 l2 = v1;
            u64 l3 = v0 << 7;
            for (;;) {  // warm
                u64 r0 = Fn_7100EB2348(l2);  // warm 10
                f32 r1 = Fn_7100FC8920(r0, a1);  // warm 10
                u64 t1 = l3 - 0x80ull;  // warm 10
                if (l3 == 0x80ull) {  // warm 10
                    m4 = 0;  // warm 10
                    break;  // warm 10
                }
                l0 = r1;  // warm 10
                l1 = 0;  // warm 10
                l2 = (u64)l2 + 0x80;  // warm 10
                l3 = t1;  // warm 10
            }
            m15 = m4;
        }
        u64 v2 = (u64)(s32)self->mUnk70;
        u64 m107;
        if ((u32)v2 == 0) {
            m107 = m15;
        } else {
            u64 v3 = self->mUnk78;
            u64 t2 = v3 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x70u;
            u64 m90;
            u64 l4 = m15;
            u64 l5 = v3;
            for (;;) {
                u32 v4 = At<u32>(l5, 0x20);
                u64 m77;
                if (v4 != 0x59F83E2Fu) {
                    m77 = l4;
                } else {
                    u64 r2 = CastValueRef((u8*)l5 + 0x50);
                    u64 m64;
                    if (r2 == 0) {
                        m64 = r2;
                    } else {
                        u32 v5 = At<u32>(r2, 0xC);
                        At<u32>(locC, 0) = v5;
                        u64 v6 = a1->mUnk08;
                        u64 v7 = (u64)(s32)a1->mUnk00;
                        u64 m52;
                        if ((u32)v7 != 0) {
                            u64 m30;
                            u64 l6 = v6;
                            u64 l7 = v7 << 2;
                            for (;;) {
                                if (At<u32>(l6, 0) == v5) {
                                    if (l6 != (v6 + (v7 << 2))) {
                                        m30 = r2;
                                        break;
                                    }
                                    U32GrowVector_Grow2(a1, 1);
                                    u64 r4 = PushId(a1, locC);
                                    m30 = r4;
                                    break;
                                }
                                u64 t5 = l7 - 4;
                                if (l7 == 4) {
                                    U32GrowVector_Grow2(a1, 1);
                                    u64 r6 = PushId(a1, locC);
                                    m30 = r6;
                                    break;
                                }
                                l6 = (u64)l6 + 0x4;
                                l7 = t5;
                            }
                            m52 = m30;
                        } else {
                            u8* t6 = (u8*)((u64)(v6 + (v7 << 2)));
                            u64 m42;
                            if ((u8*)v6 != t6) {
                                m42 = r2;
                            } else {
                                U32GrowVector_Grow2(a1, 1);
                                u64 r8 = PushId(a1, locC);
                                m42 = r8;
                            }
                            m52 = m42;
                        }
                        m64 = m52;
                    }
                    m77 = m64;
                }
                if ((u64)((u8*)l5 + 0x70) != t2) {
                    l4 = m77;
                    l5 = (u64)l5 + 0x70;
                    continue;
                }
                m90 = m77;
                break;
            }
            m107 = m90;
        }
        m133 = m107;
    }
}
