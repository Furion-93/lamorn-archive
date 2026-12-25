// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjD59B54 {
    u8 mPad0[0x120];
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
        ret.mUnk10 = 0x0;
        return ret;
    } else {
        u32 v1 = self->mUnk148;
        u32 t0 = (u32)((u32)a2 + v1);
        u32 t1 = (u32)(-v1);
        u32 t2 = (u32)(t0 - 0x1u);
        u32 t3 = (u32)(t2 & t1);
        u32 v2 = self->mUnk14C;
        u32 t4 = (u32)(t3 >> (v2 & 31));
        u64 v3 = self->mUnk140;
        u32 t5 = (u32)(v1 * t4);
        u64 l0 = 0x0;
        u64 l1 = 0x0;
        u64 l2 = 0x0;
        for (;;) {
            u64 t6 = (u64)(l0 >> 5);
            u32 t7 = (u32)(0x1u << ((u32)l1 & 31));
            u64 t8 = (u64)((u8*)v3) + (t6 << 2);
            u32 v4 = At<u32>((void*)t8, 0x0);
            if ((u32)(t7 & v4) == 0) {
                u32 v5 = (u32)At<u8>(a4, 0x4);
                if (((v5 >> 6) & 1) == 0) {
                    u32 t9 = (u32)(t7 | v4);
                    u64 t10 = (u64)((u8*)v3) + (t6 << 2);
                    At<u32>((void*)t10, 0x0) = t9;
                    ret.mUnk10 = 0x1;
                    u32 v6 = self->mUnk148;
                    ret.mUnk00 = (u64)(u32)l2;
                    ret.mUnk08 = (u64)v6;
                    return ret;
                } else {
                    u64 v7 = self->mUnk120;
                    u64 t11 = (u64)(v7 - (u64)(u32)(u32)l2);
                    if (t11 >= (u64)(u64)((u8*)a1 + 0x400)) {
                        u32 t12 = (u32)(t7 | v4);
                        u64 t13 = (u64)((u8*)v3) + (t6 << 2);
                        At<u32>((void*)t13, 0x0) = t12;
                        ret.mUnk10 = 0x1;
                        u32 v8 = self->mUnk148;
                        ret.mUnk00 = (u64)(u32)l2;
                        ret.mUnk08 = (u64)v8;
                        return ret;
                    } else {
                        ret.mUnk10 = 0x0;
                        return ret;
                    }
                }
            } else {
                u32 t14 = (u32)((u32)l1 + t4);
                u32 t15 = (u32)((u32)l2 + t5);
                if (v0 > (u64)t14) {
                    u64 nl0 = (u64)t14;
                    u64 nl1 = (u64)t14;
                    u64 nl2 = (u64)t15;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    ret.mUnk10 = 0x0;
                    return ret;
                }
            }
        }
    }
}
