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

extern u8 G_71009FE4E0[] __asm__("g_71009FE4E0");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101810210[] __asm__("g_7101810210");
extern u8 G_7101810288[] __asm__("g_7101810288");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
Result Fn_710090D3E8(u64) __asm__("Fn_710090D3E8");
void Fn_710090D40C(void*, void*) __asm__("Fn_710090D40C");
void Fn_710090D490(void*, u64) __asm__("Fn_710090D490");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj90D204 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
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
    u32 mUnk80;  // 0x80
    u8 mUnk84;  // 0x84
    u8 mPad85[0x3];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x44];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    void* mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u8 mUnkEC;  // 0xEC
    u8 mPadED[0x3];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x44];
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    void* mUnk148;  // 0x148
    u8 mPad150[0x8];
    u64 mUnk158;  // 0x158
    f32 mUnk160;  // 0x160
    u8 mPad164[0xC];
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
};

void Fn_710090D204(Obj90D204* self, u64 a1) __asm__("Fn_710090D204");

// 0x710090D204
void Fn_710090D204(Obj90D204* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    Fn_7100283BC0(self, a1);
    self->mUnk80 = 0x0;
    self->mUnk00 = G_7101810210;
    self->mUnk70 = G_71009FE4E0;
    self->mUnk78 = 0x0;
    self->mUnkE0 = (u8*)self + 0x8C;
    self->mUnk148 = (u8*)self + 0xF4;
    At<u64>(self, 0x150) = 0x0;
    u64 v0 = self->mUnk30;
    self->mUnk84 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnkE8 = 0x0;
    self->mUnkEC = 0x0;
    self->mUnkF0 = 0x0;
    self->mUnk158 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnk138 = 0x0;
    self->mUnk140 = 0x0;
    f32 v1 = At<f32>((void*)v0, 0x28);
    self->mUnk160 = v1;
    At<u64>(self, 0x164) = 0xFFFFFFFF00000000;
    self->mUnk170 = 0x0;
    self->mUnk178 = 0x0;
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x18);
    Fn_710090D490((u8*)self + 0x150, v2);
    u32 v3 = At<u32>(self, 0x154);
    if (!((s32)v3 < (s32)0x1u)) {
        u64 v4 = (u64)Got_7101822E08;
        u64 l0 = 0x0;
        for (;;) {
            u64 v5 = self->mUnk30;
            u64 v6 = At<u64>((void*)v5, 0x20);
            u64 t0 = (u64)(v6 + (l0 << 4));
            new ((frame + 0x0)) Result(Fn_710090D3E8(t0));
            u32 v7 = (u32)At<u8>(frame, 0x0);
            if (v7 == 0) {
                At<u64>(frame, 0x10) = 0x0;  // cold
                At<u64>(frame, 0x18) = v4;  // cold
                __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            } else {
                u64 v8 = At<u64>(frame, 0x8);
                At<u8>(frame, 0x0) = 0x0;
                At<u64>(frame, 0x10) = v8;
                At<u64>(frame, 0x18) = 0x0;
                if (v8 == 0) {
                    At<u64>(frame, 0x18) = v4;  // warm 1
                    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                } else {
                    u64 r3 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                    At<u32>((void*)r3, 0x8) = 0x1;
                    At<void*>((void*)r3, 0x0) = G_7101810288;
                    At<u64>((void*)r3, 0x10) = v8;
                    At<u64>(frame, 0x18) = r3;
                }
            }
            u32 v9 = (u32)At<u8>(frame, 0x0);
            if (v9 != 0) {
                u64 v10 = At<u64>(frame, 0x8);  // warm 2
                if (!(v10 == 0)) {  // warm 2
                    u64 v11 = At<u64>((void*)v10, 0x0);  // warm 2
                    u64 v12 = At<u64>((void*)v11, 0x8);  // warm 2
                    ((void (*)(u64))v12)(v10);  // warm 2
                }
            }
            u64 v13 = At<u64>(frame, 0x10);
            if (!(v13 == 0)) {
                Fn_710090D40C((u8*)self + 0x150, (frame + 0x10));
            }
            ReleaseRefAtWarm1((u8*)frame + 0x18);
            u64 v18 = (u64)(s32)At<u32>(self, 0x154);
            if ((s64)(u64)((u64)l0 + 0x1) < (s64)v18) {
                l0 = (u64)((u64)l0 + 0x1);
                continue;
            } else {
                break;
            }
        }
    }
}
