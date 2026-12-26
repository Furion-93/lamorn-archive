// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

struct Obj6A4BF8 {
    u32 mUnk00;  // 0x00
    u16 mUnk04;  // 0x04
    u16 mUnk06;  // 0x06
    u8 mUnk08;  // 0x08
    u8 mUnk09;  // 0x09
    u8 mUnk0A;  // 0x0A
    u8 mUnk0B;  // 0x0B
    u8 mUnk0C;  // 0x0C
    u8 mUnk0D;  // 0x0D
    u8 mUnk0E;  // 0x0E
    u8 mUnk0F;  // 0x0F
};

struct Arg1_6A4BF8 {
    u32 mUnk00;  // 0x00
    u16 mUnk04;  // 0x04
    u16 mUnk06;  // 0x06
    u8 mUnk08;  // 0x08
    u8 mUnk09;  // 0x09
    u8 mUnk0A;  // 0x0A
    u8 mUnk0B;  // 0x0B
    u8 mUnk0C;  // 0x0C
    u8 mUnk0D;  // 0x0D
    u8 mUnk0E;  // 0x0E
    u8 mUnk0F;  // 0x0F
};

u32 Fn_71006A4BF8(Obj6A4BF8* self, Arg1_6A4BF8* a1) __asm__("Fn_71006A4BF8");

// 0x71006A4BF8
u32 Fn_71006A4BF8(Obj6A4BF8* self, Arg1_6A4BF8* a1) {
    u32 v0 = self->mUnk00;
    u32 v1 = a1->mUnk00;
    if (v0 != v1) {
        return v0 < v1;
    }
    u32 v2 = self->mUnk04;
    u32 v3 = (u32)a1->mUnk04;
    if (v2 != v3) {
        return v2 < v3;
    }
    u32 v4 = self->mUnk06;
    u32 v5 = (u32)a1->mUnk06;
    if (v4 == v5) {
        u32 v6 = self->mUnk08;
        u32 v7 = (u32)a1->mUnk08;
        if (v6 < v7) {
            return 1 & 1;
        }
        if (v6 > v7) {
            return 1 & 0;
        }
        u32 v8 = self->mUnk09;
        u32 v9 = (u32)a1->mUnk09;
        if (v8 < v9) {
            return 1 & 1;
        }
        if (v8 > v9) {
            return 1 & 0;
        }
        u32 v10 = self->mUnk0A;
        u32 v11 = (u32)a1->mUnk0A;
        if (v10 < v11) {
            return 1 & 1;
        }
        if (v10 > v11) {
            return 1 & 0;
        }
        u32 v12 = self->mUnk0B;
        u32 v13 = (u32)a1->mUnk0B;
        if (v12 < v13) {
            return 1 & 1;
        }
        if (v12 > v13) {
            return 1 & 0;
        }
        u32 v14 = self->mUnk0C;
        u32 v15 = (u32)a1->mUnk0C;
        if (v14 < v15) {
            return 1 & 1;
        }
        if (v14 > v15) {
            return 1 & 0;
        }
        u32 v16 = self->mUnk0D;
        u32 v17 = (u32)a1->mUnk0D;
        if (v16 < v17) {
            return 1 & 1;
        }
        if (v16 > v17) {
            return 1 & 0;
        }
        u32 v18 = self->mUnk0E;
        u32 v19 = (u32)a1->mUnk0E;
        if (v18 < v19) {
            return 1 & 1;
        }
        if (v18 > v19) {
            return 1 & 0;
        }
        u32 v20 = self->mUnk0F;
        u32 v21 = (u32)a1->mUnk0F;
        return (v20 != v21) & (v20 < v21);
    }
    return v4 < v5;
}
