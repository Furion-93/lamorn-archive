// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 G_7100F77134[] __asm__("g_7100F77134");
extern u8 G_7100F771FC[] __asm__("g_7100F771FC");
void Fn_71002BEEA8(u64, void*) __asm__("Fn_71002BEEA8");
void Fn_71002BF074(u64, void*) __asm__("Fn_71002BF074");
u64 Fn_7100364550(u64, void*, u32) __asm__("Fn_7100364550");
u64 StateOf(u64) __asm__("Fn_71004EB700");
void Fn_71004F06F4(u64, void*) __asm__("Fn_71004F06F4");
void Fn_710058336C(u64, void*) __asm__("Fn_710058336C");
u64 Fn_71005CA654(u64) __asm__("Fn_71005CA654");
void CEntityComponent_SendState(void*, u32, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 LinkedValueOwner_UpdateLinkedValue(u64, void*) __asm__("_ZN16LinkedValueOwner17UpdateLinkedValueEP11EntityWorld");

struct ObjF76E60 {
    u8 mPad00[0x30];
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
    if ((u32)a2 == 2) {
        self->mUnk84 = 0;
        CEntityComponent_SendState(self, 0x8A12E2F6, a1);
        u32 v0 = self->mUnk80;
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v0 & 0x1FFFFull)];
        u64 v1 = At<u64>(t2, 0);
        ((void (*)(u64))VtableEntry(v1, 0x10))(v1);
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7100F77134;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        Fn_71002BF074(v1, frame);
        At<void*>(frame, 0) = self;
        At<void*>(frame, 0x8) = G_7100F771FC;
        At<u64>(frame, 0x10) = 0;
        At<u64>(frame, 0x18) = 0;
        Fn_71002BEEA8(v1, frame);
        u32 v4 = self->mUnk7C;
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v4 & 0x1FFFFull)];
        u64 v5 = At<u64>(t5, 0);
        ((void (*)(u64))VtableEntry(v5, 0x10))(v5);
        u64 r5 = LinkedValueOwner_UpdateLinkedValue(v5, a1);
        m3 = r5;
    } else {
        u64 m0;
        if ((u32)a2 != 0) {
            m0 = (u64)self;
        } else {
            u32 v8 = self->mUnk78;
            u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v8 & 0x1FFFFull)];
            u64 v9 = At<u64>(t8, 0);
            ((void (*)(u64))VtableEntry(v9, 0x10))(v9);
            u64 r7 = StateOf(v9);
            u64 r8 = Fn_71005CA654(r7);
            u64 v12 = self->mUnk30;
            At<f32>(r8, 0x148) = At<f32>(v12, 0x8);
            CEntityComponent_SendState(self, 0xE9B98C2E, a1);
            u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)self->mUnk80 & 0x1FFFFull)];
            u64 v15 = At<u64>(t11, 0);
            u64 v16 = At<u64>(v15, 0);
            ((void (*)(u64))At<u64>(v16, 0x10))(v15);
            At<void*>(frame, 0) = self;
            At<void*>(frame, 0x8) = G_7100F77134;
            At<u64>(frame, 0x10) = 0;
            At<u64>(frame, 0x18) = 0;
            Fn_710058336C(v15, frame);
            At<void*>(frame, 0) = self;
            At<void*>(frame, 0x8) = G_7100F771FC;
            At<u64>(frame, 0x10) = 0;
            At<u64>(frame, 0x18) = 0;
            Fn_71004F06F4(v15, frame);
            u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)self->mUnk7C & 0x1FFFFull)];
            u64 v19 = At<u64>(t14, 0);
            u64 v20 = At<u64>(v19, 0);
            ((void (*)(u64))At<u64>(v20, 0x10))(v19);
            u64 r14 = Fn_7100364550(v19, a1, 0);
            m0 = r14;
        }
        m3 = m0;
    }
    return m3;
}
