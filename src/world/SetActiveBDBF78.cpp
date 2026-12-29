// A trigger area is switched on or off (that it is an area is a guess, from its distance): it tells its handler and
// switches its two lists of targets. When it goes on, the targets also get the value they have at this moment, and the
// distance. Names are guesses.
#include <arm_neon.h>

#include "game/ComponentState.h"
#include "world/TargetList.h"

struct SwitchedArea;

struct SwitchHandler {
    virtual void Unk00();
    virtual void Unk08();
    virtual void OnSwitched(void* slot, bool isActive);  // +0x10
};

struct SwitchEvent {
    u8 _00[8];
    EntityPlace mSource;  // 0x08
};

struct SwitchedArea {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C, as EntityBase::mFlags
    u8 _1D[0x40 - 0x1D];
    u8 mHandlerSlot[8];       // 0x40
    SwitchHandler* mHandler;  // 0x48
    u8 _50[0xE8 - 0x50];
    f32 mDistanceSq;  // 0xE8
    u8 _EC[4];
    BlendTargetList* mTargets;  // 0xF0
    HandleList* mHandles;       // 0xF8
};

void ActivateTargets(BlendTargetList* list, EntityWorld* world, SwitchedArea* sender, bool isActive)
    __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
f32 GetValue(SwitchedArea* self, EntityWorld* world) __asm__("_Z10Init1A6554P9Obj1A6554m");  // 0x71001A6554
void SetValues(HandleList* list, EntityWorld* world, const EntityPlace* source, f32 value)
    __asm__("Fn_71001D5F80");  // 0x71001D5F80, CFloatValueComponent::SetValue for each of them
void FinishSwitchOn(SwitchedArea* self, EntityWorld* world) __asm__("Fn_71001A601C");  // 0x71001A601C

// with one Newton step; 0 for x <= 0
static inline f32 RoughSqrt(f32 x) {
    float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
    uint32x2_t le = vclez_f32(v);
    float32x2_t e = vrsqrte_f32(v);
    e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
    e = vreinterpret_f32_u32(vbic_u32(vreinterpret_u32_f32(e), le));
    return x * vget_lane_f32(e, 0);
}

void OnSwitched(SwitchedArea* self, EntityWorld* world, SwitchEvent* event)
    __asm__("_Z15SetActiveBDBF78P9ObjBDBF78P11WorldBDBF78P12ParamsBDBF78");  // 0x7100BDBF78

// 0x7100BDBF78
void OnSwitched(SwitchedArea* self, EntityWorld* world, SwitchEvent* event) {  // hot
    u32 state = self->mFlags & kComponentStateMask;
    if (self->mHandler)
        self->mHandler->OnSwitched(self->mHandlerSlot, state == kComponentActive);
    if (state != kComponentActive) {
        if (self->mTargets)
            ActivateTargets(self->mTargets, world, self, false);  // warm 4
        if (self->mHandles)
            SetAllEnabled(self->mHandles, world, false);  // warm 2
    } else {
        if (self->mTargets) {  // warm
            ActivateTargets(self->mTargets, world, self, true);        // warm 3
            BlendTargetList* targets = self->mTargets;  // warm 3
            f32 value = GetValue(self, world);  // warm 3
            ApplyBlend(targets, world, self, &event->mSource, value);  // warm 3
        }
        if (self->mHandles) {  // warm
            SetAllEnabled(self->mHandles, world, true);  // warm 1
            f32 distance = RoughSqrt(self->mDistanceSq);  // warm 1
            SetValues(self->mHandles, world, &event->mSource, distance);  // warm 1
        }
        FinishSwitchOn(self, world);  // warm
    }
}
