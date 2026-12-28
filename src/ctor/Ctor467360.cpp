// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u32 KeyFlagSet1CD6D4_Overlaps(void*, void*) __asm__("_ZNK16KeyFlagSet1CD6D48OverlapsEPKS_");

struct Obj467360 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC4];
    u32 mUnkFC;  // 0xFC
};

u32 Get467360(Obj467360* self, u64 a1, u8* a2);

// 0x7100467360
u32 Get467360(Obj467360* self, u64 a1, u8* a2) {  // hot
    if ((At<u8>(a2, 0x1C) & 0xF8) != 0xD8)
        return 0;
    u32 v2 = At<u32>((u8*)self->mUnk30, 0x278);
    if (v2 != 0) {
        if (v2 != 1)
            return 0;
        return At<u32>(a2, 0x18) == self->mUnkFC;
    }
    u32 v10 = ((const ParamSet*)a2)->GetCounted(0x9E20D0AF);  // inline GetCounted
    EntityBase* entity = FindTypedEntityTwiceOnce((EntityWorld*)a1, v10, 0x9E20D0AF);
    if (!entity)
        return 0;
    return KeyFlagSet1CD6D4_Overlaps((u8*)entity + 0xF8, ((u8*)self->mUnk30) + 0x110);
}
