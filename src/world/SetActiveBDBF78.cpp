// The DistanceThresholdTrigger (game/components/DistanceThresholdTrigger.h) is switched on or off: it tells the signal
// it listens to and switches its two lists of targets. When it goes on, the targets also get the value they have at
// this moment, and the distance. Names are guesses.
#include <arm_neon.h>

#include "game/BlendTargets.h"
#include "game/ComponentState.h"
#include "game/components/DistanceThresholdTrigger.h"
#include "util/FastMath.h"
#include "world/HandleList.h"

struct SwitchEvent {
    u8 _00[8];
    SenderInfo mSource;  // 0x08
};

f32 GetValue(DistanceThresholdTrigger* self, EntityWorld* world) __asm__("_Z10Init1A6554P9Obj1A6554m");  // 0x71001A6554
void SetValues(HandleList* list, EntityWorld* world, const SenderInfo* source, f32 value)
    __asm__("Fn_71001D5F80");  // 0x71001D5F80, CFloatValueComponent::SetValue for each of them
void FinishSwitchOn(DistanceThresholdTrigger* self, EntityWorld* world) __asm__("Fn_71001A601C");  // 0x71001A601C

void OnSwitched(DistanceThresholdTrigger* self, EntityWorld* world, SwitchEvent* event)
    __asm__("_Z15SetActiveBDBF78P9ObjBDBF78P11WorldBDBF78P12ParamsBDBF78");  // 0x7100BDBF78

// 0x7100BDBF78
void OnSwitched(DistanceThresholdTrigger* self, EntityWorld* world, SwitchEvent* event) {  // hot
    u32 state = self->StateBits();
    if (self->mListener.mSignal)
        self->mListener.mSignal->SetActive(&self->mListener, state == kComponentActive);
    if (state != kComponentActive) {
        if (self->mTargets.mPtr)
            ActivateTargets(self->mTargets.mPtr, world, self, false);  // warm 4
        if (self->mHandles.mPtr)
            SetAllEnabled(self->mHandles.mPtr, world, false);  // warm 2
    } else {
        if (self->mTargets.mPtr) {  // warm
            ActivateTargets(self->mTargets.mPtr, world, self, true);        // warm 3
            BlendTargetList* targets = self->mTargets.mPtr;  // warm 3
            f32 value = GetValue(self, world);  // warm 3
            ApplyBlend(targets, world, self, &event->mSource, value);  // warm 3
        }
        if (self->mHandles.mPtr) {  // warm
            SetAllEnabled(self->mHandles.mPtr, world, true);  // warm 1
            f32 distance = RoughSqrt(self->mDistanceSq);  // warm 1
            SetValues(self->mHandles.mPtr, world, &event->mSource, distance);  // warm 1
        }
        FinishSwitchOn(self, world);  // warm
    }
}
