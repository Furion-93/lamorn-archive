// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 gAssetKinds[] __asm__("g_7101874D48") __attribute__((aligned(8)));
extern u8 gLoader[] __asm__("g_7101874E00") __attribute__((aligned(8)));
Floats4f Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_71000EAF60(void*, void*, u64, u64, u64, u64, u64, f32, f32, f32, f32) __asm__("Fn_71000EAF60");
void ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");

struct ObjEAE40 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg1_EAE40 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_71000EAE40(ObjEAE40* self, Arg1_EAE40* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6) __asm__("Fn_71000EAE40");

// 0x71000EAE40
u64 Fn_71000EAE40(ObjEAE40* self, Arg1_EAE40* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6) {
    alignas(8) u8 loc30[0x30];
    alignas(8) u8 loc18[0x18];
    alignas(8) u8 loc8[0x10];
    u64 v0 = self->mUnk00;
    u64 m11;
    if (v0 != 0) {
        goto tail0;
    }
    {
        if (self->mUnk08 != 0) {  // cold
            goto tail0;
        }
        m11 = 0;  // cold
        goto tail1;  // cold
    }
    tail0:;
    {
        u64 v2 = At<u64>(gAssetKinds, 0);
        u64 r0 = ((u64 (*)(u64, void*))(At<u64>(At<u8*>(v2, 0), 0x40)))(v2, self);
        u8* v5 = (u8*)a1->mUnk20;
        At<u32>(loc30, 0) = (u32)r0;
        At<Copy8<16>>(loc30, 0x4) = At<Copy8<16>>(self, 0);
        At<Copy8<16>>(loc30, 0x14) = At<Copy8<16>>(At<u8*>(v5, 0x90), 0x10);
        At<u64>(loc30, 0x28) = 0;
        u64 v11 = At<u64>(gLoader, 0);
        new (loc8) Result(((Result (*)(u64, void*))((u64)VtableEntry(v11, 0x20)))(v11, loc30));
        ConstructAssetRef(loc18, loc8);
        u8* r3 = (u8*)AssetRef_Get(loc18);
        At<u64>(loc18, 0x10) = At<u64>(r3, 0x8);
        Floats4f r4 = Fn_7100019F00(loc8);
        u64 r5 = Fn_71000EAF60(loc18, a1, a2, a3, a4, a5, (u64)a6 & 0xFFull, r4.f0, r4.f1, r4.f2, r4.f3);
        Fn_7100019F00(loc18);
        m11 = r5;
    }
    tail1:;
    return m11;
}
