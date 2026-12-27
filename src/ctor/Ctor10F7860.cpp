// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_71005F2330(void*, void*) __asm__("Fn_71005F2330");
u64 Free(u64) __asm__("_Z4FreePv");
void ConstructString(void*, u64, u64, void*) __asm__("_ZN6StringC1EPKcm");
u32 Fn_String_aSEOS_(void*, void*) __asm__("_ZN6StringaSEOS_");

struct Obj10F7860 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x10];
    f32 mUnk60;  // 0x60
};

struct Arg1_10F7860 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x18];
    f32 mUnk60;  // 0x60
};

void Fn_71010F7860(Obj10F7860* self, Arg1_10F7860* a1) __asm__("Fn_71010F7860");

// 0x71010F7860
void Fn_71010F7860(Obj10F7860* self, Arg1_10F7860* a1) {
    alignas(16) u8 loc20[0x10];
    alignas(8) u8 loc8[0x18];
    u8 loc7;
    u8* from = (u8*)self + 0x8;
    asm("" : "+r"(from));
    Fn_71005F2330((u8*)a1 + 0x8, from);
    u64 v0 = self->mUnk38;
    u64 v1 = (u64)Got_7101822E08;
    u64 m1;
    u64 m0;
    if (v0 == 0) {
        m1 = 0;  // cold
        m0 = v1;  // cold
    } else {
        new (loc20) Result(((Result (*)(u64))VtableEntry(v0, 0x20))(v0));
        u64 v4 = At<u64>(loc20, 0);
        u64 v5 = At<u64>(loc20, 0x8);
        At<u64>(loc20, 0) = 0;
        At<u64>(loc20, 0x8) = v1;
        m1 = v4;
        m0 = v5;
    }
    ADD_REF_COUNT(v1);
    u64 v6 = a1->mUnk38;
    u64 m9;
    if (v6 == m1) {
        m9 = m0;
    } else {
        ReleaseRefAtCold((u8*)a1 + 0x40);
        a1->mUnk38 = m1;
        a1->mUnk40 = m0;
        ADD_REF_COUNT(v1);
        m9 = v1;
    }
    ReleaseRefCold((void*)m9);
    if (v0 != 0) {
        ReleaseRefAtCold((u8*)loc20 + 0x8);
    }
    ConstructString(loc8, self->mUnk48, 0xFFFFFFFFFFFFFFFF, &loc7);
    Fn_String_aSEOS_((u8*)a1 + 0x48, loc8);
    u64 v18 = At<u64>(loc8, 0x8);
    if (v18 != 0) {
        if (__atomic_fetch_sub(&At<u32>(v18, 0x8), 1, __ATOMIC_ACQ_REL) == 1) {  // warm 1
            Free(At<u64>(loc8, 0x8));  // warm 1
        }
    }
    a1->mUnk60 = self->mUnk60;
}
