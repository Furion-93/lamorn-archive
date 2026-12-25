// Steps five world slots through four stages together: each stage asks every filled slot whether it is
// done (and pushes it on otherwise); once all are, the next stage starts. The last one empties the slots.
// Names are guesses.
#include "util/SharedHandle.h"

class SlotWorld279580;

struct SlotHandle279580 {
    SharedControl* mControl;
    SlotWorld279580* mObject;

    SlotHandle279580(SharedControl* control) : mControl(control), mObject(nullptr) {}
    ~SlotHandle279580() __asm__("Fn_710027AE84");  // 0x710027AE84
    SlotHandle279580& operator=(SlotHandle279580&& o) __asm__("Fn_710027AE30");  // 0x710027AE30
};

class SlotWorld279580 {
public:
    u8 _000[0x38];
    u8 mLoader[0x6F02D0 - 0x38];  // 0x38
    void* mPending;               // 0x6F02D0
    u8 _6F02D8[0x6F0934 - 0x6F02D8];
    s32 mPhase;                   // 0x6F0934, 11 = ready
};

u32 StartWorld11DE168(SlotWorld279580* world, bool force) __asm__("_Z11Init11DE168P10Obj11DE168f");  // 0x71011DE168
void UpdatePending11DEE94(SlotWorld279580* world, f32 dt) __asm__("Fn_71011DEE94");  // 0x71011DEE94
u32 IsSettled279978(SlotWorld279580* world) __asm__("Fn_7100279978");  // 0x7100279978
u32 UpdateLoader27B95C(void* loader, SlotWorld279580* world, f32 dt) __asm__("Fn_710027B95C");  // 0x710027B95C

struct SlotStages279580 {
    SlotHandle279580 mSlots[5];  // 0x00
    u32 mStage;                  // 0x50

    void Update(f32 dt);
};

// 0x7100279580
void SlotStages279580::Update(f32 dt) {  // hot
    u32 done;
    switch (mStage) {
    case 0:
        done = ~0u;
        for (s32 i = 0; i < 5; i++) {
            SlotWorld279580* w = mSlots[i].mObject;
            if (w && w->mPhase != 11)
                done &= StartWorld11DE168(w, false);  // cold
        }
        break;
    case 1:
        done = ~0u;
        for (s32 i = 0; i < 5; i++) {
            SlotWorld279580* w = mSlots[i].mObject;
            if (w && w->mPending) {
                UpdatePending11DEE94(w, dt);  // cold
                done = 0;  // cold
            }
        }
        break;
    case 2:
        done = ~0u;
        for (s32 i = 0; i < 5; i++) {
            SlotWorld279580* w = mSlots[i].mObject;
            if (w)
                done &= IsSettled279978(w);
        }
        break;
    case 3:
        done = ~0u;
        for (s32 i = 0; i < 5; i++) {
            SlotWorld279580* w = mSlots[i].mObject;
            if (w)
                done &= UpdateLoader27B95C(w->mLoader, w, dt) ^ 1;
        }
        if (!(done & 1))
            return;
        for (s32 i = 0; i < 5; i++)
            mSlots[i] = SlotHandle279580(gNullSharedControl.Ref());
        mStage++;
        return;
    default:
        return;
    }
    if (!(done & 1))
        return;
    mStage++;
}
