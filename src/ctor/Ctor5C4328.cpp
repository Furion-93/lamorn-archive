// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_7100A1B804(u64) __asm__("Fn_7100A1B804");
u64 FlaggedKeyTable_IsFlagged(u64, void*) __asm__("_ZNK15FlaggedKeyTable9IsFlaggedERKj");
u32 IsIdle2E794C(u64) __asm__("_Z12IsIdle2E794CPK11State2E794C");

struct Obj5C4328 {
    u8 mPad00[0x128];
    u32 mUnk128;  // 0x128
    u8 mPad12C[0x2C];
    u32 mUnk158;  // 0x158
};

u32 Get5C4328(Obj5C4328* self, u64 a1);

// 0x71005C4328
u32 Get5C4328(Obj5C4328* self, u64 a1) {  // hot
    if (self->mUnk158 != 0xFFFFFFFF) {  // cold
        u64 part = Fn_7100A1B804((u64)FindLiveEntityRare((EntityWorld*)a1, self->mUnk158));  // cold
        if (At<u8>(part, 0x194C) == 0)  // cold
            return IsIdle2E794C(part);  // cold
        return 1;  // cold
    }
    EntityBase* e = FindTypedEntityOnce((EntityWorld*)a1, self->mUnk128, 0xC0AF4F1D);
    u32 has;
    u32 flag;
    if (e) {
        u8* params = At<u8*>(e, 0x30);
        if (FlaggedKeyTable_IsFlagged((u64)e, params + 0xA4) & 1)
            flag = Opaque((u32)1);  // warm 1
        else
            flag = (u32)FlaggedKeyTable_IsFlagged((u64)e, params + 0x90);
        has = 1;
    } else {
        has = 0;
    }
    asm("" : "+r"(has));
    return has & flag;
}
