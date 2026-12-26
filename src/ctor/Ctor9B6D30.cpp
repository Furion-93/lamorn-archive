// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 gLoader[] __asm__("g_7101874E00") __attribute__((aligned(8)));
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_71009B6DF4() __asm__("Fn_71009B6DF4");
void Fn_71009B6E00(void*, void*) __asm__("Fn_71009B6E00");
void Fn_71009B6E30(void*) __asm__("Fn_71009B6E30");
void AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");

struct Obj9B6D30;

struct Ret9B6D30 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

struct Arg2_9B6D30 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Ret9B6D30 Fn_71009B6D30(Obj9B6D30* self, u64 a1, Arg2_9B6D30* a2) __asm__("Fn_71009B6D30");

// 0x71009B6D30
Ret9B6D30 Fn_71009B6D30(Obj9B6D30* self, u64 a1, Arg2_9B6D30* a2) {
    alignas(16) u8 loc30[0x10];
    alignas(16) u8 loc0[0x30];
    Ret9B6D30 ret;
    if (((u64)self | (u64)a1) == 0) {
        Fn_71009B6E30(&ret);  // cold
        ret.mUnk10 = 0;  // cold
        AssetRef_Lock(&ret);  // cold
        return ret;  // cold
    }
    u64 v0 = At<u64>(gLoader, 0);
    u64 r2 = Fn_71009B6DF4();
    u64 v1 = a2->mUnk00;
    u64 v2 = a2->mUnk08;
    At<u32>(loc0, 0) = (u32)r2;
    At<void*>(loc0, 0x4) = self;
    At<u64>(loc0, 0xC) = a1;
    At<u64>(loc0, 0x28) = 0;
    At<u64>(loc0, 0x14) = v1;
    At<u64>(loc0, 0x1C) = v2;
    new (loc30) Result(((Result (*)(u64, void*))VtableEntry(v0, 0x20))(v0, loc0));
    Fn_71009B6E00(&ret, loc30);
    Fn_7100019F00(loc30);
    return ret;
}
