// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void CopyFloat2(void*, void*) __asm__("_Z10CopyFloat2PK6Float2PS_");
void Free(u64) __asm__("_Z4FreePv");
void Init11CD2B0(void*, void*) __asm__("_Z11Init11CD2B0P10Obj11CD2B0Ph");
void ConstructString(void*, u64, u64) __asm__("_ZN6StringC1EPKcm");
void Fn_String_aSEOS_(void*, void*) __asm__("_ZN6StringaSEOS_");

struct Obj1115570 {
    u8 mPad00[0x140];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x18];
    u64 mUnk160;  // 0x160
    u8 mPad168[0x10];
    u64 mUnk178;  // 0x178
    u8 mPad180[0x8];
    u32 mUnk188;  // 0x188
    f32 mUnk18C;  // 0x18C
    f32 mUnk190;  // 0x190
    f32 mUnk194;  // 0x194
    u8 mUnk198;  // 0x198
    u8 mUnk199;  // 0x199
    u8 mUnk19A;  // 0x19A
    u8 mUnk19B;  // 0x19B
    u8 mUnk19C;  // 0x19C
    u8 mUnk19D;  // 0x19D
    u8 mUnk19E;  // 0x19E
    u8 mUnk19F;  // 0x19F
    u8 mUnk1A0;  // 0x1A0
};

struct Arg1_1115570 {
    u8 mPad00[0x178];
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u32 mUnk188;  // 0x188
    f32 mUnk18C;  // 0x18C
    f32 mUnk190;  // 0x190
    f32 mUnk194;  // 0x194
    u8 mUnk198;  // 0x198
    u8 mUnk199;  // 0x199
    u8 mUnk19A;  // 0x19A
    u8 mUnk19B;  // 0x19B
    u8 mUnk19C;  // 0x19C
    u8 mUnk19D;  // 0x19D
    u8 mUnk19E;  // 0x19E
    u8 mUnk19F;  // 0x19F
    u8 mUnk1A0;  // 0x1A0
};

f32 Fn_7101115570(Obj1115570* self, Arg1_1115570* a1) __asm__("Fn_7101115570");

// 0x7101115570
f32 Fn_7101115570(Obj1115570* self, Arg1_1115570* a1) {
    alignas(8) u8 loc8[0x18];
    Init11CD2B0((u8*)self + 0x8, (u8*)a1 + 0x8);
    ConstructString(loc8, self->mUnk140, 0xFFFFFFFFFFFFFFFF);
    Fn_String_aSEOS_((u8*)a1 + 0x140, loc8);
    u8* v1 = At<u8*>(loc8, 0x8);
    if (v1 != 0) {
        u32 t0 = __atomic_fetch_sub(&At<u32>(v1, 0x8), 1, __ATOMIC_ACQ_REL);  // cold
        u32 m2 = t0 != 1;  // cold
        if (m2 == 0) {  // cold
            Free(At<u64>(loc8, 0x8));  // cold
        }
    }
    CopyFloat2((u8*)self + 0x158, (u8*)a1 + 0x158);
    ConstructString(loc8, self->mUnk160, 0xFFFFFFFFFFFFFFFF);
    Fn_String_aSEOS_((u8*)a1 + 0x160, loc8);
    u8* v4 = At<u8*>(loc8, 0x8);
    if (v4 != 0) {
        u32 t4 = __atomic_fetch_sub(&At<u32>(v4, 0x8), 1, __ATOMIC_ACQ_REL);  // cold
        u32 m23 = t4 != 1;  // cold
        if (m23 == 0) {  // cold
            Free(At<u64>(loc8, 0x8));  // cold
        }
    }
    u64 v6 = self->mUnk178;
    u64 v7 = (u64)Got_7101822E08;
    u64 m49;
    u64 m48;
    if (v6 == 0) {
        m49 = 0;  // cold
        m48 = v7;  // cold
    } else {
        new (loc8) Result(((Result (*)(u64))VtableEntry(v6, 0x20))(v6));
        u64 v10 = At<u64>(loc8, 0);
        u64 v11 = At<u64>(loc8, 0x8);
        At<u64>(loc8, 0) = 0;
        At<u64>(loc8, 0x8) = v7;
        m49 = v10;
        m48 = v11;
    }
    ADD_REF_COUNT(v7);
    u64 v12 = a1->mUnk178;
    u64 m72;
    if (v12 == m49) {
        m72 = m48;
    } else {
        if ((s32)DROP_REF_COUNT(a1->mUnk180) <= 0) {
            u64 v14 = a1->mUnk180;
            ((void (*)(u64))VtableEntry(v14, 0x8))(v14);
        }
        a1->mUnk178 = m49;
        a1->mUnk180 = m48;
        ADD_REF_COUNT(v7);
        m72 = v7;
    }
    if ((s32)DROP_REF_COUNT(m72) <= 0) {
        ((void (*)(u64))VtableEntry(m72, 0x8))(m72);  // cold
    }
    if (v6 != 0) {
        if ((s32)DROP_REF_COUNT(At<u64>(loc8, 0x8)) <= 0) {
            u64 v20 = At<u64>(loc8, 0x8);  // warm 1
            ((void (*)(u64))VtableEntry(v20, 0x8))(v20);  // warm 1
        }
    }
    a1->mUnk188 = self->mUnk188;
    a1->mUnk18C = self->mUnk18C;
    a1->mUnk190 = self->mUnk190;
    f32 v26 = self->mUnk194;
    a1->mUnk194 = v26;
    a1->mUnk198 = (u8)self->mUnk198;
    a1->mUnk199 = (u8)self->mUnk199;
    a1->mUnk19A = (u8)self->mUnk19A;
    a1->mUnk19B = (u8)self->mUnk19B;
    a1->mUnk19C = (u8)self->mUnk19C;
    a1->mUnk19D = (u8)self->mUnk19D;
    a1->mUnk19E = (u8)self->mUnk19E;
    a1->mUnk19F = (u8)self->mUnk19F;
    a1->mUnk1A0 = (u8)self->mUnk1A0;
    return v26;
}
