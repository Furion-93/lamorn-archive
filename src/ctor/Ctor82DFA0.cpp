// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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
extern u8 G_71018229A0[] __asm__("g_71018229A0");
extern ENGINE_API u8 Got_71018231E8[];  // GOT entry 0x71018231E8
extern ENGINE_API u8 Got_7101823C30[];  // GOT entry 0x7101823C30
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Result Fn_71001392A0(void*, u64, u64, u64) __asm__("Fn_71001392A0");
void Fn_7100185F04(void*) __asm__("Fn_7100185F04");
u64 Fn_7100185F34(u64, u64, void*) __asm__("Fn_7100185F34");
void Fn_710082E26C(u64, u64, u32) __asm__("Fn_710082E26C");
Result Fn_710082E288(u64) __asm__("Fn_710082E288");
void Fn_710082E334(u64, void*) __asm__("Fn_710082E334");
u64 Fn_710082E3E8(void*, void*) __asm__("Fn_710082E3E8");
u64 Fn_710082E4E8(u64, u64, void*, void*, u32) __asm__("Fn_710082E4E8");
Result Fn_Init1624B0() __asm__("_Z10Init1624B0P9Obj1624B0");
Result Fn_MakeDesc72247C(s32, u32, u32) __asm__("_Z14MakeDesc72247Cijj");
void Fn_NodePool18638C_Add(u64, u32, u32) __asm__("_ZN14NodePool18638C3AddEjj");
void Fn_NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj82DFA0 {
    void* mUnk00;  // 0x00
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
    self->mUnk00 = G_71018229A0;
    self->mUnk08 = 0x0;
    new ((u8*)self + 0x10) Result(Fn_Init1624B0());
    u64 r1 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
    u64 r2 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
    Fn_710082E26C(r2, 0x42, 0x0);
    At<u64>(loc28, 0x20) = r2;
    At<u8>(loc28, 0x18) = 0x1;
    Fn_710082E334(r1, (loc28 + 0x18));
    u32 v0 = (u32)At<u8>(loc28, 0x18);
    self->mUnk18 = r1;
    if (v0 != 0) {
        u64 v1 = At<u64>(loc28, 0x20);  // cold
        if (!(v1 == 0)) {  // cold
            u64 v2 = At<u64>((void*)v1, 0x0);  // cold
            u64 v3 = At<u64>((void*)v2, 0x8);  // cold
            ((void (*)(u64))v3)(v1);  // cold
        }
    }
    self->mUnk20 = 0x0;
    self->mUnk28 = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk30 = 0x0;
    self->mUnk38 = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    new ((loc28 + 0x18)) Result(Fn_MakeDesc72247C(0x1, 0x4, 0x2));
    new ((u8*)self + 0x40) Result(Fn_710082E288((u64)(u64)(loc28 + 0x18)));
    u64 v4 = (u64)Got_7101823C30;
    new ((u8*)self + 0x50) Result(Fn_710082E288(v4));
    self->mUnk60 = 0x0;
    Fn_7100185F04((loc28 + 0x18));
    At<u32>(loc28, 0x14) = 0x6D;
    u64 r10 = Fn_710082E3E8((loc28 + 0x18), (loc28 + 0x14));
    At<u64>(loc28, 0x0) = 0x0;
    At<void*>(loc28, 0x8) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 r11 = Fn_7100185F34(r10, 0x1A, (loc28 + 0x0));
    At<u64>(loc8, 0x10) = 0x0;
    At<void*>(loc8, 0x18) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 r12 = Fn_710082E4E8(r11, 0x1B, (loc8 + 0x10), (u8*)self + 0x50, 0x0);
    At<u64>(loc8, 0x0) = 0x0;
    At<void*>(loc8, 0x8) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 r13 = Fn_7100185F34(r12, 0x1C, (loc8 + 0x0));
    Fn_NodePool18638C_Add(r13, 0x42, 0x0);
    ReleaseRefAtWarm1((u8*)loc8 + 0x8);
    ReleaseRefAtWarm1((u8*)loc8 + 0x18);
    ReleaseRefAtWarm1((u8*)loc28 + 0x8);
    u64 v17 = (u64)Got_71018231E8;
    new ((loc28 + 0x0)) Result(Fn_71001392A0((loc28 + 0x18), v17, 0x0, 0x0));
    u64 v18 = At<u64>(loc28, 0x0);
    At<u64>(loc28, 0x0) = 0x0;
    u64 v19 = self->mUnk08;
    if (v19 != v18) {
        self->mUnk08 = v18;  // warm 4
        if (!(v19 == 0)) {  // warm 4
            u64 v20 = At<u64>((void*)v19, 0x0);  // warm 4
            u64 v21 = At<u64>((void*)v20, 0x8);  // warm 4
            ((void (*)(u64))v21)(v19);  // warm 4
            u64 v22 = At<u64>(loc28, 0x0);  // warm 4
            if (!(v22 == 0)) {  // warm 4
                At<u64>(loc28, 0x0) = 0x0;  // warm 4
                u64 v23 = At<u64>((void*)v22, 0x0);  // warm 4
                u64 v24 = At<u64>((void*)v23, 0x8);  // warm 4
                ((void (*)(u64))v24)(v22);  // warm 4
            }
        }
    }
    Fn_NodePool_Clear((loc28 + 0x18));
}
