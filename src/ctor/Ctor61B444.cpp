// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void Release(u64) __asm__("Fn_71001F3B80");
void Fn_710061B5EC(void*) __asm__("Fn_710061B5EC") NOCAPTURE;
u64 Fn_710061B5F0(u64) __asm__("Fn_710061B5F0");
void Fn_710061B614(void*, void*) __asm__("Fn_710061B614") NOCAPTURE;
u64 Fn_71006E121C(u64) __asm__("Fn_71006E121C");
void Fn_7100710424(void*, void*) __asm__("Fn_7100710424");
void Fn_71008A8EB8(u64, void*) __asm__("Fn_71008A8EB8");
u64 Fn_Init61B668(void*, u64, void*, u64) __asm__("_Z10Init61B668P9Obj61B668jPhj") NOCAPTURE;
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj61B444 {
    u8 mPad00[0x27B8];
    u64 mUnk27B8;  // 0x27B8
    u64 mUnk27C0;  // 0x27C0
    u32 mUnk27C8;  // 0x27C8
};

struct Arg2_61B444 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Fn_710061B444(Obj61B444* self, u8* a1, Arg2_61B444* a2) __asm__("Fn_710061B444");

// 0x710061B444
u32 Fn_710061B444(Obj61B444* self, u8* a1, Arg2_61B444* a2) {
    alignas(8) u8 loc8[0x58];
    u64 v0 = self->mUnk27B8;
    if (v0 == 0) {
        u8* v1 = (u8*)a2->mUnk30;
        u64 r0 = AllocTagged(0x70, kAllocTag, 0);
        f32 v2 = At<f32>(v1, 0x5C);
        u64 v3 = At<u64>(v1, 0x60);
        At<u32>(r0, 0xC) = 0;
        At<u8>(r0, 0x68) = 0;
        At<u64>(r0, 0) = v3;
        At<f32>(r0, 0x8) = v2;
        if (((u32)At<u8>(v1, 0x8)) != 0) {
            At<u8>(r0, 0x68) = 1;  // cold
            Fn_7100710424((u8*)r0 + 0x10, v1 + 0x8);  // cold
        }
        u64 v5 = self->mUnk27B8;
        if (v5 != r0) {
            self->mUnk27B8 = r0;  // cold
            if (v5 != 0) {  // cold
                HeapFree((void*)v5);
            }
        }
        u8* v12 = (u8*)a2->mUnk20;
        At<u64>(loc8, 0x38) = At<u64>(v1, 0x50);
        u8* v14 = At<u8*>(v12, 0x38);
        f32 v15 = At<f32>(v1, 0x4C);
        f32 v16 = At<f32>(v1, 0x58);
        At<f32>(loc8, 0x34) = v15;
        At<f32>(loc8, 0x40) = v16;
        u64 v17 = At<u64>(v14, 0x3C);
        u32 v18 = At<u32>(v14, 0x44);
        At<u64>(loc8, 0x44) = v17;
        u32 v19 = At<u32>(v1, 0x68);
        u32 v20 = At<u32>(v1, 0x6C);
        At<u32>(loc8, 0x4C) = v18;
        At<u32>(loc8, 0x50) = v19;
        u64 r3 = Fn_710061B5F0((u64)v20);
        At<u8>(loc8, 0x54) = (u8)(u32)r3;
        Fn_710061B614(loc8, loc8 + 0x34);
        u64 r5 = Fn_Init61B668((u8*)self + 0x8, 1, loc8, 0x13);
        u64 v21 = self->mUnk27C0;
        if (v21 != r5) {
            self->mUnk27C0 = r5;
            if (v21 != 0) {
                Release(v21);
            }
        }
        self->mUnk27C8 = a2->mUnk18;
        if (((u32)At<u8>((u8*)self->mUnk27B8, 0x68)) != 0) {
            u8* t5 = (u8*)((u64)(a1) + 0x6F0268ull);  // cold
            u64 r7 = Fn_71006E121C(At<u64>(t5, 0));  // cold
            Fn_71008A8EB8(r7, ((u8*)self->mUnk27B8) + 0x10);  // cold
        }
        Fn_710061B5EC(loc8);
    }
    u32 t6 = v0 == 0;
    return t6;
}
