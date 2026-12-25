// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
f32 Fn_71006D05B8(u64) __asm__("Fn_71006D05B8");
u64 Fn_7100758C68(void*, void*) __asm__("Fn_7100758C68");
void Fn_7100786BFC(void*, void*) __asm__("Fn_7100786BFC") NOCAPTURE;
u64 Fn_7100991F00(u64, void*) __asm__("Fn_7100991F00");
u64 Fn_7100F837B4(u64, void*, void*) __asm__("Fn_7100F837B4");
u64 Fn_HandleOwner35704C_Resolve(u64, void*) __asm__("_ZN17HandleOwner35704C7ResolveEP11EntityWorld");
void Fn_Record7FEF84_Init(void*, void*, void*, u32, u32, u32, void*) __asm__("_ZN12Record7FEF844InitERK9Key7FEF84RK11Value7FEF84jjjRK11DefaultId20") NOCAPTURE;

struct Obj10CE8C0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x28];
    u32 mUnk44;  // 0x44
    u8 mUnk48;  // 0x48
    u8 mPad49[0xF3];
    u8 mUnk13C;  // 0x13C
};

void Init10CE8C0(Obj10CE8C0* self, u8* a1, u8* a2);

// 0x71010CE8C0
void Init10CE8C0(Obj10CE8C0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xB0];
    u32 v0 = (u32)self->mUnk13C;
    u64 m4;
    if (v0 == 0) {
        u32 v1 = self->mUnk18;
        u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v2 = At<u64>((void*)t2, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        ((void (*)(u64))v4)(v2);
        u64 r1 = Fn_7100F837B4(v2, a1, a2);
        if (!((((u32)r1 >> 0) & 1) != 0)) {
            u32 v5 = self->mUnk18;
            u64 t3 = (u64)((u64)v5 & 0x1FFFFull);
            u64 v6 = self->mUnk08;
            f32 v7 = At<f32>((void*)v6, 0x198);
            u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
            u64 v8 = At<u64>((void*)t5, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x10);
            ((void (*)(u64))v10)(v8);
            u64 r3 = Fn_HandleOwner35704C_Resolve(v8, a1);
            f32 r4 = Fn_71006D05B8(r3);
            At<f32>(frame, 0x98) = v7;
            At<f32>(frame, 0x9C) = r4;
            At<u64>(frame, 0xA0) = 0x0;
            At<u8>(frame, 0xA8) = 0x0;
            At<u32>(frame, 0xAC) = 0x2;
            u64 r5 = Fn_7100758C68(self, a1);
            u64 v11 = At<u64>((void*)r5, 0x0);
            u64 v12 = At<u64>(G_71013CB294, 0);
            u64 v13 = At<u64>(G_71013CB294, 0x8);
            u32 v14 = At<u32>(G_71013CB294, 0x10);
            At<u32>(frame, 0x10) = v14;
            At<u64>(frame, 0x0) = v12;
            At<u64>(frame, 0x8) = v13;
            Fn_Record7FEF84_Init((frame + 0x14), a2, (frame + 0x98), 0x0, 0x1, 0x0, (frame + 0x0));
            Fn_7100786BFC((u8*)v11 + 0x88, (frame + 0x14));
        }
        u64 v15 = At<u64>(a2, 0x0);
        u32 v16 = At<u32>(a2, 0x8);
        At<u64>(self, 0x3C) = v15;
        u32 v17 = (u32)self->mUnk48;
        self->mUnk44 = v16;
        if (!(v17 != 0)) {
            self->mUnk48 = 0x1;
        }
        u32 v18 = self->mUnk18;
        u64 t6 = (u64)((u64)v18 & 0x1FFFFull);
        u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
        u64 v19 = At<u64>((void*)t8, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x10);
        ((void (*)(u64))v21)(v19);
        u64 r9 = Fn_7100991F00(v19, a1);
        m4 = r9;
    } else {
        m4 = (u64)(u64)self;
    }

}
