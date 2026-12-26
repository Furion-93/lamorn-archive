// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BD6E0[] __asm__("g_71017BD6E0");
extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 Vtable_71017EFE50[] __asm__("g_71017EFE50");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 gGlobal[] __asm__("g_7101874DD8") __attribute__((aligned(8)));
void Fn_71008F9C54(u64, void*, u64) __asm__("Fn_71008F9C54");
Pair2 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj10EDF60 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

struct Arg1_10EDF60 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_71010EDF60(Obj10EDF60* self, Arg1_10EDF60* a1) __asm__("Fn_71010EDF60");

// 0x71010EDF60
void Fn_71010EDF60(Obj10EDF60* self, Arg1_10EDF60* a1) {
    alignas(16) u8 frame[0x10];
    self->mUnk00 = Vtable_71017E3790;
    self->mUnk08 = a1->mUnk00;
    u64 v1 = a1->mUnk08;
    self->mUnk10 = v1;
    ADD_REF_COUNT(v1);
    u8* v2 = (u8*)self->mUnk08;
    self->mUnk00 = Vtable_71017EFE50;
    u64 v3 = At<u64>(v2, 0x30);
    u64 m10;
    u64 m28;
    u64 m49;
    if (v3 == 0) {
        At<u8>(frame, 0) = 0;  // cold
        At<u64>(frame, 0x8) = 0;  // cold
        m10 = (u64)((u64)v2 + 0x30);  // cold
        goto tail0;  // cold
    }
    {
        u64 v5 = (u64)VtableEntry(v3, 0x28);
        new (frame) Result(((Result (*)(u64, void*))v5)(v3, v2 + 0x30));
        if (At<u8>(frame, 0) == 0) {
            m10 = 0;  // cold
            goto tail0;  // cold
        }
        u64 v7 = At<u64>(frame, 0x8);
        At<u8>(frame, 0) = 0;
        self->mUnk20 = 0;
        self->mUnk18 = v7;
        if (v7 == 0) {
            m28 = 0;  // cold
            goto tail1;  // cold
        }
        Pair2 p1 = AllocTagged(0x18, kAllocTag, 0);
        u64 r1 = p1.x;
        At<void*>(r1, 0) = Vtable_71017BD6E0;
        At<u64>(r1, 0x10) = v7;
        At<u32>(r1, 0x8) = 1;
        self->mUnk20 = r1;
        m49 = p1.y;
        goto tail3;
    }
    tail0:;
    {
        self->mUnk18 = 0;
        self->mUnk20 = 0;
        m28 = m10;
        goto tail1;
    }
    tail1:;
    {
        At<void*>(self, 0x20) = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
        m49 = m28;
        goto tail3;
    }
    tail3:;
    if (At<u8>(frame, 0) != 0) {
        u64 v9 = At<u64>(frame, 0x8);  // cold
        if (v9 != 0) {  // cold
            u64 v11 = (u64)VtableEntry(v9, 0x8);  // cold
            ((void (*)(u64, u64))v11)(v9, m49);  // cold
        }
    }
    u8* v12 = (u8*)self->mUnk08;
    u64 v13 = At<u64>(v12, 0x40);
    u64 m108;
    u64 m127;
    u64 m149;
    if (v13 == 0) {
        At<u8>(frame, 0) = 0;  // cold
        At<u64>(frame, 0x8) = 0;  // cold
        m108 = (u64)((u64)v12 + 0x40);  // cold
        goto tail4;  // cold
    }
    {
        u64 v15 = (u64)VtableEntry(v13, 0x28);
        new (frame) Result(((Result (*)(u64, void*))v15)(v13, v12 + 0x40));
        if (At<u8>(frame, 0) == 0) {
            m108 = 0;  // cold
            goto tail4;  // cold
        }
        u64 v17 = At<u64>(frame, 0x8);
        At<u8>(frame, 0) = 0;
        self->mUnk30 = 0;
        self->mUnk28 = v17;
        if (v17 == 0) {
            m127 = 0;  // cold
            goto tail5;  // cold
        }
        Pair2 p4 = AllocTagged(0x18, kAllocTag, 0);
        u64 r4 = p4.x;
        At<void*>(r4, 0) = Vtable_71017BD6E0;
        At<u64>(r4, 0x10) = v17;
        At<u32>(r4, 0x8) = 1;
        self->mUnk30 = r4;
        m149 = p4.y;
        goto tail7;
    }
    tail4:;
    {
        self->mUnk28 = 0;
        self->mUnk30 = 0;
        m127 = m108;
        goto tail5;
    }
    tail5:;
    {
        At<void*>(self, 0x30) = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
        m149 = m127;
        goto tail7;
    }
    tail7:;
    if (At<u8>(frame, 0) != 0) {
        u64 v19 = At<u64>(frame, 0x8);  // cold
        if (v19 != 0) {  // cold
            u64 v21 = (u64)VtableEntry(v19, 0x8);  // cold
            ((void (*)(u64, u64))v21)(v19, m149);  // cold
        }
    }
    u8* v22 = (u8*)self->mUnk08;
    u32 v23 = At<u8>(v22, 0x54);
    if (v23 != 0) {
        u8* v24 = At<u8*>(v22, 0x20);
        if (v24 != 0) {
            u32 v25 = At<u32>(v24, 0x40);
            u64 v27 = (u64)VtableEntry(gGlobal, 0x88);
            Fn_71008F9C54(v27, v22 + 0x8, (u64)v25);
        }
    }
}
