// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 KeepChild(void*, void*, u64, u64) __asm__("Fn_71005682CC");
u64 Init568064(void*, void*, u64, u64) __asm__("_Z10Init568064P9Obj568064PhmS1_");
u64 Init568158(void*, void*, u64, u64, u64) __asm__("_Z10Init568158P9Obj568158PhS1_S1_S1_");

struct Obj567F28 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x2];
    u8 mUnk2A;  // 0x2A
};

u64 Init567F28(Obj567F28* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100567F28
u64 Init567F28(Obj567F28* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk20;
    if (v0 == 0) {
        At<u8>(a3, 0) = 1;
    } else {
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)self;
        u64 l9 = v0;
        u64 l10 = 0;
        u64 l11 = a4;
        u64 l12 = a5;
        u64 l13 = a6;
        u64 l14 = a7;
        for (;;) {
            u32 v1 = At<u32>(l9, 0x18);
            u64 v2 = At<u64>(l9, 0x10);
            At<u8>(frame, 0x1C) = 0;
            At<u32>(l9, 0x18) = v1 & 0xFFFFDFFFu;
            u32 v3 = self->mUnk2A;
            u8* v4 = At<u8*>(l9, 0);
            u32 t1 = v3 != 0;
            u64 r0 = ((u64 (*)(u64, void*, u64, void*))At<u64>(v4, 0x48))(l9, a1, l10, frame + 0x1C);
            u64 m29;
            u64 m30;
            u64 m26;
            if (r0 != 0) {
                u64 r1 = Init568158(self, a1, l10, l9, r0);
                u8* t2 = (u8*)((u64)((u64)a1 + (u64)At<u16>(a1, 0x16)));
                At<u32>(t2, 0x4) = At<u32>(t2, 0x4) | (At<u32>(t2, 0x8) & 0x3Eu);
                u64 m6;
                u64 m4;
                if ((t1 & (v1 >> 13)) != 0) {
                    u64 r2 = Init568064(self, a1, l10, r0);
                    m6 = r2;
                    m4 = r2;
                } else {
                    m6 = r0;
                    m4 = r1;
                }
                m29 = r0;
                m30 = m6;
                m26 = m4;
            } else {
                u32 v9 = At<u8>(frame, 0x1C);
                u64 m20;
                u64 m21;
                u64 m18;
                if (v9 != 0) {
                    u64 r3 = KeepChild(self, a1, l10, l9);
                    m20 = 0;
                    m21 = v2;
                    m18 = r3;
                } else {
                    u64 m13;
                    u64 m11;
                    if ((t1 & (v1 >> 13)) != 0) {
                        u64 r4 = Init568064(self, a1, l10, l9);
                        m13 = r4;
                        m11 = r4;
                    } else {
                        m13 = v2;
                        m11 = r0;
                    }
                    m20 = l9;
                    m21 = m13;
                    m18 = m11;
                }
                m29 = m20;
                m30 = m21;
                m26 = m18;
            }
            if (m30 == 0) {
                break;
            }
            l8 = m26;
            l9 = m30;
            l10 = m29;
        }
        if (self->mUnk20 == 0) {
            At<u8>(a3, 0) = 1;
        }
    }
    return 0;
}
