// Steps five world slots through four stages together: each stage asks every filled slot whether it is
// done (and pushes it on otherwise); once all are, the next stage starts. The last one empties the slots.
// Names are guesses.
#include "game/EntityWorld.h"
#include "util/SharedHandle.h"

struct SlotHandle {
    SharedControl* mControl;
    EntityWorld* mObject;

    SlotHandle(SharedControl* control) : mControl(control), mObject(nullptr) {}
    ~SlotHandle() __asm__("Fn_710027AE84");  // 0x710027AE84
    SlotHandle& operator=(SlotHandle&& o) __asm__("Fn_710027AE30");  // 0x710027AE30
};

u32 StartWorld(EntityWorld* world, bool force) __asm__("_Z11Init11DE168P10Obj11DE168f");  // 0x71011DE168
void UpdateSaveRequest(EntityWorld* world, f32 dt) __asm__("Fn_71011DEE94");  // 0x71011DEE94
u32 IsSettled(EntityWorld* world) __asm__("Fn_7100279978");  // 0x7100279978
u32 UpdateLoader(void* table, EntityWorld* world, f32 dt) __asm__("Fn_710027B95C");  // 0x710027B95C

struct SlotStages {
    enum Stage : u32 { kStart, kSave, kSettle, kLoad };

    SlotHandle mSlots[5];  // 0x00
    u32 mStage;            // 0x50, Stage

    void Update(f32 dt) __asm__("_ZN16SlotStages2795806UpdateEf");  // 0x7100279580
};

// 0x7100279580
void SlotStages::Update(f32 dt) {  // hot
    u32 done;
    switch (mStage) {
    case kStart:
        done = ~0u;
        for (s32 i = 0; i < 5; i++) {
            EntityWorld* w = mSlots[i].mObject;
            if (w && w->mPhase != EntityWorld::kReady)
                done &= StartWorld(w, false);  // cold
        }
        break;
    case kSave:
        done = ~0u;
        for (s32 i = 0; i < 5; i++) {
            EntityWorld* w = mSlots[i].mObject;
            if (w && w->mSaveRequest) {
                UpdateSaveRequest(w, dt);  // cold
                done = 0;  // cold
            }
        }
        break;
    case kSettle:
        done = ~0u;
        for (s32 i = 0; i < 5; i++) {
            EntityWorld* w = mSlots[i].mObject;
            if (w)
                done &= IsSettled(w);
        }
        break;
    case kLoad:
        done = ~0u;
        for (s32 i = 0; i < 5; i++) {
            EntityWorld* w = mSlots[i].mObject;
            if (w)
                done &= UpdateLoader(w->mObjectTable, w, dt) ^ 1;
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
