// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjF5EA58 {
    u8 mPad00[0x90];
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
    u8 mPad9C[0xEC];
    u32 mUnk188;  // 0x188
};

u32 Fn_7100F5EA58(ObjF5EA58* self, u64 a1) __asm__("Fn_7100F5EA58");

// `moved` is only set when the target has a position; the original reads it either way.
// 0x7100F5EA58
[[gnu::cold]] u32 Fn_7100F5EA58(ObjF5EA58* self, u64 a1) {
    u8* entry = (u8*)((Stride<16>*)(u64)a1 + ((u32)self->mUnk188 & 0x1FFFFu));
    u64 slot = (u64)(entry) + 0x570160ull;
    u64 target = At<u64>(slot, 0);
    ((void (*)(u64))VtableEntry(target, 0x10))(target);
    u32 has = At<u8>(target, 0x3BC);
    u64 moved;
    if (has != 0) {
        f32 distanceX = __builtin_fabsf(At<f32>(target, 0x3B0) - self->mUnk90);  // count 600
        f32 epsilon = 9.99999975e-05f;
        u32 apart;
        if (distanceX < epsilon) {  // count 600
            f32 distanceY = __builtin_fabsf(At<f32>(target, 0x3B4) - self->mUnk94);  // count 250
            u32 apartYZ;
            if (!(distanceY < epsilon)) {  // count 1
                apartYZ = 1;
            } else {
                u32 apartZ =
                    (u32)((!(__builtin_fabsf(At<f32>(target, 0x3B8) - self->mUnk98) < epsilon)) ? 1 : 0);
                apartYZ = apartZ;
            }
            apart = apartYZ;
        } else {
            apart = 1;
        }
        moved = (u64)apart;  // count 375
    }
    return ((has == 0) | (u32)moved) & 1;
}
