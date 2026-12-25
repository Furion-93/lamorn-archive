// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"


struct ObjD5C490 {
    u8 mData[1];
};

u32 GetD5C490(ObjD5C490* self);

// 0x7100D5C490
u32 GetD5C490(ObjD5C490* self) {
    if ((u32)(u64)(u64)self == 0) {
        return (u64)(u64)self;
    } else {
        u32 t0 = (u32)((u32)(u64)(u64)self - 0x21u);
        if ((u32)(u64)(u64)self < 0x21u) {
            return 0x1;
        } else {
            if (t0 < 0x1Du) {
                return 0x2;
            } else {
                if ((s32)(u32)(u64)(u64)self >= (s32)0x47u) {
                    if ((u32)(u64)(u64)self >= 0x52u) {  // warm 300
                        if ((u32)(u64)(u64)self < 0x54u) {  // cold
                            return 0x7;
                        } else {  // cold
                            if ((u32)(u64)(u64)self >= 0x72u) {
                                return 0xFFFFFFFF;
                            } else {
                                return 0x5;
                            }
                        }
                    } else {  // warm 300
                        return 0x3;
                    }
                } else {
                    u32 t1 = (u32)((u32)(u64)(u64)self - 0x3Eu);
                    if (t1 >= 0x7u) {
                        u32 t2 = (u32)((u32)(u64)(u64)self - 0x45u);
                        if (t2 >= 0x2u) {
                            return 0xFFFFFFFF;
                        } else {
                            return 0x6;
                        }
                    } else {
                        return 0x4;
                    }
                }
            }
        }
    }
}
