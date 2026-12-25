// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017DE070[] __asm__("g_71017DE070");
void Fn_710020A650(void*, void*, u64, u64, void*, void*) __asm__("Fn_710020A650");

struct Obj2DCD88 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_71002DCD88(Obj2DCD88* self, u8* a1, u64 a2, f32 f0, f32 f1) __asm__("Fn_71002DCD88");

// 0x71002DCD88
u32 Fn_71002DCD88(Obj2DCD88* self, u8* a1, u64 a2, f32 f0, f32 f1) {
    alignas(16) u8 frame[0xD0];
    At<u64>(frame, 0xB8) = 0x0;
    At<u64>(frame, 0xC0) = 0x0;
    At<void*>(frame, 0xC8) = (frame + 0x34);
    u64 v0 = self->mUnk20;
    At<u32>(frame, 0x10) = (u32)a2;
    At<u32>(frame, 0x28) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x38);
    At<u8>(frame, 0x2C) = 0x0;
    At<u32>(frame, 0x30) = 0x0;
    At<void*>(frame, 0x8) = G_71017DE070;
    u64 v2 = At<u64>((void*)v1, 0x3C);
    u32 v3 = At<u32>((void*)v1, 0x44);
    At<f32>(frame, 0x20) = f0;
    At<f32>(frame, 0x24) = f1;
    At<u64>(frame, 0x14) = v2;
    At<u32>(frame, 0x1C) = v3;
    Fn_710020A650(self, (u8*)a1 + 0x38, 0x6306DD21, 0xD898656D, (frame + 0x8), (frame + 0x28));
    u32 v4 = At<u32>(frame, 0x28);
    u64 m2;
    if (v4 == 0) {
        m2 = (u64)(u64)G_71013CE3C0;  // cold
    } else {
        u64 v5 = self->mUnk20;
        u64 v6 = At<u64>((void*)v5, 0x90);
        u32 v7 = At<u32>((void*)v6, 0x0);
        u32 t0 = (u32)(0x3039u + v7 * 0x41C64E6Du);
        At<u32>((void*)v6, 0x0) = t0;
        u32 t1 = (u32)(t0 >> 16);
        u32 v8 = At<u32>(frame, 0x28);
        u32 t2 = (u32)(v8 == 0 ? 0 : ((s32)t1 == (u32)1 << 31 && (s32)v8 == -1) ? (s32)t1 : (s32)t1 / (s32)v8);
        u32 t3 = (u32)(t1 - t2 * v8);
        u64 v9 = At<u64>(frame, 0xC8);
        u64 t4 = (u64)(v9 + ((u64)(u32)t3 << 2));
        m2 = t4;
    }
    u32 v10 = At<u32>((void*)m2, 0x0);
    u64 v11 = At<u64>(frame, 0xC0);
    if (v11 != 0) {
        HeapFree((void*)v11);  // warm 10
    }
    return v10;
}
