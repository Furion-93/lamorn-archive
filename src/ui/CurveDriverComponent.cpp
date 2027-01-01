// CCurveDriverComponent: see include/ui/CurveDriverComponent.h.
#include "game/ComponentTypes.h"
#include "ui/CurveDriverComponent.h"
#include "game/EntityWorld.h"
#include "ui/ComponentLinks.h"
#include "ui/LoopTimerComponent.h"
#include "util/Opaque.h"

u32 CCurveDriverComponent::GetType() const {
    return kTypeCurveDriver;
}

// looks for the timer on the own entity
[[gnu::always_inline]] inline bool CCurveDriverComponent::FindTimer(StateContext* ctx) {
    mTimer = FindSibling(mEntity, kTypeLoopTimer);
    if (mTimer != kNullHandle)
        return true;
    ActivateLater(EntitiesOf(ctx), this, nullptr);  // cold
    return false;  // cold
}

[[gnu::always_inline]] inline CLoopTimerComponent* CCurveDriverComponent::GetTimer(StateContext* ctx) const {
    if (mTimer == kNullHandle)
        return nullptr;
    return (CLoopTimerComponent*)FindTypedEntityOnce((EntityWorld*)ctx, mTimer, kTypeLoopTimer);
}

// 0x7100C21BC4
void CCurveDriverComponent::Activate(StateContext* ctx) {
    DropUnkeptLinks(mDef);
    FindTimer(ctx);
}

void CCurveDriverComponent::OnStateChange(StateContext* ctx, Message* msg) {}

// FindTimer written out: the original's search is not the one of FindSibling.
// 0x7100F9F1C4
[[gnu::cold]] u32 CCurveDriverComponent::InitState(StateContext* ctx) {
    const Entity* entity = Opaque(mEntity);
    const u32* types = entity->mTypes;
    u64 count = entity->mTypeCount;
    const u32* handle;
    const u32* it = types;
    if (count) {
        const u32* end = types + count;  // cold
        do {                             // cold
            if (*it == kTypeLoopTimer)   // cold
                goto found;              // cold
            ++it;                        // cold
        } while (it != end);             // cold
        handle = &kNoComponent;          // cold
        goto done;                       // cold
    } else {                             // cold
        it = Opaque(types);              // cold
    }
found:
    if (it != types + count)
        handle = &entity->mComponents[it - types];
    else
        handle = Opaque(Opaque(&kNoComponent));  // cold
done:
    u32 timer = *handle;  // hot
    mTimer = timer;
    u32 isMissing;
    if (timer == kNullHandle) {                        // cold
        ActivateLater(EntitiesOf(ctx), this, nullptr);  // cold
        isMissing = 1;                                 // cold
    } else {
        isMissing = Opaque(0u);
        mActive = false;
    }
    return isMissing;
}

// 0x7100C21CE8
void CCurveDriverComponent::ApplyBlend(StateContext* ctx, SenderInfo* sender, BlendTargetData* data, f32 blend) {
    if (!IsActive() || !mActive)
        return;
    if (CLoopTimerComponent* timer = GetTimer(ctx))
        timer->mRate = mProps->mCurve.EvaluateInline(blend);
}

// 0x7100F9F274
void CCurveDriverComponent::SetActive(StateContext* ctx, s32 active, BlendTargetData* data) {
    if (IsActive())
        mActive = active != 0;
}

// The timer runs at normal speed until the first progress arrives.
// 0x7100F9F294
void CCurveDriverComponent::Prepare(StateContext* ctx, BlendTargetData* data) {
    if (!IsActive())
        return;
    if (CLoopTimerComponent* timer = GetTimer(ctx))
        timer->mRate = 1.0f;
}
