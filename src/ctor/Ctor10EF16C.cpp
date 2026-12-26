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
extern u8 Vtable_71017EFF20[] __asm__("g_71017EFF20");  // " j|"
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 gGlobal[] __asm__("g_7101874DD8") __attribute__((aligned(8)));
void Fn_71004BA47C(u64, void*, f32) __asm__("Fn_71004BA47C");
Pair2 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj10EF16C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

struct Arg1_10EF16C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_71010EF16C(Obj10EF16C* self, Arg1_10EF16C* a1) __asm__("Fn_71010EF16C");

// 0x71010EF16C
void Fn_71010EF16C(Obj10EF16C* self, Arg1_10EF16C* a1) {
    alignas(16) u8 frame[0x10];
    self->mUnk00 = Vtable_71017E3790;
    self->mUnk08 = a1->mUnk00;
    u64 v1 = a1->mUnk08;
    self->mUnk10 = v1;
    ADD_REF_COUNT(v1);
    u8* v2 = (u8*)self->mUnk08;
    self->mUnk00 = Vtable_71017EFF20;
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
        new (frame) Result(((Result (*)(u64, void*))VtableEntry(v3, 0x28))(v3, v2 + 0x30));
        u32 v6 = At<u8>(frame, 0);
        if (v6 == 0) {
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
        At<u64>(r1, 0x10) = v7;
        At<u32>(r1, 0x8) = 1;
        At<void*>(r1, 0) = Vtable_71017BD6E0;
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
            u8* v10 = At<u8*>(v9, 0);  // cold
            u64 v11 = At<u64>(v10, 0x8);  // cold
            ((void (*)(u64, u64))v11)(v9, m49);  // cold
        }
    }
    u8* v12 = (u8*)self->mUnk08;
    if (At<u8>(v12, 0x40) != 0) {
        u8* v14 = At<u8*>(v12, 0x20);
        if (v14 != 0) {
            f32 v15 = At<f32>(v14, 0x20);
            Fn_71004BA47C(At<u64>(At<u8*>(gGlobal, 0), 0x88), v12 + 0x8, v15);
        }
    }
}
