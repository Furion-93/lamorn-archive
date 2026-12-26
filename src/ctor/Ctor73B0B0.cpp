// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

Pair2 Fn_710073B1A8(void*, void*) __asm__("Fn_710073B1A8");
Pair2 FlaggedU32Table_IsFlagged(u64, void*) __asm__("_ZNK15FlaggedU32Table9IsFlaggedERKj");

struct Obj73B0B0;

struct Arg2_73B0B0 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x5C];
    u64 mUnk60;  // 0x60
};

struct Arg3_73B0B0 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x44];
    u32 mUnk50;  // 0x50
};

u64 Fn_710073B0B0(Obj73B0B0* self, u64 a1, Arg2_73B0B0* a2, Arg3_73B0B0* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0,
                  f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710073B0B0");

// 0x710073B0B0
u64 Fn_710073B0B0(Obj73B0B0* self, u64 a1, Arg2_73B0B0* a2, Arg3_73B0B0* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0,
                  f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    a3->mUnk00 = 0;
    a3->mUnk08 = 0;
    a3->mUnk50 = 0;
    u64 v0 = (u64)(s32)a2->mUnk00;
    u64 m65;
    if ((u32)v0 == 0) {
        m65 = (u64)self;
    } else {
        u64 v1 = a2->mUnk60;
        u64 m58;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)self;
        u64 l9 = a1;
        u64 l10 = (u64)a2;
        u64 l11 = v1;
        u64 l12 = v0 << 2;
        u64 l13 = (u64)a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        for (;;) {
            u64 nl11 = (u64)l11 + 0x4;  // warm
            u32 v2 = At<u32>(l11, 0);  // warm
            At<u32>(frame, 0xC) = v2;  // warm
            u64 m52;  // warm
            u64 m53;  // warm
            if ((u32)(v2 + 1) == 0) {  // warm
                m52 = l8;  // warm
                m53 = l9;  // warm
            } else {
                u8* t3 = (u8*)((u64)&((Elem10*)((u8*)self + 0x570160))[((u64)v2 & 0x1FFFFull)]);  // warm
                u64 v3 = At<u64>(t3, 0);  // warm
                u64 m46;  // warm
                u64 m47;  // warm
                if (v3 == 0) {  // warm
                    m46 = l8;  // warm
                    m47 = l9;  // warm
                } else {
                    u32 v4 = At<u32>(v3, 0x18);  // warm
                    u64 m40;  // warm
                    u64 m41;  // warm
                    if (v4 != v2) {  // warm
                        m40 = l8;  // warm
                        m41 = l9;  // warm
                    } else {
                        u32 t4 = At<u8>(v3, 0x1C) & 6;  // warm
                        u64 m34;  // warm
                        u64 m35;  // warm
                        if (t4 != 2) {  // warm
                            m34 = l8;  // warm
                            m35 = l9;  // warm
                        } else {
                            Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v3, 0x10))(v3);  // warm
                            u64 r0 = p0.x;  // warm
                            u64 y0 = p0.y;  // warm
                            u64 m28;  // warm
                            u64 m29;  // warm
                            if ((u32)r0 != 0xB2BEEA9Fu) {  // warm
                                m28 = r0;  // warm
                                m29 = y0;  // warm
                            } else {
                                u64 m22;  // warm
                                u64 m23;  // warm
                                if ((((u32)a4 >> 0) & 1) == 0) {  // warm
                                    Pair2 p1 = FlaggedU32Table_IsFlagged(a1, (u8*)v3 + 0xA0);  // warm
                                    u64 r1 = p1.x;  // warm
                                    u64 y1 = p1.y;  // warm
                                    u64 m4;  // warm
                                    u64 m5;  // warm
                                    if ((((u32)r1 >> 0) & 1) == 0) {  // warm
                                        m4 = r1;  // warm
                                        m5 = y1;  // warm
                                    } else {
                                        Pair2 p2 = Fn_710073B1A8(a3, frame + 0xC);  // warm
                                        m4 = p2.x;  // warm
                                        m5 = p2.y;  // warm
                                    }
                                    m22 = m4;  // warm
                                    m23 = m5;  // warm
                                } else {
                                    u32 v8 = At<u8>(v3, 0x17A);  // warm
                                    u64 m16;  // warm
                                    u64 m17;  // warm
                                    if (v8 == 0) {  // warm
                                        m16 = r0;  // warm
                                        m17 = y0;  // warm
                                    } else {
                                        Pair2 p3 = FlaggedU32Table_IsFlagged(a1, (u8*)v3 + 0xA0);  // warm
                                        u64 r3 = p3.x;  // warm
                                        u64 y3 = p3.y;  // warm
                                        u64 m10;  // warm
                                        u64 m11;  // warm
                                        if ((((u32)r3 >> 0) & 1) == 0) {  // warm
                                            m10 = r3;  // warm
                                            m11 = y3;  // warm
                                        } else {
                                            Pair2 p4 = Fn_710073B1A8(a3, frame + 0xC);  // warm
                                            m10 = p4.x;  // warm
                                            m11 = p4.y;  // warm
                                        }
                                        m16 = m10;  // warm
                                        m17 = m11;  // warm
                                    }
                                    m22 = m16;  // warm
                                    m23 = m17;  // warm
                                }
                                m28 = m22;  // warm
                                m29 = m23;  // warm
                            }
                            m34 = m28;  // warm
                            m35 = m29;  // warm
                        }
                        m40 = m34;  // warm
                        m41 = m35;  // warm
                    }
                    m46 = m40;  // warm
                    m47 = m41;  // warm
                }
                m52 = m46;  // warm
                m53 = m47;  // warm
            }
            u64 t5 = l12 - 4;  // warm
            if (l12 == 4) {  // warm
                m58 = m52;  // warm
                break;  // warm
            }
            l8 = m52;  // warm
            l9 = m53;  // warm
            l11 = nl11;  // warm
            l12 = t5;  // warm
        }
        m65 = m58;
    }
    return m65;
}
