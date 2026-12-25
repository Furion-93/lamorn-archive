// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Stack arguments: the original passes 2 to Fn_7100572CA0; gen_ctor counted 1 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_710046BF6C[] __asm__("g_710046BF6C");
extern u8 G_7100C2866C[] __asm__("g_7100C2866C");
extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
u64 Fn_710008307C(void*, void*, u64, void*) __asm__("Fn_710008307C");
u64 Fn_7100572CA0(void*, void*, void*, void*, void*, void*, void*, void*, void*, u64) __asm__("Fn_7100572CA0");
u64 Fn_71006878C0(void*, u64, u64, u32) __asm__("Fn_71006878C0");
void Fn_Init305E8C(void*, u64) __asm__("_ZN9HitDamage9SetShapesERK10SmallArrayI10TSharedPtrIvELi1EE");

struct Obj772AB8 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
};

void Fn_7100772AB8(Obj772AB8* self, u8* a1, u64 a2, u64 a3, u64 a4) __asm__("Fn_7100772AB8");

// 0x7100772AB8
void Fn_7100772AB8(Obj772AB8* self, u8* a1, u64 a2, u64 a3, u64 a4) {
    alignas(16) u8 frame[0x1A0];
    u32 v0 = (u32)self->mUnk1C;
    At<u32>(frame, 0x168) = (u32)a3;
    At<u32>(frame, 0x16C) = (u32)a2;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        At<void*>(frame, 0xC8) = G_7101809EB8;
        u64 r0 = Fn_710008307C(self, (u8*)a1 + 0x38, 0x29A2873D, (frame + 0xC8));
        u32 v1 = self->mUnk18;
        At<void*>(frame, 0x38) = self;
        At<void*>(frame, 0x40) = G_7100C2866C;
        At<u64>(frame, 0x48) = 0x0;
        At<u64>(frame, 0x50) = 0x0;
        u32 t1 = (u32)(((u32)((u32)r0 + 0x1u) == 0) ? v1 : (u32)r0);
        At<void*>(frame, 0x18) = self;
        At<void*>(frame, 0x20) = G_710046BF6C;
        At<u32>(frame, 0x5C) = t1;
        At<u64>(frame, 0x28) = 0x0;
        At<u64>(frame, 0x30) = 0x0;
        Fn_Init305E8C((u8*)self + 0x88, a4);
        At<u32>(frame, 0xC8) = 0x0;
        At<void*>(frame, 0x148) = (frame + 0xD4);
        At<u8>(frame, 0xCC) = 0x0;
        At<u32>(frame, 0xD0) = 0x0;
        At<u8>(frame, 0xC4) = 0x0;
        At<u64>(frame, 0x138) = 0x0;
        At<u64>(frame, 0x140) = 0x0;
        At<u8>(frame, 0x90) = 0x0;
        At<void*>(frame, 0x8) = (frame + 0x18);
        Fn_7100572CA0((u8*)self + 0x88, a1, (frame + 0x5C), (frame + 0x16C), (frame + 0xC8), (frame + 0x168), (frame + 0x94), (frame + 0x60), (frame + 0x38), (u64)At<void*>(frame, 0x8));
        u64 v2 = At<u64>(frame, 0x140);
        if (v2 != 0) {
            HeapFree((void*)v2);  // cold
        }
        u64 v9 = self->mUnk30;
        u32 v10 = (u32)At<u8>((void*)v9, 0xDD2);
        if (v10 != 0) {
            u32 v11 = self->mUnk18;  // cold
            Fn_71006878C0((u8*)a1 + 0x38, (u64)v11, 0x0, 0x0);  // cold
        }
    }
}
