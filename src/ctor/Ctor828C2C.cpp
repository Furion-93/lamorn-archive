// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
void Free(u64) __asm__("_Z4FreePv");
void ConstructString(void*, u64, u64) __asm__("_ZN6StringC1EPKcm");
void Fn_String_aSEOS_(void*, void*) __asm__("_ZN6StringaSEOS_");

struct Obj828C2C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u8 mUnk40;  // 0x40
    u8 mUnk41;  // 0x41
    u8 mUnk42;  // 0x42
};

struct Arg1_828C2C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mUnk40;  // 0x40
    u8 mUnk41;  // 0x41
    u8 mUnk42;  // 0x42
};

void Fn_7100828C2C(Obj828C2C* self, Arg1_828C2C* a1) __asm__("Fn_7100828C2C");

// 0x7100828C2C
void Fn_7100828C2C(Obj828C2C* self, Arg1_828C2C* a1) {
    alignas(8) u8 loc8[0x28];
    ConstructString(loc8 + 0x10, self->mUnk08, 0xFFFFFFFFFFFFFFFF);
    Fn_String_aSEOS_((u8*)a1 + 0x8, loc8 + 0x10);
    u8* v1 = At<u8*>(loc8, 0x18);
    if (v1 != 0) {
        u32 t0 = __atomic_fetch_sub(&At<u32>(v1, 0x8), 1, __ATOMIC_ACQ_REL);  // cold
        u32 m2 = t0 != 1;  // cold
        if (m2 == 0) {  // cold
            Free(At<u64>(loc8, 0x18));  // warm 1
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
        new (loc8 + 0x10) Result(((Result (*)(u64))VtableEntry(v3, 0x20))(v3));
        u64 v7 = At<u64>(loc8, 0x10);
        u64 v8 = At<u64>(loc8, 0x18);
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = v4;
        m8 = v7;
        m7 = v8;
    }
    ADD_REF_COUNT(v4);
    u64 v9 = a1->mUnk20;
    u64 m16;
    if (v9 == m8) {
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
        ReleaseRefAtCold((u8*)loc8 + 0x18);
    }
    u64 v20 = self->mUnk30;
    u64 v21 = At<u64>(gNullOwner, 0);
    u64 m24;
    u64 m23;
    if (v20 == 0) {
        m24 = 0;  // cold
        m23 = v21;  // cold
    } else {
        new (loc8) Result(((Result (*)(u64))VtableEntry(v20, 0x20))(v20));
        u64 v24 = At<u64>(loc8, 0);
        u64 v25 = At<u64>(loc8, 0x8);
        At<u64>(loc8, 0) = 0;
        At<u64>(loc8, 0x8) = v21;
        m24 = v24;
        m23 = v25;
    }
    ADD_REF_COUNT(v21);
    u64 v26 = a1->mUnk30;
    u64 m32;
    if (v26 == m24) {
        m32 = m23;
    } else {
        ReleaseRefAtCold((u8*)a1 + 0x38);
        a1->mUnk30 = m24;
        a1->mUnk38 = m23;
        ADD_REF_COUNT(v21);
        m32 = v21;
    }
    ReleaseRefCold((void*)m32);
    if (v20 != 0) {
        ReleaseRefAtCold((u8*)loc8 + 0x8);
    }
    a1->mUnk40 = (u8)self->mUnk40;
    a1->mUnk41 = (u8)self->mUnk41;
    a1->mUnk42 = (u8)self->mUnk42;
}
