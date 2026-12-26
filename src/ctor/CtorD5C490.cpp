// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

struct ObjD5C490;

u32 GetD5C490(ObjD5C490* self);

// 0x7100D5C490
u32 GetD5C490(ObjD5C490* self) {
    if ((u32)(u64)self == 0) {
        return (u64)self;
    }
    u32 t0 = (u32)(u64)self - 0x21u;
    if ((u32)(u64)self < 0x21u) {
        return 1;
    }
    if (t0 < 0x1Du) {
        return 2;
    }
    if ((s32)(u32)(u64)self >= (s32)0x47u) {
        if ((u32)(u64)self >= 0x52u) {  // warm 300
            if ((u32)(u64)self < 0x54u) {  // cold
                return 7;
            }  // cold
            if ((u32)(u64)self >= 0x72u) {
                return 0xFFFFFFFF;
            }
            return 5;
        }  // warm 300
        return 3;
    }
    u32 t1 = (u32)(u64)self - 0x3Eu;
    if (t1 >= 7) {
        u32 t2 = (u32)(u64)self - 0x45u;
        if (t2 >= 2) {
            return 0xFFFFFFFF;
        }
        return 6;
    }
    return 4;
}
