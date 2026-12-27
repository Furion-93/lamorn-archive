// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

void ConstructHitDamage(void*, u64) __asm__("_ZN9HitDamageC2ERKS_");

struct ObjBD7E08 {
    u8 mPad00[0xC8];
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
RetBD7E08 InitBD7E08(ObjBD7E08* self, u32 a1) {  // hot 100000
    auto* keep = Opaque(self);
    RetBD7E08 ret;  // cold
    if ((u32)(keep->mUnkC8) <= (u32)a1) {
        ret.mUnkBB8 = 0;
        return ret;
    }
    if (At<u32>(((u64)(keep->mUnkD0) + (s64)(u32)a1 * (u64)(u32)0x538u), 0x520) != 0) {
        auto rhs = Opaque((u32)(u32)0x538u);
        auto lhs = (u64)(u32)a1;
        u64 t1 = (u64)(keep->mUnkD0) + lhs * rhs;  // cold
        u32 v3 = At<u64>(t1, 0x530);
        asm volatile("" ::: "memory");
        u64 v4 = At<s64>(Opaque(t1), 0x528);
        u64 t2 = v4 + (u64)(u32)v3 * (u64)(u64)0xBB8u;
        ret.mUnkBB8 = 1;
        ConstructHitDamage(&ret, t2);  // warm 1
        return ret;
    }
    ret.mUnkBB8 = 0;
    return ret;
}
