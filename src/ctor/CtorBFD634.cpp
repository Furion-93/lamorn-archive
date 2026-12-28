// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_7100A0C9F4(u64, void*, u64) __asm__("Fn_7100A0C9F4");
u64 ParamEntity856FB0(u64, void*) __asm__("_Z17ParamEntity856FB0PK8ParamSetP11EntityWorld");

struct ObjBFD634 {
    u8 mPad00[0xEC];
    u32 mUnkEC;  // 0xEC
    u8 mPadF0[0x44];
    u32 mUnk134;  // 0x134
};

void Fn_7100BFD634(ObjBFD634* self, u8* a1) __asm__("Fn_7100BFD634");

// 0x7100BFD634
void Fn_7100BFD634(ObjBFD634* self, u8* a1) {
    EntityEntry* table = ((EntityWorld*)a1)->mEntries;
    u32 v0 = self->mUnkEC;
    if (v0 == 0xFFFFFFFF)
        return;
    u64 v1 = (u64)table[v0 & 0x1FFFF].mEntity;
    if (v1 == 0 || At<u32>(v1, 0x18) != v0 || (At<u8>(v1, 0x1C) & 6) != 2 ||
        (u32)(((EntityBase*)v1)->GetTypeId()) != 0x5453C979) {
        return;
    }
    u32 v6 = self->mUnk134;
    if (v6 == 0xFFFFFFFF)
        return;
    u64 v7 = (u64)table[v6 & 0x1FFFF].mEntity;
    if (v7 == 0 || At<u32>(v7, 0x18) != v6 || (At<u8>(v7, 0x1C) & 6) != 2 ||
        (u32)(((EntityBase*)v7)->GetTypeId()) != 0x931B692F) {
        return;
    }
    u32 v12 = At<u32>(v7, 0x27C);
    if (v12 == 0xFFFFFFFF)
        return;
    u8* v13 = (u8*)table[v12 & 0x1FFFF].mEntity;
    if (v13 == 0 || At<u32>(v13, 0x18) != v12 || (At<u8>(v13, 0x1C) & 6) != 2)
        return;
    u64 v16 = At<u64>(v13, 0x20);
    if (v16 == 0)
        return;
    u64 r2 = ParamEntity856FB0(v16, a1);
    if (r2 == 0)
        return;
    Fn_7100A0C9F4(v1, a1, r2);
}
