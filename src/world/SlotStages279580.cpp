// Steps five world slots through four stages together: each stage asks every filled slot whether it is
// done (and pushes it on otherwise); once all are, the next stage starts. The last one empties the slots.
// Names are guesses.
#include "util/SharedHandle.h"

class SlotWorld;

struct SlotHandle {
    SharedControl* mControl;
    SlotWorld* mObject;

    SlotHandle(SharedControl* control) : mControl(control), mObject(nullptr) {}
    ~SlotHandle() __asm__("Fn_710027AE84");  // 0x710027AE84
    SlotHandle& operator=(SlotHandle&& o) __asm__("Fn_710027AE30");  // 0x710027AE30
};

class SlotWorld {
public:
    u8 _000[0x38];
    u8 mLoader[0x6F02D0 - 0x38];  // 0x38
    void* mPending;               // 0x6F02D0
    u8 _6F02D8[0x6F0934 - 0x6F02D8];
    s32 mPhase;                   // 0x6F0934, 11 = ready
};

u32 StartWorld(SlotWorld* world, bool force) __asm__("_Z11Init11DE168P10Obj11DE168f");  // 0x71011DE168
void UpdatePending(SlotWorld* world, f32 dt) __asm__("Fn_71011DEE94");  // 0x71011DEE94
u32 IsSettled(SlotWorld* world) __asm__("Fn_7100279978");  // 0x7100279978
u32 UpdateLoader(void* loader, SlotWorld* world, f32 dt) __asm__("Fn_710027B95C");  // 0x710027B95C

struct SlotStages279580 {
    SlotHandle mSlots[5];  // 0x00
    u32 mStage;            // 0x50

    void Update(f32 dt);
};

// 0x7100279580
void SlotStages279580::Update(f32 dt) {  // hot
    u32 done;
    switch (mStage) {
    case 0:
        done = ~0u;
        for (s32 i = 0; i < 5; i++) {
            SlotWorld* w = mSlots[i].mObject;
            if (w && w->mPhase != 11)
                done &= StartWorld(w, false);  // cold
        }
        break;
    case 1:
        done = ~0u;
        for (s32 i = 0; i < 5; i++) {
            SlotWorld* w = mSlots[i].mObject;
            if (w && w->mPending) {
                UpdatePending(w, dt);  // cold
                done = 0;  // cold
            }
        }
        break;
    case 2:
        done = ~0u;
        for (s32 i = 0; i < 5; i++) {
            SlotWorld* w = mSlots[i].mObject;
            if (w)
                done &= IsSettled(w);
        }
        break;
    case 3:
        done = ~0u;
        for (s32 i = 0; i < 5; i++) {
            SlotWorld* w = mSlots[i].mObject;
            if (w)
                done &= UpdateLoader(w->mLoader, w, dt) ^ 1;
        }
        if (!(done & 1))
            return;
        for (s32 i = 0; i < 5; i++)
            mSlots[i] = SlotHandle(gNullSharedControl.Ref());
        mStage++;
        return;
    default:
        return;
    }
    if (!(done & 1))
        return;
    mStage++;
}
