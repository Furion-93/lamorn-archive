// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Obj7A5240 {
    u8 mPad00[0xB0];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

Floats3f Fn_71007A5240(Obj7A5240* self, u64 a1) __asm__("Fn_71007A5240");

// 0x71007A5240
Floats3f Fn_71007A5240(Obj7A5240* self, u64 a1) {
    u32 handle = ((const ParamSet*)self)->GetCounted(0xD77368BB);  // inline GetCounted
    EntityBase* e = FindTypedEntityOnce((EntityWorld*)a1, handle, 0xD77368BB);
    if (!e)
        return {0.0f, 0.0f, 0.0f};
    f32 x = 0.0f, y = 0.0f, z = 0.0f;
    if (e->GetTypeId() == 0xD77368BB) {  // warm 10
        x = At<f32>(e, 0x370) + At<f32>(e, 0x37C);
        y = At<f32>(e, 0x374) + At<f32>(e, 0x380);
        z = At<f32>(e, 0x378) + At<f32>(e, 0x384);
        x += At<f32>(e, 0x388);
        y += At<f32>(e, 0x38C);
        z += At<f32>(e, 0x390);
    }
    return {x, y, z};
}
