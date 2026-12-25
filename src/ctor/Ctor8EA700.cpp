// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013B794B[] __asm__("g_71013B794B");  // "uint8_t"
extern u8 G_71013BE4CC[] __asm__("g_71013BE4CC") __attribute__((aligned(4)));
extern u8 G_71013BE7F4[] __asm__("g_71013BE7F4") __attribute__((aligned(4)));
Pair2 Fn_7100128C90(void*, void*) __asm__("Fn_7100128C90");
void Fn_71008E6CE0(void*, u64, void*) __asm__("Fn_71008E6CE0");
void Fn_71008E6DF0(void*, u64, void*) __asm__("Fn_71008E6DF0");
u64 Fn_AllocTagged(u64, u32, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_FloatToHalf8E6CA0(f32) __asm__("_Z17FloatToHalf8E6CA0f");
u64 Fn_OptRefValue15CDC0_aSERKS_(void*, void*) __asm__("_ZN17OptRefValue15CDC0aSERKS_");

struct Obj8EA700 {
    u8 mPad0[0x60];
    u8 mUnk60;  // 0x60
    u8 mPad61[0x2F];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x7];
    u8 mUnk98;  // 0x98
    u8 mPad99[0x3];
    u32 mUnk9C;  // 0x9C
};

void Fn_71008EA700(Obj8EA700* self) __asm__("Fn_71008EA700");

// 0x71008EA700
void Fn_71008EA700(Obj8EA700* self) {
    alignas(16) u8 frame[0x70];
    self->mUnk60 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk9C = 0x0;
    self->mUnk98 = 0x3;
    u64 r0 = Fn_AllocTagged(0x20, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
    At<u64>(frame, 0x68) = r0;
    f32 v0 = At<f32>(G_71013BE7F4, 0);
    u64 r1 = Fn_FloatToHalf8E6CA0(v0);
    u64 r2 = Fn_FloatToHalf8E6CA0(0.0f);
    u32 t0 = (u32)(((u32)r1 & ~((u32)0xFFFF << 16)) | (((u32)r2 & 0xFFFF) << 16));
    f32 v1 = At<f32>(G_71013BE4CC, 0);
    At<u32>((void*)r0, 0x0) = t0;
    u64 r3 = Fn_FloatToHalf8E6CA0(v1);
    u64 r4 = Fn_FloatToHalf8E6CA0(0.0f);
    u32 t1 = (u32)(((u32)r3 & ~((u32)0xFFFF << 16)) | (((u32)r4 & 0xFFFF) << 16));
    At<u32>((void*)r0, 0x4) = t1;
    u64 r5 = Fn_FloatToHalf8E6CA0(1.0f);
    u64 r6 = Fn_FloatToHalf8E6CA0(v0);
    u32 t2 = (u32)(((u32)r5 & ~((u32)0xFFFF << 16)) | (((u32)r6 & 0xFFFF) << 16));
    At<u32>((void*)r0, 0x8) = t2;
    u64 r7 = Fn_FloatToHalf8E6CA0(1.0f);
    u64 r8 = Fn_FloatToHalf8E6CA0(v1);
    u32 t3 = (u32)(((u32)r7 & ~((u32)0xFFFF << 16)) | (((u32)r8 & 0xFFFF) << 16));
    At<u32>((void*)r0, 0xC) = t3;
    u64 r9 = Fn_FloatToHalf8E6CA0(v1);
    u64 r10 = Fn_FloatToHalf8E6CA0(1.0f);
    u32 t4 = (u32)(((u32)r9 & ~((u32)0xFFFF << 16)) | (((u32)r10 & 0xFFFF) << 16));
    At<u32>((void*)r0, 0x10) = t4;
    u64 r11 = Fn_FloatToHalf8E6CA0(v0);
    u64 r12 = Fn_FloatToHalf8E6CA0(1.0f);
    u32 t5 = (u32)(((u32)r11 & ~((u32)0xFFFF << 16)) | (((u32)r12 & 0xFFFF) << 16));
    At<u32>((void*)r0, 0x14) = t5;
    u64 r13 = Fn_FloatToHalf8E6CA0(0.0f);
    u64 r14 = Fn_FloatToHalf8E6CA0(v1);
    u32 t6 = (u32)(((u32)r13 & ~((u32)0xFFFF << 16)) | (((u32)r14 & 0xFFFF) << 16));
    At<u32>((void*)r0, 0x18) = t6;
    u64 r15 = Fn_FloatToHalf8E6CA0(0.0f);
    u64 r16 = Fn_FloatToHalf8E6CA0(v0);
    u32 t7 = (u32)(((u32)r15 & ~((u32)0xFFFF << 16)) | (((u32)r16 & 0xFFFF) << 16));
    At<u32>((void*)r0, 0x1C) = t7;
    Fn_71008E6DF0((frame + 0x0), 0x20, (frame + 0x68));
    Pair2 p18 = Fn_7100128C90(self, (frame + 0x0));
    u64 y18 = p18.y;
    u32 v2 = (u32)At<u8>(frame, 0x60);
    if (!(v2 == 0)) {
        u32 v3 = At<u32>(frame, 0x0);
        if (!((s32)v3 < (s32)0x1u)) {
            u64 l0 = (u64)(u64)(frame + 0x8);
            u64 l2 = 0x0;
            u64 l3 = (u64)(u64)(frame + 0x8);
            for (;;) {
                u64 v4 = At<u64>((void*)l3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x0);
                Pair2 p19 = ((Pair2 (*)(u64))v5)(l0);
                u64 y19 = p19.y;
                u64 v6 = (u64)(s32)At<u32>(frame, 0x0);
                if ((s64)(u64)((u64)l2 + 0x1) < (s64)v6) {
                    u64 nl0 = (u64)((u64)l3 + 0x28);
                    u64 nl2 = (u64)((u64)l2 + 0x1);
                    u64 nl3 = (u64)((u64)l3 + 0x28);
                    l0 = nl0;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v7 = At<u64>(frame, 0x68);
    if (v7 != 0) {
        HeapFree((void*)v7);  // cold
    }
    u64 r21 = Fn_AllocTagged(0x24, 0x0, 0x1, 0x8, G_71013B3A56, G_71013B794B);
    At<u64>(frame, 0x68) = r21;
    At<u64>((void*)r21, 0x0) = 0x1000700010000;
    At<u64>((void*)r21, 0x8) = 0x3000100030002;
    At<u64>((void*)r21, 0x10) = 0x7000400010004;
    At<u64>((void*)r21, 0x18) = 0x7000500040007;
    At<u32>((void*)r21, 0x20) = 0x60005;
    Fn_71008E6CE0((frame + 0x0), 0x24, (frame + 0x68));
    Fn_OptRefValue15CDC0_aSERKS_((u8*)self + 0x68, (frame + 0x0));
    u32 v14 = (u32)At<u8>(frame, 0x28);
    if (!(v14 == 0)) {
        u64 v15 = At<u64>(frame, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x0);
        ((u64 (*)(void*))v16)((frame + 0x0));
    }
    u64 v17 = At<u64>(frame, 0x68);
    self->mUnk9C = 0x12;
    if (v17 != 0) {
        HeapFree((void*)v17);  // cold
    }
}
