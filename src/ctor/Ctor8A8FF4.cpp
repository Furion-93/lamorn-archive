// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "world/SourceTransform.h"
#include "util/RawMemory.h"

void Fn_71008A9134(u64, u64, u32, void*) __asm__("Fn_71008A9134");
u64 Fn_71008A915C(u64, u64) __asm__("Fn_71008A915C");
void RawMemcpy(void*, u64, u32) __asm__("memcpy");

struct Obj8A8FF4 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u8 mUnk88;  // 0x88
    u8 mPad89[0x3];
    u32 mUnk8C;  // 0x8C
};

u64 Init8A8FF4(Obj8A8FF4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x71008A8FF4
u64 Init8A8FF4(Obj8A8FF4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(8) u8 loc8[0x38];
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        return (u64)self;
    }
    if ((u32)a2 != 1) {
        if (self->mUnk88 == 0) {
            return (u64)self;
        }
        u64 v2 = self->mUnk48;
        if (v2 == 0) {
            return v2;
        }
        u64 v4 = At<u64>(At<u64>(v2, 0), 0x10);
        return ((u64 (*)(u64, void*, u32, u64, u64, u64, u64, u64))v4)(v2, (u8*)self + 0x40, 1, v4, a4, a5, a6, a7);
    }
    u32 v5 = self->mUnk80;
    u64 m8;
    if ((u32)(v5 + 1) == 0) {
        m8 = (u64)self;
    } else {
        u8* t2 = (u8*)((Stride<16>*)(u64)a1 + ((u32)v5 & 0x1FFFFu));
        u64 t3 = (u64)(t2) + 0x570160ull;
        u64 v6 = At<u64>(t3, 0);
        u64 m6;
        if (v6 == 0) {
            m6 = (u64)self;
        } else {
            u32 v7 = At<u32>(v6, 0x18);
            u64 m4;
            if (v7 != v5) {
                m4 = (u64)self;
            } else {
                u32 t4 = At<u8>(v6, 0x1C) & 6;
                u64 m2;
                if (t4 != 2) {
                    m2 = (u64)self;
                } else {
                    u64 r1 = ((u64 (*)(u64))VtableEntry(v6, 0x10))(v6);
                    u64 m0;
                    if ((u32)r1 != 0x1FB9AF22u) {
                        m0 = r1;
                    } else {
                        u32 v13 = At<u32>(self->mUnk30, 0x8);
                        u32 v14 = self->mUnk18;
                        u64 v15 = At<u64>(self->mUnk20, 0x38);
                        At<u8>(loc8, 0x34) = 1;
                        At<u32>(loc8, 0) = v14;
                        RawMemcpy(loc8 + 0x4, v15, 0x30);
                        Fn_71008A9134(v6, a1, (u64)v13, loc8);
                        u64 r4 = Fn_71008A915C(v6, a1);
                        self->mUnk8C = (u32)r4;
                        self->mUnk88 = 1;
                        m0 = r4;
                    }
                    m2 = m0;
                }
                m4 = m2;
            }
            m6 = m4;
        }
        m8 = m6;
    }
    return m8;
}
