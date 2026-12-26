// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C46D4[] __asm__("g_71013C46D4");
extern u8 Vtable_7101783E70[] __asm__("g_7101783E70");
extern ENGINE_API u8 Got_71018231E8[];  // GOT entry 0x71018231E8
void Fn_7100108064(void*) __asm__("Fn_7100108064");
void Fn_7100108074(u64, u64, void*, void*) __asm__("Fn_7100108074");
void Fn_7100108C58(void*, u64) __asm__("Fn_7100108C58");
void Fn_7100108CAC(void*, void*, void*) __asm__("Fn_7100108CAC");
Result BuildBlock(void*, u64, u64, u64) __asm__("Fn_71001392A0");
void InitNodePool(void*) __asm__("Fn_7100185F04");
Pair2 AllocTagged(u32, u32, u32, u32, void*, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Init108C64(void*) __asm__("_Z10Init108C64P9Obj108C64");
void NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv");

struct Obj108B28 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x30];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x1];
    u8 mUnk59;  // 0x59
    u8 mPad5A[0x6];
    u64 mUnk60;  // 0x60
};

void Fn_7100108B28(Obj108B28* self) __asm__("Fn_7100108B28");

// 0x7100108B28
void Fn_7100108B28(Obj108B28* self) {
    alignas(16) u8 frame[0x4B0];
    Fn_7100108064(self);
    self->mVtable = Vtable_7101783E70;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    Fn_7100108C58((u8*)self + 0x20, 0x40);
    Fn_7100108C58((u8*)self + 0x38, 0x50);
    self->mUnk50 = 0;
    self->mUnk59 = 0;
    Pair2 p3 = AllocTagged(0x40, 0, 1, 8, kAllocTag, 0);
    u64 r3 = p3.x;
    At<u32>(frame, 0x40) = 0x28;
    Fn_7100108074(r3, p3.y, frame + 0x40, G_71013C46D4);
    self->mUnk60 = r3;
    InitNodePool(frame + 0x40);
    At<u32>(frame, 0x49C) = 0x66;
    Init108C64(frame);
    Fn_7100108CAC(frame + 0x40, frame + 0x49C, frame);
    new (frame) Result(BuildBlock(frame + 0x40, (u64)Got_71018231E8, 0, 0));
    u64 v1 = At<u64>(frame, 0);
    At<u64>(frame, 0) = 0;
    u64 v2 = self->mUnk50;
    if (v2 != v1) {
        self->mUnk50 = v1;
        if (v2 != 0) {
            ((void (*)(u64))VtableEntry(v2, 0x8))(v2);
            u64 v5 = At<u64>(frame, 0);
            if (v5 != 0) {
                At<u64>(frame, 0) = 0;
                ((void (*)(u64))VtableEntry(v5, 0x8))(v5);
            }
        }
    }
    NodePool_Clear(frame + 0x40);
}
