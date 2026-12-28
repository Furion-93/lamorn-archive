// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 HorizDistA820B4(void*, void*) __asm__("_Z15HorizDistA820B4PK10SelfA820B4PK10Vec3A820B4");

struct ObjA82048 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x844];
    f32 mUnk87C;  // 0x87C
};

u32 Fn_7100A82048(ObjA82048* self, u8* a1) __asm__("Fn_7100A82048");

// 0x7100A82048
u32 Fn_7100A82048(ObjA82048* self, u8* a1) {
    if (!(self->mUnk87C <= 0.0f))
        return 0;
    u64 target = At<u64>(At<u64>(a1, 0x6F0268), 0x20);
    if (target == 0)
        return 0;
    f32 dist = HorizDistA820B4(self, At<u8*>(target, 0x38) + 0x3C);
    u64 range = self->mUnk30;
    f32 from = At<f32>(range, 0x1C4);
    f32 to = At<f32>(range, 0x1C8);
    if (dist >= from && dist <= to) {
        asm("");  // the two results stay branches
        return 1;
    }
    return 0;
}
