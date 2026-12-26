// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_710054FF1C(void*) __asm__("Fn_710054FF1C");
Result Fn_71006B9CA4(u64) __asm__("Fn_71006B9CA4");
void CopyPairs521250(void*, u32, void*) __asm__("_Z15CopyPairs521250P14PairCopy521250jPK16PairSource521250");
Result InitADFA50(void*, void*) __asm__("_Z10InitADFA50P9ObjADFA50Ph");

struct ObjADF870 {
    u8 mPad00[0x11E4];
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
    At<u32>(locC, 0) = (u32)v0;
    if (!((u32)v0 == 0)) {
        u64 l0 = (u64)(u8*)a3 + 0x8;
        u64 l1 = v0;
        u64 l2 = (u64)(locC + 0x4);
        for (;;) {
            u32 v1 = At<u32>((void*)l0, 0);
            u32 v2 = At<u32>((void*)l0, 0x4);
            u64 t0 = (u64)(l1 - 1);
            At<u32>((void*)l2, 0) = v1;
            At<u32>((void*)l2, 0x4) = v2;
            if (l1 == 1) {
                break;
            }
            l0 = (u64)(u8*)l0 + 0x8;
            l1 = t0;
            l2 = (u64)(u8*)l2 + 0x8;
        }
    }
    if ((s32)(u32)a2 > (s32)0x290071FCu) {
        if ((u32)a2 != 0x3E90EEB9u) {
            if ((u32)a2 == 0x290071FDu) {
                new ((loc0 + 0)) Result(InitADFA50(self, (locC + 0)));
                At<u64>(locC, 0x4) = At<u64>(loc0, 0);
            } else {
                if (!((u32)a2 != 0x69246D89u)) {
                    new ((loc0 + 0)) Result(InitADFA50(self, (locC + 0)));
                    At<u64>(locC, 0x4) = At<u64>(loc0, 0);
                }
            }
        } else {
            u64 r2 = Fn_710054FF1C((locC + 0x4));
            u32 v5 = self->mUnk11E8;
            u32 t1 = (u32)(((u32)r2 == 0) ? v5 : (u32)r2);
            new ((loc0 + 0)) Result(Fn_71006B9CA4((u64)t1));
            At<u64>(locC, 0x4) = At<u64>(loc0, 0);
        }
    } else {
        if ((u32)a2 != 0x9F0E768Eu) {
            if (!((u32)a2 != 0x9F62FDEDu)) {
                new ((loc0 + 0)) Result(InitADFA50(self, (locC + 0)));
                At<u64>(locC, 0x4) = At<u64>(loc0, 0);
                u64 r5 = Fn_710054FF1C((locC + 0x14));
                u32 v8 = self->mUnk11E4;
                u32 t2 = (u32)(((u32)r5 == 0) ? v8 : (u32)r5);
                new ((loc0 + 0)) Result(Fn_71006B9CA4((u64)t2));
                At<u64>(locC, 0x14) = At<u64>(loc0, 0);
                u64 r7 = Fn_710054FF1C((locC + 0xC));
                u32 t3 = (u32)(((u32)r7 == 0) ? 2 : (u32)r7);
                new ((loc0 + 0)) Result(Fn_71006B9CA4((u64)t3));
                At<u64>(locC, 0xC) = At<u64>(loc0, 0);
            }
        } else {
            u64 r9 = Fn_710054FF1C((locC + 0x4));
            u32 v11 = self->mUnk11E8;
            u32 t4 = (u32)(((u32)r9 == 0) ? v11 : (u32)r9);
            new ((loc0 + 0)) Result(Fn_71006B9CA4((u64)t4));
            At<u64>(locC, 0x4) = At<u64>(loc0, 0);
            u64 r11 = Fn_710054FF1C((locC + 0xC));
            u32 v13 = self->mUnk11EC;
            u32 t5 = (u32)(((u32)r11 == 0) ? v13 : (u32)r11);
            new ((loc0 + 0)) Result(Fn_71006B9CA4((u64)t5));
            At<u64>(locC, 0xC) = At<u64>(loc0, 0);
            u64 r13 = Fn_710054FF1C((locC + 0x14));
            u32 t6 = (u32)(((u32)r13 > 1) ? (u32)r13 : 0 + 1);
            new ((loc0 + 0)) Result(Fn_71006B9CA4((u64)t6));
            At<u64>(locC, 0x14) = At<u64>(loc0, 0);
        }
    }
    CopyPairs521250(&ret, (u64)(u32)a2, (locC + 0));
    return ret;
}
