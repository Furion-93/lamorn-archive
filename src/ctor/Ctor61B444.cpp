// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_71001F3B80(u64) __asm__("Fn_71001F3B80");
void Fn_710061B5EC(void*) __asm__("Fn_710061B5EC") NOCAPTURE;
u64 Fn_710061B5F0(u64) __asm__("Fn_710061B5F0");
void Fn_710061B614(void*, void*) __asm__("Fn_710061B614") NOCAPTURE;
u64 Fn_71006E121C(u64) __asm__("Fn_71006E121C");
void Fn_7100710424(void*, void*) __asm__("Fn_7100710424");
void Fn_71008A8EB8(u64, void*) __asm__("Fn_71008A8EB8");
u64 Fn_Init61B668(void*, u64, void*, u64) __asm__("_Z10Init61B668P9Obj61B668jPhj") NOCAPTURE;
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj61B444 {
    u8 mPad0[0x27B8];
    u64 mUnk27B8;  // 0x27B8
    u64 mUnk27C0;  // 0x27C0
    u32 mUnk27C8;  // 0x27C8
};

u32 Fn_710061B444(Obj61B444* self, u8* a1, u8* a2) __asm__("Fn_710061B444");

// 0x710061B444
u32 Fn_710061B444(Obj61B444* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x58];
    u64 v0 = self->mUnk27B8;
    if (!(v0 != 0)) {
        u64 v1 = At<u64>(a2, 0x30);
        u64 r0 = Fn__ZnwmPKcPv(0x70, G_71013B3A56, 0x0);
        f32 v2 = At<f32>((void*)v1, 0x5C);
        u64 v3 = At<u64>((void*)v1, 0x60);
        At<u32>((void*)r0, 0xC) = 0x0;
        At<u8>((void*)r0, 0x68) = 0x0;
        At<u64>((void*)r0, 0x0) = v3;
        At<f32>((void*)r0, 0x8) = v2;
        u32 v4 = (u32)At<u8>((void*)v1, 0x8);
        if (v4 != 0) {
            At<u8>((void*)r0, 0x68) = 0x1;  // cold
            Fn_7100710424((u8*)r0 + 0x10, (u8*)v1 + 0x8);  // cold
        }
        u64 v5 = self->mUnk27B8;
        if (!(v5 == r0)) {
            self->mUnk27B8 = r0;  // cold
            if (!(v5 == 0)) {  // cold
                HeapFree((void*)v5);
            }
        }
        u64 v12 = At<u64>(a2, 0x20);
        u64 v13 = At<u64>((void*)v1, 0x50);
        At<u64>(loc8, 0x38) = v13;
        u64 v14 = At<u64>((void*)v12, 0x38);
        f32 v15 = At<f32>((void*)v1, 0x4C);
        f32 v16 = At<f32>((void*)v1, 0x58);
        At<f32>(loc8, 0x34) = v15;
        At<f32>(loc8, 0x40) = v16;
        u64 v17 = At<u64>((void*)v14, 0x3C);
        u32 v18 = At<u32>((void*)v14, 0x44);
        At<u64>(loc8, 0x44) = v17;
        u32 v19 = At<u32>((void*)v1, 0x68);
        u32 v20 = At<u32>((void*)v1, 0x6C);
        At<u32>(loc8, 0x4C) = v18;
        At<u32>(loc8, 0x50) = v19;
        u64 r3 = Fn_710061B5F0((u64)v20);
        At<u8>(loc8, 0x54) = (u8)(u32)r3;
        Fn_710061B614((loc8 + 0x0), (loc8 + 0x34));
        u64 r5 = Fn_Init61B668((u8*)self + 0x8, 0x1, (loc8 + 0x0), 0x13);
        u64 v21 = self->mUnk27C0;
        if (!(v21 == r5)) {
            self->mUnk27C0 = r5;
            if (!(v21 == 0)) {
                Fn_71001F3B80(v21);
            }
        }
        u32 v22 = At<u32>(a2, 0x18);
        self->mUnk27C8 = v22;
        u64 v23 = self->mUnk27B8;
        u32 v24 = (u32)At<u8>((void*)v23, 0x68);
        if (v24 != 0) {
            u64 t5 = (u64)(a1) + 0x6F0268ull;  // cold
            u64 v25 = At<u64>((void*)t5, 0x0);  // cold
            u64 r7 = Fn_71006E121C(v25);  // cold
            u64 v26 = self->mUnk27B8;  // cold
            Fn_71008A8EB8(r7, (u8*)v26 + 0x10);  // cold
        }
        Fn_710061B5EC((loc8 + 0x0));
    }
    u32 t6 = (u32)((v0 == 0x0ull) ? 1 : 0);
    return t6;
}
