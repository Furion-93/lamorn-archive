// The mode of an entry: its own value when set, otherwise looked up from the linked entity of a
// specific type (3 when there is none). Names are guesses.
#include "types.h"

extern const u32 g_71013CFE18[];  // 0x71013CFE18, mode per entity state

class Entity5D2848 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();  // +0x10

    u8 _08[0x10];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C
    u8 _1D[0x1DD8 - 0x1D];
    s32 mState;  // 0x1DD8
};

struct Slot5D2848 {
    Entity5D2848* mObject;
    u64 unk08;
};

struct World5D2848 {
    u8 unk000000[0x570160];
    Slot5D2848 mSlots[0x18000];  // 0x570160, indexed by handle & 0x1FFFF

    Entity5D2848* Live(u32 handle) {
        if (handle == 0xFFFFFFFF)
            return nullptr;
        Entity5D2848* obj = mSlots[handle & 0x1FFFF].mObject;
        if (!obj || obj->mId != handle || (obj->mFlags & 6) != 2)
            return nullptr;
        return obj;
    }
};

struct Entry5D2848 {
    u32 mKey;
    u32 mMode;  // 0x04
};

struct Mode5D2848 {
    u32 mValue;
    u32 mKind;
    Mode5D2848(u32 value, u32 kind) : mValue(value), mKind(kind) {}
    Mode5D2848(const Mode5D2848& o) : mValue(o.mValue), mKind(o.mKind) {}
};

struct Owner5D2848 {
    u8 _00[0x60];
    u32 mLinked;  // 0x60

    Mode5D2848 GetMode(World5D2848* world, const Entry5D2848* entries, u32 index);  // 0x71005D2848
};

// M: block layout only (the original puts the mode-3 block after the ret)
// 0x71005D2848
Mode5D2848 Owner5D2848::GetMode(World5D2848* world, const Entry5D2848* entries, u32 index) {  // hot
    u32 mode = entries[index].mMode;
    if (mode == 0) {
        Entity5D2848* e = world->Live(mLinked);
        if (e && e->GetTypeId() == 0x4A8D8E14)
            mode = g_71013CFE18[e->mState];
        else
            mode = 3;
    }
    return Mode5D2848(mode, 4);
}
