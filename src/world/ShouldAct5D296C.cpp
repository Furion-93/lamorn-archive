// Decides from the state of a controller whether it may act: not while state 1 runs its timer; when
// the entity of its params carries the key of its descriptor (and flag 0x25E is clear), or 0x284 is set
// with mode 0x12C other than 1, only when the handle at 0x104 is not of kind 0xD8. Names are guesses.
#include "game/EntityWorld.h"

struct ParamSet;

EntityBase* FindEntity(const ParamSet* params, EntityWorld* world)
    __asm__("_Z16FindEntity5D2A20RK8ParamSetP11EntityWorld");  // 0x71005D2A20
bool OwnerIsActive(EntityWorld* world, u32 handle) __asm__("_Z20OwnerIsKindD8_5D2B20P11EntityWorldj");  // 0x71005D2B20

struct KeyFlagTable {
    // KeyFlagTable::IsFlagged
    bool IsFlagged(const u32& key) const __asm__("_ZNK12KeyFlagTable9IsFlaggedERKj");  // 0x71002F946C
};

struct KeyedEntity : EntityBase {
    KeyFlagTable& GetKeys() { return *(KeyFlagTable*)&mUnk38[0xA8 - 0x38]; }
};

struct Desc {
    u8 _00[0x1C];
    u32 mKey;  // 0x1C
};

struct Controller {
    u8 _00[0x20];
    const ParamSet* mParams;  // 0x20
    u8 _28[8];
    Desc* mDesc;              // 0x30
    u8 _38[0x104 - 0x38];
    u32 mHandle;              // 0x104
    u8 _108[0xC];
    s32 mState;               // 0x114
    u8 _118[0x14];
    s32 mMode;                // 0x12C
    u8 _130[0x25E - 0x130];
    bool mBlocked;            // 0x25E
    u8 _25F[0x284 - 0x25F];
    bool mForce;              // 0x284
    u8 _285[3];
    f32 mTimer;               // 0x288

    bool MayAct(EntityWorld* world) const __asm__("_ZNK16Controller5D296C6MayActEP11EntityWorld");  // 0x71005D296C
};

// 0x71005D296C
bool Controller::MayAct(EntityWorld* world) const {
    bool result;
    if (mState != 1 ||
        !(mTimer > 0.0f)) {
        bool check = true;
        if (EntityBase* e = FindEntity(mParams, world)) {
            check = ((KeyedEntity*)e)->GetKeys().IsFlagged(mDesc->mKey) && !mBlocked;
            if (mForce)
                check = mMode == 1 ? check : true;  // warm 600
        }
        if (check)
            result = !OwnerIsActive(world, mHandle);
        else
            result = true;
    } else {
        result = false;  // cold
    }
    return result;
}
