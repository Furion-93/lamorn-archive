// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_710076B0C0(void*) __asm__("Fn_710076B0C0");
u32 Fn_7100ABFCFC(void*) __asm__("Fn_7100ABFCFC");
u32 Fn_7100ABFFD4(void*, u64) __asm__("Fn_7100ABFFD4");

struct ObjABFBAC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
};

u64 Fn_7100ABFBAC(ObjABFBAC* self, f32 f0) __asm__("Fn_7100ABFBAC");

// 0x7100ABFBAC
u64 Fn_7100ABFBAC(ObjABFBAC* self, f32 f0) {  // hot
    while (self->mUnk38 != 0) {
        Fn_710076B0C0(self);  // cold
    }
    Fn_7100ABFCFC((u8*)self + 0x20);  // count 100000
    u64 v2 = self->mUnk20;  // count 100000
    u64 m25;  // count 100000
    if (v2 != 0) {
        u64 l2 = v2;
        for (;;) {
            u64 v3 = At<u64>(l2, 0x8);
            u64 r2 = Fn_7100ABFFD4((u8*)self + 0x20, l2);
            if (v3 == 0) {
                m25 = r2;
                break;
            }
            l2 = v3;
        }
    } else {
        m25 = ({ register u64 j_ __asm__("x0"); __asm__ volatile("" : "=r"(j_)); j_; });
    }
    return ({ register u64 j_ __asm__("x0"); __asm__ volatile("" : "=r"(j_)); j_; });  // count 100000
}
