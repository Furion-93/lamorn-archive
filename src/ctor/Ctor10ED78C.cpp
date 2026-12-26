// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// M: equiv.py 98 % / 98 %, 0 different, no notes.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Result Fn_71010E7AB8(u64) __asm__("Fn_71010E7AB8");
void Free(u64) __asm__("_Z4FreePv");
void ConstructString(void*, u64, u64) __asm__("_ZN6StringC1EPKcm");
void Fn_String_aSEOS_(void*, void*) __asm__("_ZN6StringaSEOS_");

struct Obj10ED78C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u32 mUnk50;  // 0x50
    u8 mUnk54;  // 0x54
};

struct Arg1_10ED78C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mUnk54;  // 0x54
};

void Fn_71010ED78C(Obj10ED78C* self, Arg1_10ED78C* a1) __asm__("Fn_71010ED78C");

// 0x71010ED78C
void Fn_71010ED78C(Obj10ED78C* self, Arg1_10ED78C* a1) {
    alignas(8) u8 loc8[0x38];
    ConstructString(loc8 + 0x20, self->mUnk08, 0xFFFFFFFFFFFFFFFF);
    Fn_String_aSEOS_((u8*)a1 + 0x8, loc8 + 0x20);
    u8* v1 = At<u8*>(loc8, 0x28);
    if (v1 != 0) {
        u32 t0 = __atomic_fetch_sub(&At<u32>(v1, 0x8), 1, __ATOMIC_ACQ_REL);  // cold
        u32 m2 = t0 != 1;  // cold
        if (m2 == 0) {  // cold
            Free(At<u64>(loc8, 0x28));  // cold
        }
    }
    u64 v3 = self->mUnk20;
    u64 v4 = At<u64>(gNullOwner, 0);
    u64 m8;
    u64 m7;
    if (v3 == 0) {
        m8 = 0;  // cold
        m7 = v4;  // cold
    } else {
        new (loc8 + 0x20) Result(Fn_71010E7AB8(v3));
        u64 v5 = At<u64>(loc8, 0x20);
        u64 v6 = At<u64>(loc8, 0x28);
        At<u64>(loc8, 0x20) = 0;
        At<u64>(loc8, 0x28) = v4;
        m8 = v5;
        m7 = v6;
    }
    ADD_REF_COUNT(v4);
    u64 v7 = a1->mUnk20;
    u64 m16;
    if (v7 == m8) {
        m16 = m7;
    } else {
        ReleaseRefAtCold((u8*)a1 + 0x28);
        a1->mUnk20 = m8;
        a1->mUnk28 = m7;
        ADD_REF_COUNT(v4);
        m16 = v4;
    }
    ReleaseRefCold((void*)m16);
    if (v3 != 0) {
        ReleaseRefAtCold((u8*)loc8 + 0x28);
    }
    u64 v18 = self->mUnk30;
    u64 v19 = At<u64>(gNullOwner, 0);
    u64 m24;
    u64 m23;
    if (v18 == 0) {
        m24 = 0;  // cold
        m23 = v19;  // cold
    } else {
        u64 v21 = (u64)VtableEntry(v18, 0x20);
        new (loc8 + 0x10) Result(((Result (*)(u64))v21)(v18));
        u64 v22 = At<u64>(loc8, 0x10);
        u64 v23 = At<u64>(loc8, 0x18);
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = v19;
        m24 = v22;
        m23 = v23;
    }
    ADD_REF_COUNT(v19);
    u64 v24 = a1->mUnk30;
    u64 m32;
    if (v24 == m24) {
        m32 = m23;
    } else {
        ReleaseRefAtCold((u8*)a1 + 0x38);
        a1->mUnk30 = m24;
        a1->mUnk38 = m23;
        ADD_REF_COUNT(v19);
        m32 = v19;
    }
    ReleaseRefCold((void*)m32);
    if (v18 != 0) {
        ReleaseRefAtCold((u8*)loc8 + 0x18);
    }
    u64 v35 = self->mUnk40;
    u64 v36 = At<u64>(gNullOwner, 0);
    u64 m40;
    u64 m39;
    if (v35 == 0) {
        m40 = 0;  // cold
        m39 = v36;  // cold
    } else {
        u8* v37 = At<u8*>(v35, 0);
        new (loc8) Result(((Result (*)(u64))At<u64>(v37, 0x20))(v35));
        u64 v39 = At<u64>(loc8, 0);
        u64 v40 = At<u64>(loc8, 0x8);
        At<u64>(loc8, 0) = 0;
        At<u64>(loc8, 0x8) = v36;
        m40 = v39;
        m39 = v40;
    }
    ADD_REF_COUNT(v36);
    u64 v41 = a1->mUnk40;
    u64 m48;
    if (v41 == m40) {
        m48 = m39;
    } else {
        ReleaseRefAtCold((u8*)a1 + 0x48);
        a1->mUnk40 = m40;
        a1->mUnk48 = m39;
        ADD_REF_COUNT(v36);
        m48 = v36;
    }
    ReleaseRefCold((void*)m48);
    if (v35 != 0) {
        ReleaseRefAtCold((u8*)loc8 + 0x8);
    }
    a1->mUnk50 = self->mUnk50;
    u32 v53 = self->mUnk54;
    a1->mUnk54 = (u8)v53;
}
