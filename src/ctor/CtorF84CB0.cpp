// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100364550(u64, u64, u32) __asm__("Fn_7100364550");
u32 Fn_Owner57C340_AnyChildActive(u64) __asm__("_ZN11Owner57C34014AnyChildActiveEv");
void Fn_TargetPointOwner_SetTarget(u64, u64) __asm__("_ZN16TargetPointOwner9SetTargetERK6Point3");

struct ObjF84CB0 {
    u8 mPad0[0x30];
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
        m23 = 0x0;
    } else {
        u64 m15;
        u64 m7;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m7 = m0;
        m15 = m7;
        m23 = m15;
    }
    m31 = m23;
    u64 v6 = self->mUnk30;
    u32 v7 = (u32)At<u8>((void*)v6, 0x2A);
    u32 m39;
    if (v7 != 0) {
        u32 r1 = Fn_Owner57C340_AnyChildActive(m31);  // cold
        u32 t4 = (u32)((u32)r1 & 0x1u);  // cold
        m39 = t4;  // cold
    } else {
        m39 = 0x0;
    }
    Fn_7100364550(m31, a1, (u64)m39);
    Fn_TargetPointOwner_SetTarget(m31, a2);
    u64 v8 = self->mUnk30;
    f32 v9 = At<f32>((void*)v8, 0x8);
    At<f32>((void*)m31, 0x484) = v9;
    f32 t5 = v9 + 0.25f;
    At<f32>((void*)m31, 0x488) = t5;
    return {t5, 0.25f};
}
