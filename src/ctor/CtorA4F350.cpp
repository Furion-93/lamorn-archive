// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101335848[] __asm__("g_7101335848");
u64 Fn_71000D2F10(void*, u64) __asm__("Fn_71000D2F10");
void Fn_71000D3134(u64, void*, u64) __asm__("Fn_71000D3134") NOCAPTURE;
void Fn_71001276C0(void*, void*, u64, void*) __asm__("Fn_71001276C0") NOCAPTURE;
void Fn_7100A4F434(void*, u64) __asm__("Fn_7100A4F434");
void Fn_7100A4F4C4(void*, void*) __asm__("Fn_7100A4F4C4") NOCAPTURE;
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct ObjA4F350 {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

void InitA4F350(ObjA4F350* self, u8* a1);

// 0x7100A4F350
void InitA4F350(ObjA4F350* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    Fn_71001276C0(self, (u8*)a1 + 0x38, 0x87365F3A, (frame + 0x10));
    u64 v0 = (u64)(s32)At<u32>(frame, 0x10);
    Fn_7100A4F434((u8*)self + 0x38, v0);
    u64 v1 = At<u64>(frame, 0x18);
    u32 v2 = At<u32>(frame, 0x10);
    u64 m17;
    if (v2 != 0) {
        u64 m10;
        u64 l0 = v1;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            At<void*>(frame, 0x0) = self;
            At<u32>(frame, 0x8) = v3;
            Fn_7100A4F4C4((u8*)self + 0x38, (frame + 0x0));
            u32 v4 = At<u32>((void*)l0, 0x0);
            u64 r4 = Fn_71000D2F10(a1, (u64)v4);
            if (!(r4 == 0)) {
                u64 v5 = self->mUnk40;
                At<void*>(frame, 0x0) = (G_7101335848 + 0x10);
                u64 v6 = (u64)(s32)self->mUnk38;
                u64 t0 = (u64)(v5 + (v6 << 4));
                u64 t1 = (u64)(t0 - 0x10ull);
                Fn_71000D3134(r4, (frame + 0x0), t1);
            }
            u64 v7 = At<u64>(frame, 0x18);
            u64 v8 = (u64)(s32)At<u32>(frame, 0x10);
            u64 t2 = (u64)(v7 + (v8 << 2));
            if ((u64)(u64)((u8*)l0 + 0x4) == t2) {
                m10 = v7;  // cold
                break;  // cold
            } else {
                l0 = (u64)(u64)(u8*)l0 + 0x4;
                continue;
            }
        }
        m17 = m10;
    } else {
        m17 = v1;
    }
    Fn_Free(m17);
}
