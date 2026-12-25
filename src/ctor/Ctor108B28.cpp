// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C46D4[] __asm__("g_71013C46D4");
extern u8 G_7101783E70[] __asm__("g_7101783E70");
extern ENGINE_API u8 Got_71018231E8[];  // GOT entry 0x71018231E8
void Fn_7100108064(void*) __asm__("Fn_7100108064");
void Fn_7100108074(u64, u64, void*, void*) __asm__("Fn_7100108074");
void Fn_7100108C58(void*, u64) __asm__("Fn_7100108C58");
void Fn_7100108CAC(void*, void*, void*) __asm__("Fn_7100108CAC");
Result Fn_71001392A0(void*, u64, u64, u64) __asm__("Fn_71001392A0");
void Fn_7100185F04(void*) __asm__("Fn_7100185F04");
Pair2 Fn_AllocTagged(u32, u32, u32, u32, void*, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_Init108C64(void*) __asm__("_Z10Init108C64P9Obj108C64");
void Fn_NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv");

struct Obj108B28 {
    void* mUnk00;  // 0x00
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
    self->mUnk00 = G_7101783E70;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    Fn_7100108C58((u8*)self + 0x20, 0x40);
    Fn_7100108C58((u8*)self + 0x38, 0x50);
    self->mUnk50 = 0x0;
    self->mUnk59 = 0x0;
    Pair2 p3 = Fn_AllocTagged(0x40, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
    u64 r3 = p3.x;
    u64 y3 = p3.y;
    At<u32>(frame, 0x40) = 0x28;
    Fn_7100108074(r3, y3, (frame + 0x40), G_71013C46D4);
    self->mUnk60 = r3;
    Fn_7100185F04((frame + 0x40));
    At<u32>(frame, 0x49C) = 0x66;
    Fn_Init108C64((frame + 0x0));
    Fn_7100108CAC((frame + 0x40), (frame + 0x49C), (frame + 0x0));
    u64 v0 = (u64)Got_71018231E8;
    new ((frame + 0x0)) Result(Fn_71001392A0((frame + 0x40), v0, 0x0, 0x0));
    u64 v1 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    u64 v2 = self->mUnk50;
    if (v2 != v1) {
        self->mUnk50 = v1;
        if (!(v2 == 0)) {
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x8);
            ((void (*)(u64))v4)(v2);
            u64 v5 = At<u64>(frame, 0x0);
            if (!(v5 == 0)) {
                At<u64>(frame, 0x0) = 0x0;
                u64 v6 = At<u64>((void*)v5, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x8);
                ((void (*)(u64))v7)(v5);
            }
        }
    }
    Fn_NodePool_Clear((frame + 0x40));
}
