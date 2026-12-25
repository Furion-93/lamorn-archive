// Maps a value through the enum table of the target of an object's linked entity (work3). Names are
// guesses.
#include "game/EntityWorld.h"

struct OptionalU32 {
    u32 value;
    bool has;
};
struct EnumMapTable;
struct TargetUser54BCE0;

OptionalU32 FindEnumValue(const EnumMapTable* t, u32 value);  // 0x71002788CC
EntityBase* CastEntity54BD10(EntityBase* e);  // 0x710054BD10
void* GetTarget54BCE0(TargetUser54BCE0* u, EntityWorld* world);  // 0x710054BCE0

struct OwnerA620DC {
    u8 unk00[0x1050];
    u32 mEntity;  // 0x1050
};

OptionalU32 TargetEnumA620DC(OwnerA620DC* o, EntityWorld* world, u32 value);  // 0x7100A620DC

// 0x7100A620DC
OptionalU32 TargetEnumA620DC(OwnerA620DC* o, EntityWorld* world, u32 value) {
    u32 handle = o->mEntity;
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2)
        e = nullptr;  // cold
    u8* target = (u8*)GetTarget54BCE0((TargetUser54BCE0*)CastEntity54BD10(e), world);
    if (!target)
        return {0, false};
    return FindEnumValue((const EnumMapTable*)(target + 0x3F8), value);
}
