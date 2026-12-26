// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_7100348264(u64, u64, u64) __asm__("Fn_7100348264");
void Fn_TargetPointOwner_SetTarget(u64, void*) __asm__("_ZN16TargetPointOwner9SetTargetERK6Point3") NOCAPTURE;

struct ObjBF97D0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x28];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x2C];
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0xCC];
    u32 mUnk168;  // 0x168
    u8 mPad16C[0x1C];
    u32 mUnk188;  // 0x188
};

void Fn_7100BF97D0(ObjBF97D0* self, u64 a1) __asm__("Fn_7100BF97D0");

// 0x7100BF97D0
void Fn_7100BF97D0(ObjBF97D0* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk60;
    if ((u32)(v0 + 1) == 0) {
        return;  // cold
    }
    At<u64>(frame, 0) = self->mUnk90;
    At<u32>(frame, 0x8) = self->mUnk98;
    At<u8>(frame, 0xC) = 1;
    u32 v3 = self->mUnk188;
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v3, 0x228A335Du);
    if (!ent0) {
        m23 = 0;  // cold
    } else {
        u64 m15 = (u64)ent0;  // cold
        m23 = m15;  // cold
    }
    m31 = m23;
    u32 v9 = self->mUnk168;
    u32 t4 = (u32)(((u32)(v9 + 1) == 0) ? 1 : 0);
    At<u8>(m31, 0x553) = (u8)t4;
    Fn_TargetPointOwner_SetTarget(m31, frame);
    f32 v11 = At<f32>(self->mUnk30, 0x98);
    At<f32>(m31, 0x484) = v11;
    At<f32>(m31, 0x488) = v11 + 0.25f;
    Fn_7100348264(m31, a1, (u64)At<u32>(self->mUnk30, 0x9C));
}
