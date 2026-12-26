// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71018229A0[] __asm__("g_71018229A0");
extern ENGINE_API u8 Got_71018231E8[];  // GOT entry 0x71018231E8
extern ENGINE_API u8 Got_7101823C30[];  // GOT entry 0x7101823C30
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result BuildBlock(void*, u64, u64, u64) __asm__("Fn_71001392A0");
void InitNodePool(void*) __asm__("Fn_7100185F04");
u64 AddShared(u64, u64, void*) __asm__("Fn_7100185F34");
void Fn_710082E26C(u64, u64, u32) __asm__("Fn_710082E26C");
Result Fn_710082E288(u64) __asm__("Fn_710082E288");
void Fn_710082E334(u64, void*) __asm__("Fn_710082E334");
u64 Fn_710082E3E8(void*, void*) __asm__("Fn_710082E3E8");
u64 Fn_710082E4E8(u64, u64, void*, void*, u32) __asm__("Fn_710082E4E8");
Result Init1624B0() __asm__("_Z10Init1624B0P9Obj1624B0");
Result MakeDesc72247C(s32, u32, u32) __asm__("_Z14MakeDesc72247Cijj");
void NodePool18638C_Add(u64, u32, u32) __asm__("_ZN14NodePool18638C3AddEjj");
void NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj82DFA0 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    void* mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    void* mUnk38;  // 0x38
    u8 mPad40[0x20];
    u8 mUnk60;  // 0x60
};

void Fn_710082DFA0(Obj82DFA0* self) __asm__("Fn_710082DFA0");

// 0x710082DFA0
void Fn_710082DFA0(Obj82DFA0* self) {
    alignas(8) u8 loc28[0x458];
    alignas(8) u8 loc8[0x20];
    self->mVtable = Vtable_71018229A0;
    self->mUnk08 = 0;
    new ((u8*)self + 0x10) Result(Init1624B0());
    u64 r1 = AllocTagged(0x30, kAllocTag, 0);
    u64 r2 = AllocTagged(0x18, kAllocTag, 0);
    Fn_710082E26C(r2, 0x42, 0);
    At<u64>(loc28, 0x20) = r2;
    At<u8>(loc28, 0x18) = 1;
    Fn_710082E334(r1, loc28 + 0x18);
    u32 v0 = At<u8>(loc28, 0x18);
    self->mUnk18 = r1;
    if (v0 != 0) {
        u64 v1 = At<u64>(loc28, 0x20);  // cold
        if (v1 != 0) {  // cold
            ((void (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
        }
    }
    self->mUnk20 = 0;
    self->mUnk28 = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    self->mUnk30 = 0;
    self->mUnk38 = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    new (loc28 + 0x18) Result(MakeDesc72247C(1, 4, 2));
    new ((u8*)self + 0x40) Result(Fn_710082E288((u64)(loc28 + 0x18)));
    new ((u8*)self + 0x50) Result(Fn_710082E288((u64)Got_7101823C30));
    self->mUnk60 = 0;
    InitNodePool(loc28 + 0x18);
    At<u32>(loc28, 0x14) = 0x6D;
    u64 r10 = Fn_710082E3E8(loc28 + 0x18, loc28 + 0x14);
    At<u64>(loc28, 0) = 0;
    At<void*>(loc28, 0x8) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    u64 r11 = AddShared(r10, 0x1A, loc28);
    At<u64>(loc8, 0x10) = 0;
    At<void*>(loc8, 0x18) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    u64 r12 = Fn_710082E4E8(r11, 0x1B, loc8 + 0x10, (u8*)self + 0x50, 0);
    At<u64>(loc8, 0) = 0;
    At<void*>(loc8, 0x8) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    u64 r13 = AddShared(r12, 0x1C, loc8);
    NodePool18638C_Add(r13, 0x42, 0);
    ReleaseRefAtWarm1((u8*)loc8 + 0x8);
    ReleaseRefAtWarm1((u8*)loc8 + 0x18);
    ReleaseRefAtWarm1((u8*)loc28 + 0x8);
    new (loc28) Result(BuildBlock(loc28 + 0x18, (u64)Got_71018231E8, 0, 0));
    u64 v18 = At<u64>(loc28, 0);
    At<u64>(loc28, 0) = 0;
    u64 v19 = self->mUnk08;
    if (v19 != v18) {
        self->mUnk08 = v18;  // warm 4
        if (v19 != 0) {  // warm 4
            ((void (*)(u64))VtableEntry(v19, 0x8))(v19);  // warm 4
            u64 v22 = At<u64>(loc28, 0);  // warm 4
            if (v22 != 0) {  // warm 4
                At<u64>(loc28, 0) = 0;  // warm 4
                ((void (*)(u64))VtableEntry(v22, 0x8))(v22);  // warm 4
            }
        }
    }
    NodePool_Clear(loc28 + 0x18);
}
