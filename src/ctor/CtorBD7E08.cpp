// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100302F70(void*, u64) __asm__("_ZN9HitDamageC2ERKS_");

struct ObjBD7E08 {
    u8 mPad0[0xC8];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
};

struct RetBD7E08 {
    u8 mPad0[0xBB8];
    u8 mUnkBB8;  // 0xBB8
    u8 mPadBB9[0x7];
};

RetBD7E08 InitBD7E08(ObjBD7E08* self, u32 a1);

// 0x7100BD7E08
RetBD7E08 InitBD7E08(ObjBD7E08* self, u32 a1) {
    RetBD7E08 ret;
    u32 v0 = self->mUnkC8;
    if (v0 <= (u32)a1) {
        ret.mUnkBB8 = 0x0;
        return ret;
    } else {
        u64 v1 = self->mUnkD0;
        u64 t0 = (u64)(v1 + (u64)(u64)(u32)(u32)a1 * (u64)(u64)(u32)0x538u);
        u32 v2 = At<u32>((void*)t0, 0x520);
        if (v2 != 0) {
            u64 t1 = (u64)(v1 + (u64)(u64)(u32)(u32)a1 * (u64)(u64)(u32)0x538u);
            u32 v3 = At<u32>((void*)t1, 0x530);
            u64 v4 = At<u64>((void*)t1, 0x528);
            u64 t2 = (u64)(v4 + (u64)(u64)(u32)v3 * (u64)(u64)(u32)0xBB8u);
            ret.mUnkBB8 = 0x1;
            Fn_7100302F70(&ret, t2);
            return ret;
        } else {
            ret.mUnkBB8 = 0x0;
            return ret;
        }
    }
}
