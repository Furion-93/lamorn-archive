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
    alignas(4) u8 from[0xC];
    alignas(4) u8 to[0xC];
    asm("");
    asm("");
    u64 e = FindEntity557010(self->mUnk20, a1);
    if (e == 0)
        return 0;
    u64 record = FindLinkedRecord666548(e, a1);
    if (record == 0)
        return 0;
    u8* body = At<u8*>(e, 0x30);
    u64 user = Fn_71007360CC(e, a1);
    f32 speed = Fn_71002F89A4(e, a1);
    f32 limit = Fn_71003581A0(e, a1);
    Floats3f start = Fn_710035834C(e, a1, user, record, 2, f0, speed, limit);
    u8* placed = body + 0x1A8;
    At<f32>(from, 0x0) = start.f0;
    At<f32>(from, 0x4) = start.f1;
    At<f32>(from, 0x8) = start.f2;
    Floats3f target = Fn_7100736330(placed, record, f0);
    At<f32>(to, 0x0) = target.f0;
    At<f32>(to, 0x4) = target.f1;
    At<f32>(to, 0x8) = target.f2;
    Fn_710035873C(e, a1, a2, from, to, record, 2, f0, speed);
    return Turner736138_TurnToward(e, 0.0f, f0);
}
