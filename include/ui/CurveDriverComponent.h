#pragma once
// CCurveDriverComponent (component type 0xa623afa1, vtable 0x71017CF980): one of the components that counters and
// timers show their progress with (ui/BlendTargets.h). It puts the progress through a curve and uses the result
// as the rate of the CLoopTimerComponent on its own entity. Names are guesses.
#include "game/RangedCurve.h"
#include "ui/ValueComponent.h"

class CLoopTimerComponent;

struct CurveDriverProps {
    void* vtable;
    RangedCurve mCurve;  // 0x08, property 850ebbd1: progress -> rate
};
OFFSET_ASSERT(CurveDriverProps, mCurve, 0x08);

// what a counter or timer keeps for each of its targets besides the handle
struct BlendTargetData;

class CCurveDriverComponent : public TPropsComponent<CurveDriverProps> {
public:
    u32 GetType() const;                                  // 0x7100F9F324
    void Activate(StateContext* ctx);                     // 0x7100C21BC4, vtable slot 4
    void OnStateChange(StateContext* ctx, Message* msg);  // 0x7100F9F1C0, vtable slot 7, empty
    bool InitState(StateContext* ctx);                    // 0x7100F9F1C4, vtable slot 10, true: no timer found

    // called through the BlendTargets of a counter or timer: ApplyBlend, ActivateTargets and PrepareTargets
    void ApplyBlend(StateContext* ctx, SenderInfo* sender, BlendTargetData* data, f32 blend);  // 0x7100C21CE8, vtable slot 13
    void SetActive(StateContext* ctx, s32 active, BlendTargetData* data);  // 0x7100F9F274, vtable slot 14
    void Prepare(StateContext* ctx, BlendTargetData* data);                // 0x7100F9F294, vtable slot 15

    u32 mTimer;    // 0x38, handle of the CLoopTimerComponent, -1: none
    bool mActive;  // 0x3C, ApplyBlend works only while set

private:
    bool FindTimer(StateContext* ctx);
    CLoopTimerComponent* GetTimer(StateContext* ctx) const;
};
OFFSET_ASSERT(CCurveDriverComponent, mTimer, 0x38);
OFFSET_ASSERT(CCurveDriverComponent, mActive, 0x3C);
