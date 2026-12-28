// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct ObjFF560C {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
};

u32 GetFF560C(ObjFF560C* self, u8* a1);

// 0x7100FF560C
u32 GetFF560C(ObjFF560C* self, u8* a1) {  // hot
    EntityEntry* table = ((EntityWorld*)a1)->mEntries;
    u32 handle = self->mUnk08;
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = table[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2)
        return 0;
    const ParamSet* params = At<const ParamSet*>(e, 0x20);
    if (params == nullptr)
        return 0;
    u32 link = params->GetCounted(0x5453C979);  // inline GetCounted
    if (link == 0xFFFFFFFF)
        return 0;
    EntityBase* linked = table[link & 0x1FFFF].mEntity;  // cold
    if (!linked || linked->mHandle != link || (linked->mFlags & 6) != 2 ||  // cold
        linked->GetTypeId() != 0x5453C979 || linked->GetTypeId() != 0x5453C979)  // cold
        return 0;  // cold
    return At<u32>(linked, 0x5C) != 0xFFFFFFFF;  // cold
}
