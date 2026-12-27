// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kIdentity[] __asm__("g_71013C0168");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjA84B18 {
    u8 mPad00[0x190];
    u32 mUnk190;  // 0x190
    u8 mPad194[0x24];
    u64 mUnk1B8;  // 0x1B8
    u8 mPad1C0[0xD0];
    u64 mUnk290;  // 0x290
    u64 mUnk298;  // 0x298
    u64 mUnk2A0;  // 0x2A0
    u64 mUnk2A8;  // 0x2A8
};

struct RetA84B18 {
    u8 mPad0[0x18];
};

RetA84B18 Fn_7100A84B18(ObjA84B18* self, u64 a1) __asm__("Fn_7100A84B18");

// 0x7100A84B18
RetA84B18 Fn_7100A84B18(ObjA84B18* self, u64 a1) {  // hot
    RetA84B18 ret;
    u64 v0 = self->mUnk1B8;
    s32 v1 = self->mUnk190;
    u64 t2 = v1 > (s32)(u16)a1 ? v0 + (u64)(u16)a1 * 0x30 : (u64)kIdentity;
    u64 obj = self->mUnk290;
    u64 fn = self->mUnk298;
    u64 adj = self->mUnk2A0;
    if (obj == 0) {
        u32 null = ((adj == 0) | (((adj & 1) | fn) == 0)) ? 1 : 0;
        asm("" : "+r"(null));
        if (fn == 0) {
            u64 rest = self->mUnk2A8;
            if ((null == 0) | (rest != 0)) {} else {
                RawMemcpy(&ret, t2, 0x30);
                return ret;
            }
        }
    }
    {
        u64 target = obj + (u64)((s64)adj >> 1);  // cold
        u64 entry = (adj & 1) == 0 ? fn : At<u64>(At<u8*>(target, 0) + fn, 0);  // cold
        new (&ret) Result(((Result (*)(u64, u64, u64, u64))entry)(target, a1, t2, entry));  // cold
        return ret;  // cold
    }
}
