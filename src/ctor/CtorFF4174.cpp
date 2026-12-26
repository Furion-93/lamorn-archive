// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100FF41BC(void*, u64, void*) __asm__("Fn_7100FF41BC");
u64 Fn_7100FF46CC(void*, u64, void*) __asm__("Fn_7100FF46CC");
u64 InitFF4278(void*, u64, void*) __asm__("_Z10InitFF4278P9ObjFF4278PhS1_");
u64 InitFF44DC(void*, u64, void*) __asm__("_Z10InitFF44DCP9ObjFF44DCPhS1_");

struct ObjFF4174 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
};

u64 GetFF4174(ObjFF4174* self, u64 a1, u8* a2);

// 0x7100FF4174
u64 GetFF4174(ObjFF4174* self, u64 a1, u8* a2) {
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        return (u64)self;
    } else {
        u32 v1 = At<u8>(a2, 0);
        if (v1 > 7) {
            return (u64)self;
        } else {
            switch (v1) {
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
                {
                    return Fn_7100FF46CC(self, a1, a2);
                }
            case 0:
                {
                    return InitFF4278(self, a1, a2);
                }
            case 1:
                {
                    return InitFF44DC(self, a1, a2);
                }
            case 7:
                {
                    return Fn_7100FF41BC(self, a1, a2);
                }
            }
        }
    }
}
