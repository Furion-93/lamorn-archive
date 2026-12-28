// Reads two values of a linked entity's key/value lists; true when both exist. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "util/Opaque.h"

struct KeyValueLists;
u32 GetComponentOfType(const KeyValueLists* lists, u32 key)
    __asm__("_Z17LookupValue3ADE40PK19KeyValueLists3ADE40j");  // 0x71003ADE40

class Entity {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();  // +0x10

    u8 _08[0x18];
    const KeyValueLists* mLists;  // 0x20
};

struct Reader {
    u8 _00[0xA8];
    u32 mHandle;  // 0xA8
    u32 mValueA;  // 0xAC
    u32 mValueB;  // 0xB0
};

bool ReadValues(Reader* self, EntityWorld* world)
    __asm__("_Z16ReadValues613B90P12Reader613B90P11World613B90");  // 0x7100613B90

// M: the original keeps a branch for the second test (early SimplifyCFG folds it into ccmn/cset
// before the profile applies); x19/x20 swapped
// 0x7100613B90
bool ReadValues(Reader* self, EntityWorld* world) {
    Entity* e = (Entity*)world->mEntries[SlotOf(self->mHandle)].mEntity;
    (void)e->GetTypeId();
    const KeyValueLists* lists = e->mLists;
    bool ok = (self->mValueA = GetComponentOfType(lists, kTypeSight)) != kNullHandle;
    if ((self->mValueB = GetComponentOfType(lists, kTypeMovement)) == kNullHandle)
        return false;
    return ok;
}

struct SwappedReader {
    u8 _00[0xC8];
    u32 mHandle;  // 0xC8
    u32 mValueB;  // 0xCC
    u32 mValueA;  // 0xD0
    u32 mValueD;  // 0xD4
    u32 mValueC;  // 0xD8
};

bool ReadValues7A73C4(SwappedReader* self, EntityWorld* world)
    __asm__("_Z16ReadValues7A73C4P12Reader7A73C4P11World613B90");  // 0x71007A73C4

// four values; false when any is missing (m: x20/x21 swapped; the empty asm keeps the branches)
// 0x71007A73C4
bool ReadValues7A73C4(SwappedReader* self, EntityWorld* world) {  // hot
    Entity* e = (Entity*)world->mEntries[SlotOf(self->mHandle)].mEntity;
    (void)e->GetTypeId();
    const KeyValueLists* lists = e->mLists;
    bool ok = (self->mValueA = GetComponentOfType(lists, kTypeSight)) != kNullHandle;
    if ((self->mValueB = GetComponentOfType(lists, kTypeMovement)) == kNullHandle)
    {
        ok = false;  // cold
        __asm__ volatile("");  // cold
    }
    if ((self->mValueC = GetComponentOfType(lists, 0x84C4EDE1)) == kNullHandle)
    {
        ok = false;  // cold
        __asm__ volatile("");  // cold
    }
    if ((self->mValueD = GetComponentOfType(lists, kTypeAnimatedModel)) == kNullHandle)
    {
        ok = false;  // cold
        __asm__ volatile("");  // cold
    }
    return ok;
}
