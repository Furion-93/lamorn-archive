// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Grid547A6C_Resize(u64, s32, s32) __asm__("_ZN10Grid547A6C6ResizeEii");

struct Obj709DA8 {
    u8 mPad00[0x1A0];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x14];
    u32 mUnk1BC;  // 0x1BC
    u8 mPad1C0[0x38];
    u64 mUnk1F8;  // 0x1F8
    u32 mUnk200;  // 0x200
    u8 mUnk204;  // 0x204
    u8 mPad205[0x7B];
    u32 mUnk280;  // 0x280
    u8 mPad284[0x21C];
    u64 mUnk4A0;  // 0x4A0
    u8 mPad4A8[0xB0];
    u16 mUnk558;  // 0x558
};

void Init709DA8(Obj709DA8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100709DA8
void Init709DA8(Obj709DA8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk204;
    u64 m23;
    if (v0 == 0) {
        u8* v1 = (u8*)self->mUnk1A0;  // cold
        u32 v2 = At<u8>(v1, 0x282);  // cold
        u64 m20;  // cold
        if (v2 != 1) {  // cold
            m20 = (u64)self;  // cold
        } else {  // cold
            u32 v3 = self->mUnk558;  // cold
            u64 m18;  // cold
            if (((v3 >> 9) & 1) != 0) {  // cold
                m18 = (u64)self;  // cold
            } else {  // cold
                self->mUnk558 = (u16)(v3 | 0x200u);  // cold
                u64 v4 = (u64)(s32)At<u32>(v1, 0x1E8);  // cold
                u64 m5;  // cold
                u32 m7;  // cold
                if ((u32)v4 == 0) {  // cold
                    m5 = (u64)self;  // cold
                    m7 = 0;  // cold
                } else {  // cold
                    u64 v5 = At<u64>(v1, 0x1F0);  // cold
                    u64 m0;  // cold
                    u32 m2;  // cold
                    f32 l0 = f0;  // cold
                    f32 l1 = f1;  // cold
                    f32 l2 = f2;  // cold
                    f32 l3 = f3;  // cold
                    f32 l4 = f4;  // cold
                    f32 l5 = f5;  // cold
                    f32 l6 = f6;  // cold
                    f32 l7 = f7;  // cold
                    u64 l8 = (u64)self;  // cold
                    u64 l9 = (u64)a1;  // cold
                    u64 l10 = a2;  // cold
                    u64 l11 = 0;  // cold
                    u64 l12 = v5;  // cold
                    u64 l13 = v4 << 3;  // cold
                    u64 l14 = a3;  // cold
                    u64 l15 = a4;  // cold
                    u64 l16 = a5;  // cold
                    u64 l17 = a6;  // cold
                    u64 l18 = a7;  // cold
                    for (;;) {  // cold
                        u64 v6 = At<u64>(l12, 0);  // cold
                        Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v6, 0x180))(v6);  // cold
                        u64 r0 = p0.x;  // cold
                        u64 y0 = p0.y;  // cold
                        u64 t3 = l13 - 8;  // cold
                        u32 t4 = (u32)l11 + ((u32)r0 & 1);  // cold
                        if (l13 == 8) {  // cold
                            m0 = r0;  // cold
                            m2 = t4;  // cold
                            break;  // cold
                        }
                        l0 = 0.0f;  // cold
                        l1 = 0.0f;  // cold
                        l2 = 0.0f;  // cold
                        l3 = 0.0f;  // cold
                        l8 = r0;  // cold
                        l9 = y0;  // cold
                        l11 = (u64)t4;  // cold
                        l12 = (u64)l12 + 0x8;  // cold
                        l13 = t3;  // cold
                    }
                    m5 = m0;  // cold
                    m7 = m2;  // cold
                }
                u64 v9 = (u64)(s32)self->mUnk280;  // cold
                u64 m16;  // cold
                if ((u32)v9 == 0) {  // cold
                    m16 = m5;  // cold
                } else {  // cold
                    u64 v10 = self->mUnk4A0;  // cold
                    u64 m13;  // cold
                    u64 l19 = m5;  // cold
                    u64 l20 = v9 << 4;  // cold
                    u64 l21 = (u64)v10 + 0x8;  // cold
                    for (;;) {  // cold
                        u64 r1 = Grid547A6C_Resize(At<u64>(l21, 0), (u64)self->mUnk1BC, (u64)m7);  // cold
                        u64 t6 = l20 - 0x10ull;  // cold
                        if (l20 == 0x10ull) {  // cold
                            m13 = r1;  // cold
                            break;  // cold
                        }
                        l19 = r1;  // cold
                        l20 = t6;  // cold
                        l21 = (u64)l21 + 0x10;  // cold
                    }
                    m16 = m13;  // cold
                }
                m18 = m16;  // cold
            }
            m20 = m18;  // cold
        }
        u64 v13 = At<u64>(a1, 0);  // cold
        u32 v14 = At<u32>(a1, 0x8);  // cold
        self->mUnk1F8 = v13;  // cold
        u32 v15 = self->mUnk204;  // cold
        self->mUnk200 = v14;  // cold
        if (v15 == 0) {  // cold
            self->mUnk204 = 1;  // cold
        }
        m23 = m20;  // cold
    } else {
        u64 v16 = At<u64>(a1, 0);
        self->mUnk200 = At<u32>(a1, 0x8);
        self->mUnk1F8 = v16;
        m23 = (u64)self;
    }

}
