// Whether the action that belongs to an object's current state (0x1F4) is held: states 1-2 use the
// fire action, 3-4, 5-6 and 7-8 three alternative actions. Names are guesses.
#include "input/ActionMap.h"

struct StateActionNames {
    u8 unk00[0xD4];
    u32 mFire;   // 0xD4
    u8 unkD8[0x1C4 - 0xD8];
    u32 mAltC;   // 0x1C4
    u8 unk1C8[0x10];
    u32 mAltD;   // 0x1D8
    u8 unk1DC[0x10];
    u32 mAltF;   // 0x1EC
};

struct StateActionOwner {
    u8 unk00[0x30];
    StateActionNames* mNames;  // 0x30
    u8 unk38[0x1F4 - 0x38];
    u32 mState;                // 0x1F4
};

struct StateActionMapHolder {
    u8 unk00[0x7F5F0];
    ActionMap* mMap;  // 0x7F5F0
};
struct StateActionContextInner {
    u8 unk00[8];
    StateActionMapHolder* mHolder;  // 0x08
};
struct StateActionContext {
    u8 unk00[0x10];
    StateActionContextInner* mInner;  // 0x10
};

bool IsStateActionActive(const StateActionOwner* owner, const StateActionContext* ctx);  // 0x7100299B84

// 0x7100299B84
bool IsStateActionActive(const StateActionOwner* owner, const StateActionContext* ctx) {
    u32 hash;
    switch (owner->mState) {
    case 1:
    case 2:
        hash = owner->mNames->mFire;
        break;
    case 3:
    case 4:
        hash = owner->mNames->mAltC;
        break;
    case 5:
    case 6:
        hash = owner->mNames->mAltD;
        break;
    case 7:
    case 8:
        hash = owner->mNames->mAltF;
        break;
    default:
        return false;
    }
    return ctx->mInner->mHolder->mMap->IsActive(hash);
}
