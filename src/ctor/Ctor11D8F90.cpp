// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// M: equiv.py 100 % / 100 %, 0 different, no notes.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Free(u64) __asm__("_Z4FreePv");
void ConstructString(void*, u64, u64, void*) __asm__("_ZN6StringC1EPKcm");
void Fn_String_aSEOS_(void*, void*) __asm__("_ZN6StringaSEOS_");

struct Obj11D8F90 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x10];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    f32 mUnk28;  // 0x28
};

struct Arg1_11D8F90 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    f32 mUnk28;  // 0x28
};

f32 Fn_71011D8F90(Obj11D8F90* self, Arg1_11D8F90* a1) __asm__("Fn_71011D8F90");

// 0x71011D8F90
f32 Fn_71011D8F90(Obj11D8F90* self, Arg1_11D8F90* a1) {
    alignas(8) u8 loc8[0x18];
    alignas(1) u8 loc7[1];
    ConstructString(loc8, self->mUnk00, 0xFFFFFFFFFFFFFFFF, loc7);
    Fn_String_aSEOS_(a1, loc8);
    u64 v1 = At<u64>(loc8, 0x8);
    if (v1 != 0) {
        u32 t0 = __atomic_fetch_sub(&At<u32>(v1, 0x8), 1, __ATOMIC_ACQ_REL);  // cold
        if ((t0 != 1) == 0) {  // cold
            Free(At<u64>(loc8, 0x8));  // cold
        }
    }
    u64 v3 = self->mUnk18;
    u64 v4 = (u64)Got_7101822E08;
    u64 m8;
    u64 m7;
    if (v3 == 0) {
        m8 = 0;
        m7 = v4;
    } else {
        new (loc8) Result(((Result (*)(u64))VtableEntry(v3, 0x20))(v3));
        u64 v7 = At<u64>(loc8, 0);
        u64 v8 = At<u64>(loc8, 0x8);
        At<u64>(loc8, 0) = 0;
        At<u64>(loc8, 0x8) = v4;
        m8 = v7;
        m7 = v8;
    }
    ADD_REF_COUNT(v4);
    u64 v9 = a1->mUnk18;
    u64 m16;
    if (v9 == m8) {
        m16 = m7;
    } else {
        if ((s32)DROP_REF_COUNT(a1->mUnk20) <= 0) {
            u64 v11 = a1->mUnk20;  // warm 1
            ((void (*)(u64))VtableEntry(v11, 0x8))(v11);  // warm 1
        }
        a1->mUnk18 = m8;
        a1->mUnk20 = m7;
        ADD_REF_COUNT(v4);
        m16 = v4;
    }
    if ((s32)DROP_REF_COUNT(m16) <= 0) {
        ((void (*)(u64))VtableEntry(m16, 0x8))(m16);  // warm 1
    }
    if (v3 != 0) {
        if ((s32)DROP_REF_COUNT(At<u64>(loc8, 0x8)) <= 0) {
            u64 v17 = At<u64>(loc8, 0x8);  // cold
            ((void (*)(u64))VtableEntry(v17, 0x8))(v17);  // cold
        }
    }
    f32 v20 = self->mUnk28;
    a1->mUnk28 = v20;
    return v20;
}
