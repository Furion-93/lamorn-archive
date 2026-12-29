// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjD5C490;

u32 GetD5C490(ObjD5C490* self);

// 0x7100D5C490
u32 GetD5C490(ObjD5C490* self) {
    u64 result = (u64)self;
    if ((u32)result == 0) {
        return result;
    }
    u32 made = (u32)result - 33;
    if ((u32)result >= 33) {
        if (made < 29) {
            return 2;
        }
        if ((s32)(u32)result >= 71) {
            if ((u32)result >= 82) {  // warm 1
                if ((u32)result >= 84) {  // cold
                    if ((u32)result < 114) {
                        asm volatile("" : : : "memory");
                        return 5;
                    } else {
                        asm volatile("" : : : "memory");
                    }
                    result = (u64)0xFFFFFFFF;
                    asm volatile("" : : : "memory");
                    return result;
                }
                return 7;
            }
            return 3;
        }
        u32 made2 = (u32)result - 62;  // count 5000
        if (made2 < 7) {  // count 5000
            asm volatile("" : : : "memory");  // count 100000
            return 4;  // count 100000
        }
        asm volatile("" : : : "memory");
        u32 made3 = (u32)result - 69;
        if (made3 < 2) {
            asm volatile("" : : : "memory");
            asm volatile("" : : : "memory");  // count 100000
            return 6;  // count 100000
        } else {
            asm volatile("" : : : "memory");
        }
        result = (u64)0xFFFFFFFF;
        asm volatile("" : : : "memory");
        return result;
    }
    asm volatile("" : : : "memory");  // cold
    return 1;
}
