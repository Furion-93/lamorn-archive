// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Obj121A108 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Get121A108(Obj121A108* self, u64 a1, u64 a2, u8* a3);

// 0x710121A108
u32 Get121A108(Obj121A108* self, u64 a1, u64 a2, u8* a3) {  // hot
    const ParamSet* params = (const ParamSet*)self->mUnk20;
    u32 handle = params->GetCounted(0xAC126D56);  // inline GetCounted
    EntityBase* e = FindTypedEntityTwiceOnce((EntityWorld*)a1, handle, 0xAC126D56);
    if (!e)
        return 0;
    if (At<s32>(e, 0x138) >= 1) {
        u64 own = self->mUnk30;  // warm 10
        u32 kind = At<u32>(a3, 0x8C);  // warm 10
        if (kind != At<u32>(own, 0x560))  // warm 10
            return 0;  // warm 10
        asm("");  // warm 10
        return 1;  // warm 10
    }
    return 0;
}
