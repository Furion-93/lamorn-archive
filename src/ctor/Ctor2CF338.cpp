// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 ResetLink(u64, void*) __asm__("Fn_71002CF49C");
u64 Fn_71002CF4A0(void*, void*, u64) __asm__("Fn_71002CF4A0");

struct Obj2CF338 {
    u8 mPad00[0xB4];
    u32 mUnkB4;  // 0xB4
    u8 mPadB8[0x348];
    u32 mUnk400;  // 0x400
};

void Fn_71002CF338(Obj2CF338* self, u8* a1) __asm__("Fn_71002CF338");

// 0x71002CF338
void Fn_71002CF338(Obj2CF338* self, u8* a1) {  // hot
    u32 handle = self->mUnkB4;
    EntityEntry* table = ((EntityWorld*)a1)->mEntries;
    EntityBase* own = table[handle & 0x1FFFF].mEntity;
    own->GetTypeId();
    EntityBase* owner = FindTypedEntityOnceIn(table, At<u32>(own, 0x38), 0xC0366DC7);
    if (!owner)
        return;
    if ((Fn_71002CF4A0(self, a1, (u64)owner) & 1) == 0 || (owner->mFlags & 0xF8) != 0xD8)
        self->mUnk400 = 0xFFFFFFFF;
    EntityBase* e = FindTypedEntityOnceIn(table, self->mUnkB4, Opaque(0x71A1C997));
    u32 link = self->mUnk400;
    if (link != 0xFFFFFFFF) {
        if (At<u32>(e, 0x38) != link)  // warm 1
            ResetLink((u64)e, a1);
    } else {
        ResetLink((u64)e, a1);
    }
}
