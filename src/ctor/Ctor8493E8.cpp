// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern ENGINE_API u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71000AC830(u64) __asm__("Fn_71000AC830");
Result Fn_71001C04A0(u64, u64) __asm__("Fn_71001C04A0");
f32 Fn_710062A624(u64) __asm__("Fn_710062A624");
u64 Fn_7100849620(u64) __asm__("Fn_7100849620");
f32 Fn_7100849624(u64) __asm__("Fn_7100849624");
void Fn_710084962C(void*, void*) __asm__("Fn_710084962C");
u64 Fn_7100849690(u32, f32, f32) __asm__("Fn_7100849690");
void Fn_71008496AC(void*, u64) __asm__("Fn_71008496AC");
void Fn_710084973C(void*, u64) __asm__("Fn_710084973C");
u64 Fn_Init84980C(void*, u64) __asm__("_Z10Init84980CP9Obj84980Cm");
void Fn_SoundVoiceHeap_Resize(void*, u64, s32) __asm__("_ZN14SoundVoiceHeap6ResizeEli");

struct Obj8493E8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mUnk30;  // 0x30
    u8 mPad31[0x3];
    u32 mUnk34;  // 0x34
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x64];
    u8 mUnkD0;  // 0xD0
    u8 mPadD1[0x7];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u8 mUnkF0;  // 0xF0
    u8 mPadF1[0x7];
    u64 mUnkF8;  // 0xF8
    void* mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    void* mUnk110;  // 0x110
    u8 mPad118[0x60];
    u8 mUnk178;  // 0x178
    u8 mPad179[0x7];
    u64 mUnk180;  // 0x180
    void* mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
};

u64 Fn_71008493E8(Obj8493E8* self, u8* a1, u64 a2, u8* a3, u8* a4, u32 a5, f32 f0) __asm__("Fn_71008493E8");

// 0x71008493E8
u64 Fn_71008493E8(Obj8493E8* self, u8* a1, u64 a2, u8* a3, u8* a4, u32 a5, f32 f0) {
    alignas(16) u8 frame[0x40];
    u64 v0 = At<u64>(a3, 0x0);
    self->mUnk00 = v0;
    u64 v1 = At<u64>(a3, 0x8);
    self->mUnk08 = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v2 = At<u64>(G_71013C2E70, 0);
    u64 v3 = At<u64>(G_71013C2E70, 0x8);
    u64 v4 = At<u64>(G_71013C2E70, 0x10);
    At<u64>(self, 0x10) = 0x0;
    self->mUnk34 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk30 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkF0 = 0x0;
    At<u64>(self, 0x38) = 0x0;
    self->mUnk40 = v2;
    self->mUnk48 = v3;
    self->mUnk50 = v4;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = 0x0;
    self->mUnkF8 = 0x0;
    self->mUnk100 = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk108 = 0x0;
    self->mUnk110 = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk178 = 0x0;
    self->mUnk180 = 0x0;
    self->mUnk188 = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v5 = At<u64>(a4, 0x0);
    self->mUnk190 = v5;
    u64 v6 = At<u64>(a4, 0x8);
    self->mUnk198 = v6;
    __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v7 = self->mUnk00;
    u64 m33;
    if (v7 == 0) {
        m33 = v7;
    } else {
        u64 r0 = Fn_7100849620(v7);
        u64 v8 = (u64)(s32)At<u32>((void*)r0, 0x0);
        self->mUnk34 = (u32)v8;
        Fn_SoundVoiceHeap_Resize((u8*)self + 0x58, v8, 0x0);
        u64 v9 = (u64)(s32)self->mUnk34;
        Fn_710084973C((u8*)self + 0x10, v9);
        u64 v10 = (u64)(s32)self->mUnk34;
        Fn_71008496AC((u8*)self + 0x20, v10);
        u64 v11 = self->mUnk00;
        f32 r4 = Fn_710062A624(v11);
        u64 v12 = self->mUnk00;
        At<f32>(self, 0x38) = r4;
        f32 r5 = Fn_7100849624(v12);
        At<f32>(self, 0x3C) = r5;
        f32 v13 = At<f32>(self, 0x38);
        u64 r6 = Fn_7100849690((u64)(u32)a5, v13, f0);
        self->mUnk68 = (u32)r6;
        u64 v14 = (u64)(s32)At<u32>((void*)r0, 0x0);
        if (!((u32)v14 == 0)) {
            u64 v15 = At<u64>((void*)r0, 0x8);
            u64 t20 = (u64)(v14 << 4);
            u8* l0 = (u8*)(v15);
            u8* e1 = (u8*)((u64)(l0 + (t20)));
            bool again;
#pragma nounroll
            do {  // warm 1
                new ((frame + 0x10)) Result(Fn_71001C04A0((u64)l0, a2));
                u64 v16 = At<u64>(a1, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x20);
                new ((frame + 0x0)) Result(((Result (*)(void*, void*))v17)(a1, (frame + 0x10)));
                Fn_710084962C((u8*)self + 0x10, (frame + 0x0));
                Fn_7100019F00((frame + 0x0));
                u64 v18 = self->mUnk18;
                u64 v19 = (u64)(s32)At<u32>(self, 0x10);
                u64 t21 = (u64)(v18 + (v19 << 4));
                u32 v20 = (u32)At<u8>((void*)t21, -0x8);
                if (!(v20 != 0)) {
                    u64 t22 = (u64)(t21 - 0x10ull);  // warm 1
                    u64 v21 = At<u64>((void*)t22, 0x0);  // warm 1
                    Fn_71000AC830(v21);  // warm 1
                    At<u8>((void*)t22, 0x8) = 0x1;  // warm 1
                }
                u8* nl0 = l0 + 0x10;
                again = nl0 != e1;
                l0 = nl0;
            } while (again);  // warm 1
        }
        u64 v22 = self->mUnk190;
        u64 r12 = Fn_Init84980C(self, v22);
        m33 = r12;
    }
    return m33;
}

