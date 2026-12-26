// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_71003B892C(u64, void*, u64) __asm__("Fn_71003B892C");
Result Fn_710055D100(void*, u64, void*, u64) __asm__("Fn_710055D100");
u64 Get3B8A84(u64, void*, u64) __asm__("_Z9Get3B8A84P9Obj3B8A84Ph");

struct Obj3B8780;

struct Ret3B8780 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct Arg2_3B8780 {
    u8 mPad00[0x78];
    u8 mUnk78;  // 0x78
};

Ret3B8780 Fn_71003B8780(Obj3B8780* self, u64 a1, Arg2_3B8780* a2, u64 a3) __asm__("Fn_71003B8780");

// 0x71003B8780
Ret3B8780 Fn_71003B8780(Obj3B8780* self, u64 a1, Arg2_3B8780* a2, u64 a3) {
    alignas(8) u8 loc10[0x10];
    alignas(8) u8 loc0[0x10];
    Ret3B8780 ret;
    if (a2->mUnk78 == 0) {
        new (loc10) Result(Fn_710055D100(self, a1, (u8*)a2 + 0x18, a3));  // warm 10
        if (a2->mUnk78 == 0) {  // warm 10
            new (loc0) Result(Fn_710055D100(self, a1, (u8*)a2 + 0x48, a3));  // cold
        } else {  // warm 10
            u64 r2 = Fn_71003B892C(a1, a2, a3);  // cold
            u64 v2 = At<u64>(r2, 0);  // cold
            u64 v3 = At<u64>(r2, 0x8);  // cold
            At<u64>(loc0, 0) = v2;  // cold
            At<u64>(loc0, 0x8) = v3;  // cold
            ADD_REF_COUNT(v3);  // cold
        }
        u64 v4 = At<u64>(loc10, 0);  // warm 10
        u64 v5 = At<u64>(loc10, 0x8);  // warm 10
        ret.mUnk00 = v4;  // warm 10
        ret.mUnk08 = v5;  // warm 10
        ADD_REF_COUNT(v5);  // warm 10
        u64 v6 = At<u64>(loc0, 0);  // warm 10
        u64 v7 = At<u64>(loc0, 0x8);  // warm 10
        ret.mUnk10 = v6;  // warm 10
        ret.mUnk18 = v7;  // warm 10
        ADD_REF_COUNT(v7);  // warm 10
        if ((s32)DROP_REF_COUNT(At<u64>(loc0, 0x8)) <= 0) {  // warm 10
            u64 v9 = At<u64>(loc0, 0x8);  // cold
            ((void (*)(u64))VtableEntry(v9, 0x8))(v9);  // cold
        }
        if ((s32)DROP_REF_COUNT(At<u64>(loc10, 0x8)) <= 0) {  // warm 10
            u64 v13 = At<u64>(loc10, 0x8);  // cold
            ((void (*)(u64))VtableEntry(v13, 0x8))(v13);  // cold
        }
    } else {
        u64 r5 = Get3B8A84(a1, a2, a3);
        u64 r6 = Fn_71003B892C(a1, a2, a3);
        u64 v16 = At<u64>(r5, 0);
        u64 v17 = At<u64>(r5, 0x8);
        ret.mUnk00 = v16;
        ret.mUnk08 = v17;
        ADD_REF_COUNT(v17);
        u64 v18 = At<u64>(r6, 0);
        u64 v19 = At<u64>(r6, 0x8);
        ret.mUnk10 = v18;
        ret.mUnk18 = v19;
        ADD_REF_COUNT(v19);
    }
    return ret;
}
