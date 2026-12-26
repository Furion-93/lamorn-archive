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
    f32 v0 = self->mUnk87C;
    if (!(v0 <= 0.0f)) {
        return 0;
    }
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v1 = At<u64>(t0, 0);
    u64 v2 = At<u64>(v1, 0x20);
    if (v2 == 0) {
        return 0;
    }
    u8* v3 = At<u8*>(v2, 0x38);
    f32 r0 = HorizDistA820B4(self, v3 + 0x3C);
    u64 v4 = self->mUnk30;
    f32 v5 = At<f32>(v4, 0x1C4);
    f32 v6 = At<f32>(v4, 0x1C8);
    if ((r0 >= v5) ? r0 <= v6 : 0) {
        return 1;
    }
    return 0;
}
