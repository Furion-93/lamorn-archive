#pragma once
// game/BlendTargets.h for the components of the UI, which know the world as their StateContext. Names are guesses.
#include "game/BlendTargets.h"
#include "ui/ComponentLinks.h"

void CollectTargets(BlendTargetList* targets, StateContext* ctx, CEntityComponent* self, LinkKind link)
    __asm__("Fn_710043FF54");
void ActivateTargets(BlendTargetList* targets, StateContext* ctx, CEntityComponent* self, bool isActive)
    __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
void PrepareTargets(BlendTargetList* targets, StateContext* ctx, CEntityComponent* self) __asm__("Fn_710044053C");
void ApplyBlend(BlendTargetList* targets, StateContext* ctx, CEntityComponent* self, const SenderInfo* sender,
                f32 value) __asm__("_Z25ApplyBlendToTargets0C3ED4P16TargetList0C3ED4P11World0C3ED4PvS3_f");

// ResetTargets in place
[[gnu::always_inline]] inline void DeleteTargets(OwnedBlendTargets** slot) {
    if (OwnedBlendTargets* targets = *slot) {
        *slot = nullptr;  // cold
        delete targets;  // cold
    }
}
