// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u32 Fn_71007C39D8(u64, u64) __asm__("Fn_71007C39D8");

struct Obj7C3888 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

void Get7C3888(Obj7C3888* self, u8* a1, u64 a2);

// 0x71007C3888
void Get7C3888(Obj7C3888* self, u8* a1, u64 a2) {  // hot
    EntityEntry* table = ((EntityWorld*)a1)->mEntries;
    EntityBase* owner = FindLiveEntityRareIn(table, a2);
    if (!owner)
        return;
    u8* v3 = At<u8*>(owner, 0x20);
    if (v3 == 0)
        return;
    u32 v9 = ((const ParamSet*)v3)->GetCounted(0x9E20D0AF);  // inline GetCounted
    EntityBase* entity = FindTypedEntityOnceIn(table, v9, 0x9E20D0AF);  // count 1001
    if (!entity)
        return;
    u8* v15 = (u8*)self->mUnk20;
    void* m15;
    if (v15 != 0) {
        m15 = v15 + 0x18;  // cold
    } else {
        m15 = kNoParam;
    }
    Fn_71007C39D8((u64)entity, (u64)(At<u32>(m15, 0)));
}
