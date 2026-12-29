// The mode of an entry: its own value when set, otherwise looked up from the linked entity of a
// specific type (3 when there is none). Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"

extern const u32 kModeOfState[] __asm__("g_71013CFE18");  // 0x71013CFE18, mode per entity state

// a component of type kTypeDamageHandler
class Entity {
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

// the entity when it is alive
[[gnu::always_inline]] static inline Entity* FindAlive(EntityWorld* world, u32 handle) {
    if (handle == kNullHandle)
        return nullptr;
    return (Entity*)FindAliveEntity(world, handle);
}

struct Entry {
    u32 mKey;
    u32 mMode;  // 0x04
};

struct Mode {
    u32 mValue;
    u32 mKind;
    Mode(u32 value, u32 kind) : mValue(value), mKind(kind) {}
    Mode(const Mode& o) : mValue(o.mValue), mKind(o.mKind) {}
};

struct Owner {
    u8 _00[0x60];
    u32 mLinked;  // 0x60

    Mode GetMode(EntityWorld* world, const Entry* entries, u32 index)
        __asm__("_ZN11Owner5D28487GetModeEP11World5D2848PK11Entry5D2848j");  // 0x71005D2848
};

// M: block layout only (the original puts the mode-3 block after the ret)
// 0x71005D2848
Mode Owner::GetMode(EntityWorld* world, const Entry* entries, u32 index) {  // hot
    u32 mode = entries[index].mMode;
    if (mode == 0) {
        Entity* e = FindAlive(world, mLinked);
        if (e && e->GetTypeId() == kTypeDamageHandler)
            mode = kModeOfState[e->mState];
        else
            mode = 3;
    }
    return Mode(mode, 4);
}
