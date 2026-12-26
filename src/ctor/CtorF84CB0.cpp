// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats2f {
    f32 f0, f1;
};

void Fn_7100364550(u64, u64, u32) __asm__("Fn_7100364550");
u32 Owner57C340_AnyChildActive(u64) __asm__("_ZN11Owner57C34014AnyChildActiveEv");
void TargetPointOwner_SetTarget(u64, u64) __asm__("_ZN16TargetPointOwner9SetTargetERK6Point3");

struct ObjF84CB0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x134];
    u32 mUnk16C;  // 0x16C
};

Floats2f Fn_7100F84CB0(ObjF84CB0* self, u64 a1, u64 a2) __asm__("Fn_7100F84CB0");

// 0x7100F84CB0
Floats2f Fn_7100F84CB0(ObjF84CB0* self, u64 a1, u64 a2) {
    u32 v0 = self->mUnk16C;
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0x228A335Du);
    if (!ent0) {
        m23 = 0;
    } else {
        u64 m15 = (u64)ent0;
        m23 = m15;
    }
    m31 = m23;
    u32 v7 = At<u8>(self->mUnk30, 0x2A);
    u32 m39;
    if (v7 != 0) {
        u32 r1 = Owner57C340_AnyChildActive(m31);  // cold
        m39 = (u32)r1 & 1;  // cold
    } else {
        m39 = 0;
    }
    Fn_7100364550(m31, a1, (u64)m39);
    TargetPointOwner_SetTarget(m31, a2);
    f32 v9 = At<f32>(self->mUnk30, 0x8);
    At<f32>(m31, 0x484) = v9;
    f32 t5 = v9 + 0.25f;
    At<f32>(m31, 0x488) = t5;
    return {t5, 0.25f};
}
