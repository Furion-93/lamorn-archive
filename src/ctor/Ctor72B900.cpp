// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_710072BA88(u64, void*, f32) __asm__("Fn_710072BA88");
u64 ResolveTarget(u64, u64, u64, u64) __asm__("_Z13ResolveTargetP11ObjectTableP11ParamSourcePK9ParamUseri");

struct Obj72B900 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u32 Init72B900(Obj72B900* self, u64 a1, u64 a2, u64 a3) __asm__("_Z10Init72B900P9Obj72B900mmm");

// 0x710072B900
u32 Init72B900(Obj72B900* self, u64 a1, u64 a2, u64 a3) {  // hot
    alignas(16) u8 frame[0x10];
    u64 r0 = ResolveTarget(a1, a2, a3, (u64)At<u32>((u8*)self->mUnk08, 0xC));
    if (r0 == 0)
        return (u32)r0;
    u64 r1 = ResolveTarget(a1, a2, a3, (u64)At<u32>((u8*)self->mUnk08, 0x8));
    if (r1 == 0)
        return (u32)r1;
    u32 v9 = ((const ParamSet*)r1)->GetCounted(0xD0368513);  // inline GetCounted
    EntityBase* entity = FindTypedEntityTwiceOnce((EntityWorld*)a1, v9, 0xD0368513);
    if (!entity)
        return 0;
    u8* v17 = At<u8*>(r0, 0x38);
    At<u64>(frame, 0) = At<u64>(v17, 0x3C);
    At<u32>(frame, 0x8) = At<u32>(v17, 0x44);
    return ((u32)(((u32)(Fn_710072BA88(At<u64>(entity, 0xA8), frame, 0.0f)) == 0) ? 1 : 0));
}
