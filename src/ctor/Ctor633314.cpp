// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71006517A4[] __asm__("g_71006517A4");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 Vtable_71017CCA58[] __asm__("g_71017CCA58");
extern u8 Vtable_71017CCAD0[] __asm__("g_71017CCAD0");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Pair2 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj633314 {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x4];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
};

struct Arg1_633314 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x20];
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x7];
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
    u64 mUnk58;  // 0x58
};

void Fn_7100633314(Obj633314* self, Arg1_633314* a1) __asm__("Fn_7100633314");

// 0x7100633314
void Fn_7100633314(Obj633314* self, Arg1_633314* a1) {
    alignas(16) u8 frame[0x20];
    self->mVtable = Vtable_71017BDA60;
    self->mUnk08 = (u8)((u32)a1->mUnk40);
    self->mUnk10 = a1->mUnk48;
    a1->mUnk40 = 0;
    self->mUnk18 = a1->mUnk18;
    self->mUnk1C = (u8)(self->mUnk1C & 0xF8u);
    u32 v4 = (u32)a1->mUnk3C;
    self->mUnk20 = 0;
    self->mUnk1C = (u8)(0xD0u | (v4 << 3));
    self->mUnk28 = (u8)((u32)a1->mUnk50);
    self->mUnk30 = a1->mUnk58;
    a1->mUnk50 = 0;
    u8* v7 = (u8*)self->mUnk30;
    self->mVtable = Vtable_71017CCA58;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk70 = G_71006517A4;
    self->mUnk78 = 0;
    self->mUnk80 = 0;
    self->mUnk88 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk90 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk98 = 0xFFFFFFFF;
    u64 v8 = At<u64>(v7, 0x8);
    u64 m19;
    u64 m39;
    if (v8 == 0) {
        At<u8>(frame, 0) = 0;  // cold
        At<u64>(frame, 0x8) = 0;  // cold
        m19 = (u64)((u64)v7 + 0x8);  // cold
        goto tail0;  // cold
    }
    {
        new (frame) Result(((Result (*)(u64, void*))VtableEntry(v8, 0x28))(v8, v7 + 0x8));
        u32 v11 = At<u8>(frame, 0);
        u64 m4;
        if (v11 == 0) {
            m19 = 0;  // cold
            goto tail0;  // cold
        }
        {
            u64 v12 = At<u64>(frame, 0x8);
            At<u8>(frame, 0) = 0;
            self->mUnkA8 = 0;
            self->mUnkA0 = v12;
            if (v12 == 0) {
                goto tail1;  // cold
            }
            Pair2 p1 = AllocTagged(0x18, kAllocTag, 0);
            u64 r1 = p1.x;
            At<u32>(r1, 0x8) = 1;
            At<void*>(r1, 0) = Vtable_71017CCAD0;
            At<u64>(r1, 0x10) = v12;
            self->mUnkA8 = r1;
            m4 = p1.y;
            goto tail2;
        }
        tail1:;
        {
            At<void*>(self, 0xA8) = kEmptyOwner;
            ADD_REF_COUNT(kEmptyOwner);
            m4 = 0;
        }
        tail2:;
        m39 = m4;
        goto tail3;
    }
    tail0:;
    {
        self->mUnkA0 = 0;
        self->mUnkA8 = 0;
        At<void*>(self, 0xA8) = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
        m39 = m19;
    }
    tail3:;
    if (At<u8>(frame, 0) != 0) {
        u64 v14 = At<u64>(frame, 0x8);  // cold
        if (v14 != 0) {  // cold
            ((void (*)(u64, u64))VtableEntry(v14, 0x8))(v14, m39);  // cold
        }
    }
    self->mUnkB0 = At<u32>((u8*)self->mUnk30, 0x1C);
    RawMemset((u8*)self + 0xB8, 0, 0x48);
}
