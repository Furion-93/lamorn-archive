// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 Fn_710006F85C(u64) __asm__("Fn_710006F85C");
u64 Fn_7101012728(u64, void*) __asm__("Fn_7101012728");
Pair2 BlendFilter(void*, u32, f32) __asm__("_Z11BlendFilterfPK11MixerFilteri");
u64 SetSlotPair5B2D4C(void*, void*) __asm__("_Z17SetSlotPair5B2D4CPKjPK10Pair5B2D4C");

struct Obj5B29E8 {
    u8 mPad00[0x80];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x84];
    f32 mUnk114;  // 0x114
};

u64 Fn_71005B29E8(Obj5B29E8* self, u8* a1, f32 f0, f32 f1) __asm__("Fn_71005B29E8");

// 0x71005B29E8
u64 Fn_71005B29E8(Obj5B29E8* self, u8* a1, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x60];
    u64 v0 = (u64)(s32)self->mUnk80;
    u64 m12;
    if ((u32)v0 == 0) {
        m12 = (u64)self;
    } else {
        u64 v1 = self->mUnk88;
        u64 m10;
        f32 l0 = f0;
        f32 l1 = f1;
        u64 l2 = (u64)self;
        u64 l3 = v1;
        u64 l4 = v0 << 2;
        for (;;) {  // warm
            u32 v2 = At<u32>(l3, 0);  // warm 10
            u64 m9;  // warm 10
            if ((u32)(v2 + 1) == 0) {  // warm 10
                m9 = l2;  // warm 10
            } else {
                u8* t3 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v2 & 0x1FFFFull)]);  // warm 10
                u64 v3 = At<u64>(t3, 0);  // warm 10
                u64 m8;  // warm 10
                if (v3 == 0) {  // warm 10
                    m8 = l2;  // warm 10
                } else {
                    u32 v4 = At<u32>(v3, 0x18);  // warm 10
                    u64 m7;  // warm 10
                    if (v4 != v2) {  // warm 10
                        m7 = l2;  // warm 10
                    } else {
                        u32 t4 = At<u8>(v3, 0x1C) & 6;  // warm 10
                        u64 m6;  // warm 10
                        if (t4 != 2) {  // warm 10
                            m6 = l2;  // warm 10
                        } else {
                            Pair2 p0 = BlendFilter((u8*)self + 0x104, 0xBB80, self->mUnk114);  // warm 10
                            At<u64>(frame, 0) = p0.x;  // warm 10
                            At<u64>(frame, 0x8) = p0.y;  // warm 10
                            u64 r1 = ((u64 (*)(u64))VtableEntry(v3, 0x10))(v3);  // warm 10
                            u64 m4;  // warm 10
                            if ((u32)r1 != 0xFDD83489u) {  // warm 10
                                u64 r2 = Fn_710006F85C(v3);  // warm 10
                                u64 m0;  // warm 10
                                if (r2 == 0) {  // warm 10
                                    m0 = r2;  // warm 10
                                } else {
                                    u64 r3 = Fn_7101012728(r2, frame);  // warm 10
                                    m0 = r3;  // warm 10
                                }
                                m4 = m0;  // warm 10
                            } else {
                                u32 v9 = At<u32>(v3, 0x250);  // warm 10
                                u64 m2;  // warm 10
                                if ((u32)(v9 + 1) != 0) {  // warm 10
                                    u64 r4 = SetSlotPair5B2D4C((u8*)v3 + 0x250, frame);  // warm 10
                                    m2 = r4;  // warm 10
                                } else {
                                    m2 = r1;  // warm 10
                                }
                                m4 = m2;  // warm 10
                            }
                            m6 = m4;  // warm 10
                        }
                        m7 = m6;  // warm 10
                    }
                    m8 = m7;  // warm 10
                }
                m9 = m8;  // warm 10
            }
            u64 t5 = l4 - 4;  // warm 10
            if (l4 == 4) {  // warm 10
                m10 = m9;  // warm 10
                break;  // warm 10
            }
            l2 = m9;  // warm 10
            l3 = (u64)l3 + 0x4;  // warm 10
            l4 = t5;  // warm 10
        }
        m12 = m10;
    }
    return m12;
}
