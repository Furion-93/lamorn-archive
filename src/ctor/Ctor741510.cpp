// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

f32 Fn_710056B8E8(u64, u64) __asm__("Fn_710056B8E8");
f32 Fn_710065A43C(u64, u64) __asm__("Fn_710065A43C");
u64 Fn_7100741630(u64) __asm__("Fn_7100741630");
u64 CastEntity56B8F8(u64) __asm__("_Z16CastEntity56B8F8P10EntityBase");
u64 FlaggedU32Table_IsFlagged(void*, void*) __asm__("_ZNK15FlaggedU32Table9IsFlaggedERKj");

struct Obj741510 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x20];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0xC];
    u32 mUnk68;  // 0x68
};

u32 Get741510(Obj741510* self, u64 a1);

// 0x7100741510
u32 Get741510(Obj741510* self, u64 a1) {
    u8* key = (u8*)Fn_7100741630((u64)FindLiveEntityRare((EntityWorld*)a1, self->mUnk58)) + 0x784;
    if (FlaggedU32Table_IsFlagged((u8*)self->mUnk30 + 0x120, key) & 1) {
        u64 part = CastEntity56B8F8((u64)FindLiveEntityRare((EntityWorld*)a1, self->mUnk68));  // cold
        f32 ratio = Fn_710056B8E8(part, a1) / Fn_710065A43C(part, a1);  // cold
        return ratio < 0.5f ? 4 : ratio < 0.75f ? 3 : 2;  // cold
    }
    return 1;
}
