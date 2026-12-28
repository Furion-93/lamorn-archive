// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u32 HandleResolver_Resolve(u64, void*) __asm__("_ZN14HandleResolver7ResolveEP11EntityWorld");
u64 LookupValue3ADE40(u64, u64) __asm__("_Z17LookupValue3ADE40PK19KeyValueLists3ADE40j");

struct Obj4BA87C {
    u8 mPad00[0x74];
    u32 mUnk74;  // 0x74
    u8 mPad78[0x8];
    u32 mUnk80;  // 0x80
};

struct Arg2_4BA87C {
    u8 mPad00[0x24C];
    u32 mUnk24C;  // 0x24C
};

void Fn_71004BA87C(Obj4BA87C* self, u8* a1, Arg2_4BA87C* a2) __asm__("Fn_71004BA87C");

// 0x71004BA87C
void Fn_71004BA87C(Obj4BA87C* self, u8* a1, Arg2_4BA87C* a2) {  // hot
    u32 v0 = self->mUnk80;
    EntityEntry* table = ((EntityWorld*)a1)->mEntries;
    u64 v1 = (u64)table[v0 & 0x1FFFF].mEntity;
    ((EntityBase*)v1)->GetTypeId();
    u32 v4 = At<u32>(v1, 0x468);
    u32 m19;
    if (v4 == 0xFFFFFFFF) {
        u64 v6 = (u64)table[(u32)self->mUnk74 & 0x1FFFF].mEntity;  // warm 10
        u64 v8 = At<u64>(At<u64>(v6, 0), 0x10);  // warm 10
        ((void (*)(u64))v8)(v6);  // warm 10
        u32 r2 = HandleResolver_Resolve(v6, a1);  // warm 10
        EntityBase* entity = FindLiveEntityRareIn(table, r2);  // warm 10
        if (!entity) {  // warm 10
            m19 = r2;  // warm 10
        } else {  // warm 10
            u64 v9 = (u64)entity;  // warm 10
            u64 v12 = At<u64>(v9, 0x20);  // warm 10
            if (v12 == 0) {  // warm 10
                m19 = r2;  // warm 10
            } else {  // warm 10
                u64 r3 = LookupValue3ADE40(v12, 0xD898656D);  // warm 10
                if ((u32)((u32)r3 + 1) == 0) {  // warm 10
                    m19 = r2;  // warm 10
                } else {  // warm 10
                    u64 t10 = (u64)(a1) + 0x6F0268;  // warm 10
                    u64 v14 = At<u64>(At<u64>(t10, 0), 0x20);  // warm 10
                    u32 m0 = v14 == 0 ? r2 : At<u32>(v14, 0x18);  // warm 10
                    m19 = m0;  // warm 10
                }
            }
        }
    } else {
        m19 = v4;
    }
    a2->mUnk24C = m19;
}
