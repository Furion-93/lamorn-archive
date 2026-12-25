// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_710046BF6C[] __asm__("g_710046BF6C");
extern u8 G_7100C2866C[] __asm__("g_7100C2866C");
extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
u64 Fn_710008307C(void*, void*, u64, void*) __asm__("Fn_710008307C");
u64 Fn_7100264B80(void*, void*, void*, void*, u64, u64, void*, void*, u64, u64) __asm__("Fn_7100264B80");
u64 Fn_71006878C0(void*, u64, u64, u64) __asm__("Fn_71006878C0");

struct Obj264A10 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xF88];
    u64 mUnkFC0;  // 0xFC0
    u64 mUnkFC8;  // 0xFC8
    u64 mUnkFD0;  // 0xFD0
    u8 mPadFD8[0x8];
    u64 mUnkFE0;  // 0xFE0
    u64 mUnkFE8;  // 0xFE8
    u64 mUnkFF0;  // 0xFF0
};

u64 Init264A10(Obj264A10* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u8* a6, u8* a7);

// 0x7100264A10
u64 Init264A10(Obj264A10* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u8* a6, u8* a7) {
    alignas(16) u8 frame[0xA0];
    u32 v0 = (u32)self->mUnk1C;
    At<u32>(frame, 0x6C) = (u32)a2;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m12;
    if (t0 != 0xD8u) {
        m12 = (u64)(u64)self;
    } else {
        if (!((u64)((u64)self + 0xFB8) == (u64)a6)) {
            u64 v1 = At<u64>(a6, 0x0);
            At<u64>(self, 0xFB8) = v1;
            u64 v2 = At<u64>(a6, 0x8);
            u64 v3 = At<u64>(a6, 0x10);
            self->mUnkFC0 = v2;
            self->mUnkFC8 = v3;
            u64 v4 = At<u64>(a6, 0x18);
            self->mUnkFD0 = v4;
            if (v4 != 0) {
                At<void*>(self, 0xFB8) = (u8*)self + 0xFB8;  // cold
            }
        }
        if (!((u64)((u64)self + 0xFD8) == (u64)a7)) {
            u64 v5 = At<u64>(a7, 0x0);
            At<u64>(self, 0xFD8) = v5;
            u64 v6 = At<u64>(a7, 0x8);
            u64 v7 = At<u64>(a7, 0x10);
            self->mUnkFE0 = v6;
            self->mUnkFE8 = v7;
            u64 v8 = At<u64>(a7, 0x18);
            self->mUnkFF0 = v8;
            if (v8 != 0) {
                At<void*>(self, 0xFD8) = (u8*)self + 0xFD8;  // cold
            }
        }
        At<void*>(frame, 0x30) = G_7101809EB8;
        u64 r0 = Fn_710008307C(self, (u8*)a1 + 0x38, 0x29A2873D, (frame + 0x30));
        u32 v9 = self->mUnk18;
        At<void*>(frame, 0x30) = self;
        At<void*>(frame, 0x38) = G_7100C2866C;
        u32 t1 = (u32)(((u32)((u32)r0 + 0x1u) == 0) ? v9 : (u32)r0);
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = 0x0;
        At<u32>(frame, 0x68) = t1;
        At<void*>(frame, 0x10) = self;
        At<void*>(frame, 0x18) = G_710046BF6C;
        At<u64>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x28) = 0x0;
        u64 r1 = Fn_7100264B80((u8*)self + 0x88, a1, (frame + 0x68), (frame + 0x6C), a3, a4, (frame + 0x30), (frame + 0x10), a5, a5);
        u64 v10 = self->mUnk30;
        u32 v11 = (u32)At<u8>((void*)v10, 0xDD2);
        u64 m6;
        if (v11 != 0) {
            u32 v12 = self->mUnk18;  // cold
            u64 r2 = Fn_71006878C0((u8*)a1 + 0x38, (u64)v12, 0x0, 0x0);  // cold
            m6 = r2;  // cold
        } else {
            m6 = r1;
        }
        m12 = m6;
    }
    return m12;
}
