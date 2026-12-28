// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u32 G_71019EF280 __asm__("g_71019EF280");
u64 Fn_71007A67D8(u64, u64, void*) __asm__("Fn_71007A67D8");

struct Obj1219270 {
    u8 mPad0[0x658];
    u32 mUnk658;  // 0x658
};

void Fn_7101219270(Obj1219270* self, u8* a1) __asm__("Fn_7101219270");

// 0x7101219270
void Fn_7101219270(Obj1219270* self, u8* a1) {  // hot
    u32 handle = self->mUnk658;
    EntityEntry* table = ((EntityWorld*)a1)->mEntries;
    EntityBase* e;
    if (handle != 0xFFFFFFFF && (e = table[handle & 0x1FFFF].mEntity) && e->mHandle == handle && (e->mFlags & 6) == 2) {
        if (ParamSet* params = At<ParamSet*>(e, 0x20)) {
            u32 ownerHandle = params->GetCounted(0xB692D28B);  // inline GetCounted
            EntityBase* owner = FindTypedEntityOnceIn(table, ownerHandle, 0xB692D28B);
            if (owner && (u32)owner->GetTypeId() == 0xB692D28B) {
                u32 other = At<const ParamSet*>(owner, 0x20)->GetCounted(0x3613BF1);  // inline GetCounted
                if (EntityBase* target = FindTypedEntityOnceIn(table, other, 0x3613BF1))
                    Fn_71007A67D8((u64)target, (u64)G_71019EF280, a1);
            }
        }
    }
    self->mUnk658 = 0xFFFFFFFF;
}
