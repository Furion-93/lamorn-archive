// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjD59B54 {
    u8 mPad00[0x120];
    u64 mUnk120;  // 0x120
    u8 mPad128[0x8];
    u32 mUnk130;  // 0x130
    u8 mPad134[0xC];
    u64 mUnk140;  // 0x140
    u32 mUnk148;  // 0x148
    u32 mUnk14C;  // 0x14C
};

struct RetD59B54 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
};

RetD59B54 InitD59B54(ObjD59B54* self, u8* a1, u64 a2, u64 a3, u8* a4);

// 0x7100D59B54
RetD59B54 InitD59B54(ObjD59B54* self, u8* a1, u64 a2, u64 a3, u8* a4) {
    RetD59B54 ret;
    u64 v0 = (u64)(s32)self->mUnk130;
    if ((u32)v0 == 0) {
        ret.mUnk10 = 0;
        return ret;
    }
    u32 v1 = self->mUnk148;
    u32 t1 = -v1;
    u32 t4 = ((((u32)a2 + v1) - 1) & t1) >> (self->mUnk14C & 31);
    u8* v3 = (u8*)self->mUnk140;
    u32 t5 = v1 * t4;
    u64 l0 = 0;
    u64 l1 = 0;
    u64 l2 = 0;
    for (;;) {
        u64 t6 = l0 >> 5;
        u32 t7 = (u32)(1 << ((u32)l1 & 31));
        u64 t8 = (u64)(v3) + (t6 << 2);
        u32 v4 = At<u32>(t8, 0);
        if ((u32)(t7 & v4) == 0) {
            u32 v5 = At<u8>(a4, 0x4);
            if (((v5 >> 6) & 1) == 0) {
                u32 t9 = t7 | v4;
                u64 t10 = (u64)(v3) + (t6 << 2);
                At<u32>(t10, 0) = t9;
                ret.mUnk10 = 1;
                u32 v6 = self->mUnk148;
                ret.mUnk00 = (u64)(u32)l2;
                ret.mUnk08 = (u64)v6;
                return ret;
            }
            u64 v7 = self->mUnk120;
            u64 t11 = v7 - (u64)(u32)l2;
            if (t11 >= (u64)((u8*)a1 + 0x400)) {
                u64 t13 = (u64)(v3) + (t6 << 2);
                At<u32>(t13, 0) = t7 | v4;
                ret.mUnk10 = 1;
                u32 v8 = self->mUnk148;
                ret.mUnk00 = (u64)(u32)l2;
                ret.mUnk08 = (u64)v8;
                return ret;
            }
            ret.mUnk10 = 0;
            return ret;
        }
        u32 t14 = (u32)l1 + t4;
        u32 t15 = (u32)l2 + t5;
        if (v0 > (u64)t14) {
            l0 = (u64)t14;
            l1 = (u64)t14;
            l2 = (u64)t15;
            continue;
        }
        ret.mUnk10 = 0;
        return ret;
    }
}
