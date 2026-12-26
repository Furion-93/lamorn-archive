// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

struct ObjDCC0D4 {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

struct Arg1_DCC0D4 {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

u32 Fn_7100DCC0D4(ObjDCC0D4* self, Arg1_DCC0D4* a1) __asm__("Fn_7100DCC0D4");

// 0x7100DCC0D4
u32 Fn_7100DCC0D4(ObjDCC0D4* self, Arg1_DCC0D4* a1) {
    u32 v0 = self->mUnk00;
    u32 v1 = a1->mUnk00;
    if (v0 != v1) {
        return 0;  // cold
    } else {
        u32 t0 = v0 - 1;
        if (t0 > 9) {
            return 1;
        } else {
            switch (t0) {
            case 8:
                {
                    return 1;
                }
            case 0:
            case 1:
            case 2:
            case 3:
                {
                    u32 t1 = self->mUnk04 == a1->mUnk04;
                    return (self->mUnk08 != a1->mUnk08) ? 0 : t1;
                }
            case 7:
                {
                    return self->mUnk04 == a1->mUnk04;
                }
            case 5:
            case 6:
                {
                    u32 t4 = self->mUnk0C == a1->mUnk0C;
                    return (self->mUnk04 != a1->mUnk04) ? 0 : t4;
                }
            case 4:
            case 9:
                {
                    if (self->mUnk0C != a1->mUnk0C) {
                        return 0;  // cold
                    } else {
                        if (self->mUnk04 != a1->mUnk04) {
                            return 0;  // cold
                        } else {
                            return self->mUnk08 == a1->mUnk08;
                        }
                    }
                }
            }
        }
    }
}
