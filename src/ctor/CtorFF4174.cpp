// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

s64 Fn_7100FF41BC(void*, u64, void*) __asm__("Fn_7100FF41BC");
s64 Fn_7100FF46CC(void*, s32, void*) __asm__("Fn_7100FF46CC");
u64 InitFF4278(void*, u64, void*) __asm__("_Z10InitFF4278P9ObjFF4278PhS1_");
NOCAPTURE u64 InitFF44DC(void*, s32, void*) __asm__("_Z10InitFF44DCP9ObjFF44DCPhS1_");

struct ObjFF4174 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
};

s64 GetFF4174(ObjFF4174* self, u64 a1, u8* a2);

// 0x7100FF4174
s64 GetFF4174(ObjFF4174* self, u64 a1, u8* a2) {  // hot
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        return (u64)self;
    } else {
        if ((u32)(At<u8>(a2, 0)) <= 7) {
            switch ((u32)(At<u8>(a2, 0))) {
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:  // cold
                {
                    return Fn_7100FF46CC(self, a1, a2);
                }
            case 0:
                {
                    return InitFF4278(self, a1, a2);
                }
            case 1:  // cold
                {
                    return InitFF44DC(self, a1, a2);
                }
            case 7:  // cold
                {
                    return Fn_7100FF41BC(self, a1, a2);
                }
            }
        } else {
            return (u64)self;  // cold
        }
    }
}
