// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"
#include "game/EntityLookup.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

u32 LookupValue3ADE40(u64, u64) __asm__("_Z17LookupValue3ADE40PK19KeyValueLists3ADE40j");

struct Obj6854CC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x98];
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
    u32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
};

u64 Fn_71006854CC(Obj6854CC* self, u64 a1) __asm__("Fn_71006854CC");

// 0x71006854CC
u64 Fn_71006854CC(Obj6854CC* self, u64 a1) {
    EntityBase* e = ((EntityWorld*)a1)->mEntries[self->mUnkA8 & 0x1FFFF].mEntity;
    e->GetTypeId();
    u64 params = At<u64>(e, 0x20);
    u32 ok = 1;
    if (At<u8>((u8*)self->mUnk08, 0x59) != 0) {
        self->mUnkAC = LookupValue3ADE40(params, 0xB1A9ECED);  // warm 1
        if (self->mUnkAC == 0xFFFFFFFF)  // warm 1
            ok = Opaque(0u);  // cold
    }
    self->mUnkB0 = LookupValue3ADE40(params, 0xD0368513);
    if (self->mUnkB0 == 0xFFFFFFFF)
        ok = Opaque(0u);  // cold
    self->mUnkB4 = LookupValue3ADE40(params, 0x2A7E80CC);
    if (self->mUnkB4 == 0xFFFFFFFF)
        ok = Opaque(0u);  // cold
    return ok;
}
