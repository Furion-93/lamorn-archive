// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100F77134[] __asm__("g_7100F77134");
extern u8 G_7100F771FC[] __asm__("g_7100F771FC");
void Fn_71002BEEA8(u64, void*) __asm__("Fn_71002BEEA8");
void Fn_71002BF074(u64, void*) __asm__("Fn_71002BF074");
u64 Fn_7100364550(u64, void*, u32) __asm__("Fn_7100364550");
u64 Fn_71004EB700(u64) __asm__("Fn_71004EB700");
void Fn_71004F06F4(u64, void*) __asm__("Fn_71004F06F4");
void Fn_710058336C(u64, void*) __asm__("Fn_710058336C");
u64 Fn_71005CA654(u64) __asm__("Fn_71005CA654");
void Fn_CEntityComponent_SendState(void*, u32, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_LinkedValueOwner_UpdateLinkedValue(u64, void*) __asm__("_ZN16LinkedValueOwner17UpdateLinkedValueEP11EntityWorld");

struct ObjF76E60 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x40];
    u32 mUnk78;  // 0x78
    u32 mUnk7C;  // 0x7C
    u32 mUnk80;  // 0x80
    u8 mUnk84;  // 0x84
};

u64 Fn_7100F76E60(ObjF76E60* self, u8* a1, u64 a2) __asm__("Fn_7100F76E60");

// 0x7100F76E60
u64 Fn_7100F76E60(ObjF76E60* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x20];
    u64 m3;
    if ((u32)a2 == 0x2u) {
        self->mUnk84 = 0x0;
        Fn_CEntityComponent_SendState(self, 0x8A12E2F6, a1);
        u32 v0 = self->mUnk80;
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x10);
        ((void (*)(u64))v3)(v1);
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100F77134;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_71002BF074(v1, (frame + 0x0));
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100F771FC;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        Fn_71002BEEA8(v1, (frame + 0x0));
        u32 v4 = self->mUnk7C;
        u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
        u64 v5 = At<u64>((void*)t5, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x10);
        ((void (*)(u64))v7)(v5);
        u64 r5 = Fn_LinkedValueOwner_UpdateLinkedValue(v5, a1);
        m3 = r5;
    } else {
        u64 m0;
        if ((u32)a2 != 0) {
            m0 = (u64)(u64)self;
        } else {
            u32 v8 = self->mUnk78;
            u64 t6 = (u64)((u64)v8 & 0x1FFFFull);
            u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
            u64 v9 = At<u64>((void*)t8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x10);
            ((void (*)(u64))v11)(v9);
            u64 r7 = Fn_71004EB700(v9);
            u64 r8 = Fn_71005CA654(r7);
            u64 v12 = self->mUnk30;
            f32 v13 = At<f32>((void*)v12, 0x8);
            At<f32>((void*)r8, 0x148) = v13;
            Fn_CEntityComponent_SendState(self, 0xE9B98C2E, a1);
            u32 v14 = self->mUnk80;
            u64 t9 = (u64)((u64)v14 & 0x1FFFFull);
            u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
            u64 v15 = At<u64>((void*)t11, 0x0);
            u64 v16 = At<u64>((void*)v15, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x10);
            ((void (*)(u64))v17)(v15);
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100F77134;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Fn_710058336C(v15, (frame + 0x0));
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100F771FC;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Fn_71004F06F4(v15, (frame + 0x0));
            u32 v18 = self->mUnk7C;
            u64 t12 = (u64)((u64)v18 & 0x1FFFFull);
            u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
            u64 v19 = At<u64>((void*)t14, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x10);
            ((void (*)(u64))v21)(v19);
            u64 r14 = Fn_7100364550(v19, a1, 0x0);
            m0 = r14;
        }
        m3 = m0;
    }
    return m3;
}
