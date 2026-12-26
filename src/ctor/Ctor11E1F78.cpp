// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj11E1F78 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
};

u64 Init11E1F78(Obj11E1F78* self, u64 a1, u8* a2);

// 0x71011E1F78
u64 Init11E1F78(Obj11E1F78* self, u64 a1, u8* a2) {
    u64 r0 = ((u64 (*)(void*))VtableEntry(a2, 0x18))(a2);
    u64 t0 = (u64)(((u32)r0 == 0x3F069BE4u) ? (u64)a2 : 0);
    u32 t1 = (u32)(((u32)At<u8>(t0, 0x1C)) & 0xF8u);
    u64 m8;
    if (t1 != 0xD8u) {
        m8 = r0;
    } else {
        u64 v3 = self->mUnk08;
        u64 v4 = self->mUnk10;
        u64 r1 = ((u64 (*)(u64, u64, u64))(At<u64>(At<u8*>(v4, 0), 0xC0)))(v4, a1, t0);
        if ((((u32)r1 >> 0) & 1) != 0) {
            u32 v7 = At<u32>(v4, 0x18);  // cold
            u64 t2 = (u64)(((u64)v7 >> 5) & 0xFFF);  // cold
            u8* t3 = (u8*)((u64)&((f32*)(v3))[t2]);  // cold
            if (!((((At<u32>(t3, 0) >> (v7 & 31)) >> 0) & 1) != 0)) {  // cold
                u64 v9 = (u64)(s32)self->mUnk18;  // cold
                if (!((s32)(u32)v9 > (s32)0x7Fu)) {  // cold
                    u8* t5 = (u8*)((u64)((u64)((u64)self + 0x18) + (v9 << 2)));  // cold
                    At<u32>(t5, 0x4) = At<u32>(t0, 0x18);  // cold
                    u32 v11 = self->mUnk18;  // cold
                    self->mUnk18 = v11 + 1;  // cold
                }
            }
        }
        m8 = r1;
    }
    return m8;
}
