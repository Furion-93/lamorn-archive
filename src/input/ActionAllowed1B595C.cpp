// Whether an action is active and allowed for the current input device: the action (its name hash at
// +8 of the object at +0x30) must have a positive value in the action map, and the device mode (the
// highest of flag bits 0..8, at least 0) must not be 2 or 4; true without a device. Names are guesses.
#include "input/ActionMap.h"

struct InputDevice1B595C {
    u8 unk00[0x98];
    u32 mFlags;  // 0x98
};

struct InputOwner1B595C {
    u8 unk00[0x1A0];
    InputDevice1B595C* mDevice;  // 0x1A0
};

struct InputTables1B595C {
    InputOwner1B595C* mOwner;  // 0x00
    u8 unk08[0x18];
    ActionMap* mActions;       // 0x20
};

struct WorldRef1B595C {
    u64 unk00;
    u8* mTables;  // 0x08
};

struct Context1B595C {
    u8 unk00[0x10];
    WorldRef1B595C* mWorld;  // 0x10
};

struct ActionRef1B595C {
    u64 unk00;
    u32 mHash;  // 0x08
};

struct Obj1B595C {
    u8 unk00[0x30];
    ActionRef1B595C* mAction;  // 0x30
};

namespace {

inline s32 HighestFlag1B595C(u32 flags) {
    for (s32 i = 8; i >= 0; i--) {
        if (flags & (1u << i))
            return i;
    }
    return -1;
}

}  // namespace

bool IsActionAllowed1B595C(Obj1B595C* self, Context1B595C* ctx) __asm__("Fn_71001B595C");

// M: the original if-converts the binary search (csel) and keeps the table base in x8
// 0x71001B595C
bool IsActionAllowed1B595C(Obj1B595C* self, Context1B595C* ctx) {  // hot
    u32 hash = self->mAction->mHash;
    if (hash == kNoAction)
        return false;
    InputTables1B595C* tables = (InputTables1B595C*)(ctx->mWorld->mTables + 0x7F5D0);
    const ActionMap* map = tables->mActions;
    ActionKey* it = map->mKeys;
    ActionKey* end = map->mKeys + map->mCount;
    if (map->mCount >= 1) {
        long n = (u64)((u8*)end - (u8*)it) / sizeof(ActionKey);
        do {
            long half = (u64)n >> 1;
            ActionKey* mid = it + half;
            if (mid->hash < hash) {  // count 10000
                it = mid + 1;
                n = n - half - 1;
            } else {
                n = half;  // count 5000
            }
        } while (n > 0);  // count 10000
    }
    if (it == end || hash < it->hash || !map->mValues)
        return false;
    ActionValue* v = &map->mValues[it - map->mKeys];
    if (!(v->value > 0.0f))
        return false;
    InputDevice1B595C* dev = tables->mOwner->mDevice;
    if (!dev)
        return true;
    s32 mode = HighestFlag1B595C(dev->mFlags);
    if (mode < 0)
        mode = 0;
    return mode != 2 && mode != 4;
}
