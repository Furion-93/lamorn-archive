// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDCC0D4 {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

u32 Fn_7100DCC0D4(ObjDCC0D4* self, u8* a1) __asm__("Fn_7100DCC0D4");

// 0x7100DCC0D4
u32 Fn_7100DCC0D4(ObjDCC0D4* self, u8* a1) {
    u32 v0 = self->mUnk00;
    u32 v1 = At<u32>(a1, 0x0);
    if (v0 != v1) {
        return 0x0;  // cold
    } else {
        u32 t0 = (u32)(v0 - 0x1u);
        if (t0 > 0x9u) {
            return 0x1;
        } else {
            switch (t0) {
            case 8:
                {
                    return 0x1;
                }
            case 0:
            case 1:
            case 2:
            case 3:
                {
                    f32 v2 = self->mUnk04;
                    f32 v3 = self->mUnk08;
                    f32 v4 = At<f32>(a1, 0x4);
                    f32 v5 = At<f32>(a1, 0x8);
                    u32 t1 = (u32)((v2 == v4) ? 1 : 0);
                    u32 t2 = (u32)((!(v3 == v5)) ? 0x0u : t1);
                    return t2;
                }
            case 7:
                {
                    f32 v6 = self->mUnk04;
                    f32 v7 = At<f32>(a1, 0x4);
                    u32 t3 = (u32)((v6 == v7) ? 1 : 0);
                    return t3;
                }
            case 5:
            case 6:
                {
                    f32 v8 = self->mUnk0C;
                    f32 v9 = At<f32>(a1, 0xC);
                    f32 v10 = self->mUnk04;
                    f32 v11 = At<f32>(a1, 0x4);
                    u32 t4 = (u32)((v8 == v9) ? 1 : 0);
                    u32 t5 = (u32)((!(v10 == v11)) ? 0x0u : t4);
                    return t5;
                }
            case 4:
            case 9:
                {
                    f32 v12 = self->mUnk0C;
                    f32 v13 = At<f32>(a1, 0xC);
                    if (!(v12 == v13)) {
                        return 0x0;  // cold
                    } else {
                        f32 v14 = self->mUnk04;
                        f32 v15 = At<f32>(a1, 0x4);
                        if (!(v14 == v15)) {
                            return 0x0;  // cold
                        } else {
                            f32 v16 = self->mUnk08;
                            f32 v17 = At<f32>(a1, 0x8);
                            u32 t6 = (u32)((v16 == v17) ? 1 : 0);
                            return t6;
                        }
                    }
                }
            }
        }
    }
}
