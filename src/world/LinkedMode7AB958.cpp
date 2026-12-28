// A mode value (tagged 4) for an entry: the entry's own value when set, else from the entity of type
// kTypeAnimatedModel behind the owner's handle: its fixed value (+0x39C) when +0x3A0 is set, else 2 when both
// +0x394 and +0x398 are set, else 1 (also without the entity). Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"

struct ModeEntity {
    u8 _000[0x394];
    s32 mA;        // 0x394
    u8 mB;         // 0x398
    u8 _399[3];
    u32 mFixed;    // 0x39C
    u8 mHasFixed;  // 0x3A0
};

struct ModeEntry {
    u32 mUnk00;
    u32 mValue;  // 0x04
};

struct TaggedValue {
    u32 mValue;
    u32 mType;
    ~TaggedValue();
};

struct Owner {
    u8 _00[8];
    u32 mHandle;  // 0x08

    TaggedValue Mode(EntityWorld* world, const ModeEntry* entries, u32 index)
        __asm__("_ZN11Owner7AB9584ModeEP11EntityWorldPK15ModeEntry7AB958j");  // 0x71007AB958
};

// 0x71007AB958
TaggedValue Owner::Mode(EntityWorld* world, const ModeEntry* entries, u32 index) {
    u32 value = entries[index].mValue;
    if (value == 0) {
        ModeEntity* e = (ModeEntity*)FindTypedEntityOnce(world, mHandle, kTypeAnimatedModel);
        if (e == nullptr)
            value = 1;  // cold
        else if (e->mHasFixed)
            value = e->mFixed;  // cold
        else
            value = ((e->mB != 0) & (e->mA != 0)) ? 2 : 1;
    }
    return {value, 4};
}
