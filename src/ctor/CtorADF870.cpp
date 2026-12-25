// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710054FF1C(void*) __asm__("Fn_710054FF1C");
Result Fn_71006B9CA4(u64) __asm__("Fn_71006B9CA4");
void Fn_CopyPairs521250(void*, u32, void*) __asm__("_Z15CopyPairs521250P14PairCopy521250jPK16PairSource521250");
Result Fn_InitADFA50(void*, void*) __asm__("_Z10InitADFA50P9ObjADFA50Ph");

struct ObjADF870 {
    u8 mPad0[0x11E4];
    u32 mUnk11E4;  // 0x11E4
    u32 mUnk11E8;  // 0x11E8
    u32 mUnk11EC;  // 0x11EC
};

struct RetADF870 {
    u8 mPad0[0x18];
};

RetADF870 InitADF870(ObjADF870* self, u64 a1, u64 a2, u8* a3);

// 0x7100ADF870
RetADF870 InitADF870(ObjADF870* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 locC[0x44];
    alignas(8) u8 loc0[0xC];
    RetADF870 ret;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x4);
    At<u32>(locC, 0x0) = (u32)v0;
    if (!((u32)v0 == 0)) {
        u64 l0 = (u64)(u64)(u8*)a3 + 0x8;
        u64 l1 = v0;
        u64 l2 = (u64)(u64)(locC + 0x4);
        for (;;) {
            u32 v1 = At<u32>((void*)l0, 0x0);
            u32 v2 = At<u32>((void*)l0, 0x4);
            u64 t0 = (u64)(l1 - 0x1ull);
            At<u32>((void*)l2, 0x0) = v1;
            At<u32>((void*)l2, 0x4) = v2;
            if (l1 != 0x1ull) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                u64 nl1 = t0;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    if ((s32)(u32)a2 > (s32)0x290071FCu) {
        if ((u32)a2 != 0x3E90EEB9u) {
            if ((u32)a2 == 0x290071FDu) {
                new ((loc0 + 0x0)) Result(Fn_InitADFA50(self, (locC + 0x0)));
                u64 v3 = At<u64>(loc0, 0x0);
                At<u64>(locC, 0x4) = v3;
            } else {
                if (!((u32)a2 != 0x69246D89u)) {
                    new ((loc0 + 0x0)) Result(Fn_InitADFA50(self, (locC + 0x0)));
                    u64 v4 = At<u64>(loc0, 0x0);
                    At<u64>(locC, 0x4) = v4;
                }
            }
        } else {
            u64 r2 = Fn_710054FF1C((locC + 0x4));
            u32 v5 = self->mUnk11E8;
            u32 t1 = (u32)(((u32)r2 == 0x0u) ? v5 : (u32)r2);
            new ((loc0 + 0x0)) Result(Fn_71006B9CA4((u64)t1));
            u64 v6 = At<u64>(loc0, 0x0);
            At<u64>(locC, 0x4) = v6;
        }
    } else {
        if ((u32)a2 != 0x9F0E768Eu) {
            if (!((u32)a2 != 0x9F62FDEDu)) {
                new ((loc0 + 0x0)) Result(Fn_InitADFA50(self, (locC + 0x0)));
                u64 v7 = At<u64>(loc0, 0x0);
                At<u64>(locC, 0x4) = v7;
                u64 r5 = Fn_710054FF1C((locC + 0x14));
                u32 v8 = self->mUnk11E4;
                u32 t2 = (u32)(((u32)r5 == 0x0u) ? v8 : (u32)r5);
                new ((loc0 + 0x0)) Result(Fn_71006B9CA4((u64)t2));
                u64 v9 = At<u64>(loc0, 0x0);
                At<u64>(locC, 0x14) = v9;
                u64 r7 = Fn_710054FF1C((locC + 0xC));
                u32 t3 = (u32)(((u32)r7 == 0x0u) ? 0x2u : (u32)r7);
                new ((loc0 + 0x0)) Result(Fn_71006B9CA4((u64)t3));
                u64 v10 = At<u64>(loc0, 0x0);
                At<u64>(locC, 0xC) = v10;
            }
        } else {
            u64 r9 = Fn_710054FF1C((locC + 0x4));
            u32 v11 = self->mUnk11E8;
            u32 t4 = (u32)(((u32)r9 == 0x0u) ? v11 : (u32)r9);
            new ((loc0 + 0x0)) Result(Fn_71006B9CA4((u64)t4));
            u64 v12 = At<u64>(loc0, 0x0);
            At<u64>(locC, 0x4) = v12;
            u64 r11 = Fn_710054FF1C((locC + 0xC));
            u32 v13 = self->mUnk11EC;
            u32 t5 = (u32)(((u32)r11 == 0x0u) ? v13 : (u32)r11);
            new ((loc0 + 0x0)) Result(Fn_71006B9CA4((u64)t5));
            u64 v14 = At<u64>(loc0, 0x0);
            At<u64>(locC, 0xC) = v14;
            u64 r13 = Fn_710054FF1C((locC + 0x14));
            u32 t6 = (u32)(((u32)r13 > 0x1u) ? (u32)r13 : 0x0u + 1);
            new ((loc0 + 0x0)) Result(Fn_71006B9CA4((u64)t6));
            u64 v15 = At<u64>(loc0, 0x0);
            At<u64>(locC, 0x14) = v15;
        }
    }
    Fn_CopyPairs521250(&ret, (u64)(u32)a2, (locC + 0x0));
    return ret;
}
