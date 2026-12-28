// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

void EnsureRecords(void*) __asm__("Fn_710017316C");

struct ObjFA66C0 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    u64 mUnk48;  // 0x48
};

void InitFA66C0(ObjFA66C0* self, u8* a1) __asm__("_Z10InitFA66C0P9ObjFA66C0Ph");

// 0x7100FA66C0
[[gnu::cold]] void InitFA66C0(ObjFA66C0* self, u8* a1) {  // hot 1000000
    bool live = (self->mUnk1C & 0xF8) == 0xD8;
    EntityBase* owner = ((EntityWorld*)a1)->mEntries[self->mUnk38 & 0x1FFFF].mEntity;
    owner->GetTypeId();
    u16* it = At<u16*>(owner, 0x1C8);
    for (u16* end = it + At<s32>(owner, 0x1C0); it != end; ++it) {
        u32 slot = *it;
        u8** records = At<u8**>(a1, 0x6F02B8);
        if (records == nullptr) {
            EnsureRecords(a1);  // cold
            records = At<u8**>(a1, 0x6F02B8);  // cold
        }
        u32 id = ((u32*)self->mUnk48)[slot];
        if (id == 0xFFFFFFFF)
            continue;
        u8* record = records[(id & 0x7FF) + 2];
        if (record == nullptr || At<u32>(record, 0) != id)
            continue;
        u32 old = At<u32>(record, 0x10);
        if (old == 2 || old == (u32)live)
            continue;
        At<u32>(record, 0x10) = live;
        At<u64>(record, 0x18) |= 0x4000000;
    }
}
