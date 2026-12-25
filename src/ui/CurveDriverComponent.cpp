// CCurveDriverComponent: see include/ui/CurveDriverComponent.h.
#include "ui/CurveDriverComponent.h"
#include "game/EntityWorld.h"
#include "ui/ComponentLinks.h"
#include "ui/LoopTimerComponent.h"

void QueueUpdate(u8* queue, void* self, void* arg) __asm__("Fn_71006BAB18");  // 0x71006BAB18

static constexpr u32 kLoopTimerType = 0x046FAD23;

u32 CCurveDriverComponent::GetType() const {
    return 0xA623AFA1;
}

// looks for the timer on the own entity
[[gnu::always_inline]] inline bool CCurveDriverComponent::FindTimer(StateContext* ctx) {
    mTimer = FindSibling(mEntity, kLoopTimerType);
    if (mTimer != 0xFFFFFFFF)
        return true;
    QueueUpdate((u8*)ctx + 0x38, this, nullptr);  // cold
    return false;  // cold
}

[[gnu::always_inline]] inline CLoopTimerComponent* CCurveDriverComponent::GetTimer(StateContext* ctx) const {
    if (mTimer == 0xFFFFFFFF)
        return nullptr;
    return (CLoopTimerComponent*)FindTypedEntityOnce((EntityWorld*)ctx, mTimer, kLoopTimerType);
}

// 0x7100C21BC4
void CCurveDriverComponent::Activate(StateContext* ctx) {
    DropUnkeptLinks(mDef);
    FindTimer(ctx);
}

void CCurveDriverComponent::OnStateChange(StateContext* ctx, Message* msg) {}

// 0x7100F9F1C4
bool CCurveDriverComponent::InitState(StateContext* ctx) {
    if (!FindTimer(ctx))
        return true;  // cold
    mActive = false;
    return false;
}

// 0x7100C21CE8
void CCurveDriverComponent::ApplyBlend(StateContext* ctx, SenderInfo* sender, BlendTargetData* data, f32 blend) {
    if (!IsActive() || !mActive)
        return;
    if (CLoopTimerComponent* timer = GetTimer(ctx))
        timer->mRate = mProps->mCurve.Evaluate(blend);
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
