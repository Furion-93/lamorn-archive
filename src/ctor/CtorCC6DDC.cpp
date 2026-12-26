// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

f32 Fn_71002F89A4(u64, u64) __asm__("Fn_71002F89A4");
f32 Fn_71003581A0(u64, u64) __asm__("Fn_71003581A0");
Floats3f Fn_710035834C(u64, u64, u64, u64, u64, f32, f32, f32) __asm__("Fn_710035834C");
void Fn_710035873C(u64, u64, u64, void*, void*, u64, u64, f32, f32) __asm__("Fn_710035873C");
u64 Fn_71007360CC(u64, u64) __asm__("Fn_71007360CC");
Floats3f Fn_7100736330(void*, u64, f32) __asm__("Fn_7100736330");
u64 FindEntity557010(u64, u64) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
u64 FindLinkedRecord666548(u64, u64) __asm__("_Z22FindLinkedRecord666548PK9ParamUserP11EntityWorld");
u64 Turner736138_TurnToward(u64, f32, f32) __asm__("_ZN12Turner73613810TurnTowardEff");

struct ObjCC6DDC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 InitCC6DDC(ObjCC6DDC* self, u64 a1, f32 f0, u64 a2);

// 0x7100CC6DDC
u64 InitCC6DDC(ObjCC6DDC* self, u64 a1, f32 f0, u64 a2) {
    alignas(8) u8 loc8[0x18];
    u64 r0 = FindEntity557010(self->mUnk20, a1);
    u64 m1;
    if (r0 == 0) {
        m1 = r0;
    } else {
        u64 r1 = FindLinkedRecord666548(r0, a1);
        u64 m0;
        if (r1 == 0) {
            m0 = r1;
        } else {
            u8* v1 = At<u8*>(r0, 0x30);
            u64 r2 = Fn_71007360CC(r0, a1);
            f32 r3 = Fn_71002F89A4(r0, a1);
            f32 r4 = Fn_71003581A0(r0, a1);
            Floats3f r5 = Fn_710035834C(r0, a1, r2, r1, 2, f0, r3, r4);
            u8* pa23 = v1 + 0x1A8;
            At<f32>(loc8, 0xC) = r5.f0;
            At<f32>(loc8, 0x10) = r5.f1;
            At<f32>(loc8, 0x14) = r5.f2;
            Floats3f r6 = Fn_7100736330(pa23, r1, f0);
            At<f32>(loc8, 0) = r6.f0;
            At<f32>(loc8, 0x4) = r6.f1;
            At<f32>(loc8, 0x8) = r6.f2;
            Fn_710035873C(r0, a1, a2, loc8 + 0xC, loc8, r1, 2, f0, r3);
            u64 r8 = Turner736138_TurnToward(r0, 0.0f, f0);
            m0 = r8;
        }
        m1 = m0;
    }
    return m1;
}
