// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 gLoader[] __asm__("g_7101874E00") __attribute__((aligned(8)));
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_7100532FAC(void*) __asm__("Fn_7100532FAC");
void ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_AssetRef_aSERKS_(void*, void*) __asm__("_ZN8AssetRefaSERKS_");

struct Obj52E500 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
    u8 mPad39[0x7];
    u64 mUnk40;  // 0x40
    u8 mUnk48;  // 0x48
};

u64 Fn_710052E500(Obj52E500* self, u32 a1) __asm__("Fn_710052E500");

// 0x710052E500
u64 Fn_710052E500(Obj52E500* self, u32 a1) {
    alignas(8) u8 loc48[0x18];
    alignas(8) u8 loc38[0x10];
    alignas(8) u8 loc8[0x30];
    u64 t0 = (u64)(At<u64>(self->mUnk28, 0x30) + ((u64)(u32)a1 << 4));
    u64 v2 = At<u64>(t0, 0);
    u64 v3 = At<u64>(t0, 0x8);
    asm("" : "+r"(v2), "+r"(v3));
    if ((v2 | v3) == 0) {
        return Fn_7100532FAC((u8*)self + 0x30);  // cold
    }
    u64 v6 = At<u64>(gLoader, 0);
    At<u64>(loc8, 0x4) = v2;
    At<u64>(loc8, 0xC) = v3;
    u64 v4 = self->mUnk08;
    u64 v5 = self->mUnk10;
    At<u32>(loc8, 0) = 0x52535443;
    At<u64>(loc8, 0x28) = 0;
    At<u64>(loc8, 0x14) = v4;
    At<u64>(loc8, 0x1C) = v5;
    new (loc38) Result(((Result (*)(u64, void*))VtableEntry(v6, 0x20))(v6, loc8));
    ConstructAssetRef(loc48, loc38);
    u64 r3 = AssetRef_Get(loc48);
    u64 v9 = At<u64>(r3, 0x8);
    At<u64>(loc48, 0x10) = v9;
    u32 v10 = self->mUnk48;
    u64 m2;
    if (v10 != 0) {
        Fn_AssetRef_aSERKS_((u8*)self + 0x30, loc48);  // warm 1
        m2 = At<u64>(loc48, 0x10);  // warm 1
    } else {
        u64 v12 = At<u64>(loc48, 0);
        At<u64>(loc48, 0) = 0;
        self->mUnk30 = v12;
        u32 v13 = At<u8>(loc48, 0x8);
        At<u8>(loc48, 0x8) = 0;
        self->mUnk38 = (u8)v13;
        self->mUnk48 = 1;
        m2 = v9;
    }
    At<u64>(loc48, 0x10) = 0;
    self->mUnk40 = m2;
    Fn_7100019F00(loc48);
    u64 r6 = Fn_7100019F00(loc38);
    return r6;
}
