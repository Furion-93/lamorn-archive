// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct ObjF81FCC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x224];
    u32 mUnk24C;  // 0x24C
};

void InitF81FCC(ObjF81FCC* self, u8* a1) __asm__("_Z10InitF81FCCP9ObjF81FCCPh");

// 0x7100F81FCC
void InitF81FCC(ObjF81FCC* self, u8* a1) {  // hot
    u32 v6 = ((const ParamSet*)self->mUnk20)->GetCounted(0x2095A979);  // inline GetCounted
    EntityEntry* table = ((EntityWorld*)a1)->mEntries;
    EntityBase* entity = FindTypedEntityTwiceOnceIn(table, v6, 0x2095A979);
    if (!(!entity)) {
        u32 v14 = At<u32>(entity, 0x120);
        if (!(v14 == 0xFFFFFFFF)) {
            u8* v15 = At<u8*>(((u8*)((u64)&((Elem10*)(a1 + 0x570160))[v14 & 0x1FFFF])), 0);
            if (v15 != 0 && At<u32>(v15, 0x18) == v14 && (At<u8>(v15, 0x1C) & 6) == 2) {
                u8* v18 = At<u8*>(v15, 0x20);
                if (v18 != 0 && (At<u8>(v18, 0x1C) & 0xF8) == 0xD8)
                    self->mUnk24C = At<u32>(v18, 0x18);
            }
        }
    }
}
