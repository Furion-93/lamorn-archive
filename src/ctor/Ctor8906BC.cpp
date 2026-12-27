// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 CurveKeys(void*) __asm__("Fn_71007B9780");
void Fn_71008906BC(void*, u64, f32) __asm__("Fn_71008906BC");
u64 Fn_7100B88B6C(u64, u64, void*, f32) __asm__("Fn_7100B88B6C");
u64 Fn_7100B88B94(u64, u64, void*, f32) __asm__("Fn_7100B88B94");
u64 Fn_7100EFD864(void*, u64, f32) __asm__("Fn_7100EFD864");
f32 EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");

struct Obj8906BC {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x171];
    u8 mUnk1A9;  // 0x1A9
    u8 mPad1AA[0x6];
    u32 mUnk1B0;  // 0x1B0
};

u64 Fn_71008906BC(Obj8906BC* self, u64 a1, f32 f0) __asm__("Fn_71008906BC");

// 0x71008906BC
u64 Fn_71008906BC(Obj8906BC* self, u64 a1, f32 f0) {
    void* m9;
    u32 m8;
    if (((u32)a1 & 0xFFu) == 3) {
        Fn_71008906BC(self, 0, f0);
        Fn_71008906BC(self, 1, f0);
        m9 = ((u8*)self->mUnk30) + 0xF8;
        m8 = 2;
    } else {
        u8* v1 = (u8*)self->mUnk30;
        u32 t1 = (u32)a1 & 0xFFu;
        void* m5;
        u32 m4;
        if ((u32)((u32)a1 & 0xFFu) == 0) {
            m5 = v1 + 0x68;
            m4 = 0;
        } else {
            void* m3;
            u32 m2;
            if (t1 != 1) {
                void* m1;
                u32 m0;
                if (t1 == 2) {
                    m1 = v1 + 0xF8;
                    m0 = 2;
                } else {
                    m1 = (u8*)self + 0x2F0;
                    m0 = (u32)a1;
                }
                m3 = m1;
                m2 = m0;
            } else {
                m3 = v1 + 0xB0;
                m2 = 1;
            }
            m5 = m3;
            m4 = m2;
        }
        m9 = m5;
        m8 = m4;
    }
    u64 r2 = CurveKeys(m9);
    if (At<u32>(r2, 0x10) != 0) {
        u32 t2 = m8 & 0xFFu;
        switch (t2) {
            case 0: {
                f32 r7 = EvaluateCurveAt(m9, 0, f0);
                if (self->mUnk1B0 == 0) {
                    return 0;
                }
                if (self->mUnk1A9 == 0) {
                    return 0;
                }
                return Fn_7100B88B6C((u64)self->mUnk18, 0x19, (u8*)self + 0x1C8, r7);
            }
            case 2: {
                f32 r3 = EvaluateCurveAt(m9, 0, f0);
                return Fn_7100EFD864(self, 0x19, r3);
            }
            case 1: {
                f32 r5 = EvaluateCurveAt(m9, 0, f0);
                if (self->mUnk1B0 == 0) {
                    return 0;
                }
                if (self->mUnk1A9 == 0) {
                    return 0;
                }
                return Fn_7100B88B94((u64)self->mUnk18, 0x19, (u8*)self + 0x1C8, r5);
            }
            default:
                return r2;
        }
    }
    return r2;
}
