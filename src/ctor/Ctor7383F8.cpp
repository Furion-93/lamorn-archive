// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_7101A37B60[] __asm__("g_7101A37B60");
extern u8 G_7101A37B64[] __asm__("g_7101A37B64");
void Fn_710059B6DC(u64, u64) __asm__("Fn_710059B6DC");
void Fn_7100738664(void*, u64) __asm__("Fn_7100738664");
void Fn_71007AF33C(void*, u64) __asm__("Fn_71007AF33C");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_CallDelegateSlot(void*, u64, void*) __asm__("_Z16CallDelegateSlotP9SlotOwnerPvS1_");
void Fn_Owner8267BC_Link(void*, u64, u64) __asm__("_ZN11Owner8267BC4LinkEP11EntityWorldm");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj7383F8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x940];
    u32 mUnk968;  // 0x968
    u8 mPad96C[0x2BC];
    u64 mUnkC28;  // 0xC28
    u64 mUnkC30;  // 0xC30
    u32 mUnkC38;  // 0xC38
    u8 mPadC3C[0x10];
    u32 mUnkC4C;  // 0xC4C
    u8 mPadC50[0x24];
    u32 mUnkC74;  // 0xC74
    u8 mPadC78[0x28];
    u64 mUnkCA0;  // 0xCA0
    u64 mUnkCA8;  // 0xCA8
    u32 mUnkCB0;  // 0xCB0
    u8 mPadCB4[0x38];
    u32 mUnkCEC;  // 0xCEC
    u8 mPadCF0[0x70];
    u32 mUnkD60;  // 0xD60
    u8 mPadD64[0xC];
    u32 mUnkD70;  // 0xD70
    u8 mPadD74[0x28];
    u32 mUnkD9C;  // 0xD9C
    u8 mPadDA0[0x14];
    u32 mUnkDB4;  // 0xDB4
    u8 mPadDB8[0x4];
    u32 mUnkDBC;  // 0xDBC
};

u64 Fn_71007383F8(Obj7383F8* self, u64 a1, u64 a2, u32 a3) __asm__("Fn_71007383F8");

// 0x71007383F8
u64 Fn_71007383F8(Obj7383F8* self, u64 a1, u64 a2, u32 a3) {
    alignas(16) u8 frame[0x100];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 v1 = self->mUnkDBC;
    u32 t1 = (u32)(v1 & 0x8000u);
    u64 m14;
    if ((t0 == 0xD8u) ? t1 != 0x0u : 1) {
        m14 = (u64)(u64)self;
    } else {
        u32 v2 = self->mUnkD60;
        u32 t2 = (u32)(((v2 != 0x0u) ? v2 != 0x3u : 0) ? 1 : 0);
        u32 m1;
        if ((u32)(v1 & 0x1400000u) == 0) {
            m1 = 0x0;
        } else {
            u32 v3 = self->mUnkD70;
            u32 t3 = (u32)(v3 & 0xFFFFFFFEu);
            u32 m0;
            if (t3 == 0x2u) {
                m0 = 0x1;  // cold
            } else {
                m0 = 0x0;
            }
            m1 = m0;
        }
        u32 v4 = self->mUnkC4C;
        At<u32>(frame, 0xA8) = v4;
        u64 v5 = At<u64>(self, 0xC3C);
        u64 v6 = At<u64>(self, 0xC44);
        At<u64>(frame, 0x98) = v5;
        At<u64>(frame, 0xA0) = v6;
        Fn_71007AF33C(self, a1);
        Fn_7100738664(self, a1);
        Fn_Owner8267BC_Link(self, a1, 0xFFFFFFFF);
        u32 v7 = self->mUnkD9C;
        u64 t4 = (u64)((u64)v7 & 0x1FFFFull);
        u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
        u64 t6 = (u64)((u8*)t5) + 0x570160ull;
        u64 v8 = At<u64>((void*)t6, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        ((void (*)(u64))v10)(v8);
        Fn_710059B6DC(v8, a1);
        u32 v11 = self->mUnkDBC;
        u32 v12 = At<u32>(G_71013CB294, 0x10);
        self->mUnkD70 = 0x0;
        self->mUnk968 = 0xFFFFFFFF;
        self->mUnkDB4 = 0x0;
        u32 t7 = (u32)(v11 & 0xF83F3F4Fu);
        u32 t8 = (u32)(t7 | 0x8000u);
        u64 v13 = At<u64>(G_71013CB294, 0);
        u64 v14 = At<u64>(G_71013CB294, 0x8);
        self->mUnkCB0 = v12;
        self->mUnkC74 = v12;
        self->mUnkC38 = v12;
        self->mUnkCEC = v12;
        self->mUnkDBC = t8;
        self->mUnkCA0 = v13;
        self->mUnkCA8 = v14;
        self->mUnkC30 = v14;
        self->mUnkC28 = v13;
        At<u64>(self, 0xC64) = v13;
        At<u64>(self, 0xC6C) = v14;
        At<u64>(self, 0xCDC) = v13;
        At<u64>(self, 0xCE4) = v14;
        u32 m9;
        if (m1 == 0) {
            m9 = t8;
        } else {
            u64 v15 = self->mUnk20;
            At<u8>(frame, 0xC) = 0x0;
            u32 v16 = At<u32>((void*)v15, 0x18);
            At<u32>(frame, 0x0) = 0x16;
            At<u32>(frame, 0x4) = v16;
            At<u32>(frame, 0x8) = 0x3;
            Fn_CallDelegateSlot(self, a1, (frame + 0x0));
            u32 v17 = self->mUnkDBC;
            m9 = v17;
        }
        u64 v18 = At<u64>(G_71013CB294, 0);
        u64 v19 = At<u64>(G_71013CB294, 0x8);
        u32 t9 = (u32)((m9 >> 17) & 0x1);
        u32 v20 = At<u32>(frame, 0xA8);
        At<u32>(frame, 0x68) = 0x0;
        u32 t10 = (u32)((u32)a2 & 0x1u);
        At<u64>(frame, 0x60) = 0x0;
        At<u64>(frame, 0x80) = v18;
        At<u64>(frame, 0x88) = v19;
        u32 v21 = At<u32>(G_71013CB294, 0x10);
        At<u32>(frame, 0x7C) = v20;
        At<u32>(frame, 0x90) = v21;
        u64 v22 = At<u64>(frame, 0x98);
        u64 v23 = At<u64>(frame, 0xA0);
        At<u64>(frame, 0x6C) = v22;
        At<u64>(frame, 0x74) = v23;
        Fn_memcpy((frame + 0x10), (frame + 0x60), 0x34);
        At<void*>(frame, 0x8) = G_71013CB294;
        At<u32>(frame, 0x0) = 0x10;
        At<u64>(frame, 0x4C) = 0xFFFFFFFFFFFFFFFF;
        At<u64>(frame, 0x44) = 0x0;
        At<u32>(frame, 0x54) = 0x0;
        At<u8>(frame, 0x58) = (u8)t10;
        At<u8>(frame, 0x59) = (u8)t9;
        At<u8>(frame, 0x5A) = (u8)t2;
        At<u8>(frame, 0x5B) = 0x0;
        At<u32>(frame, 0x5C) = 0x2;
        u64 r7 = Fn_CallDelegateSlot(self, a1, (frame + 0x0));
        m14 = r7;
    }
    u64 m26;
    if ((((u32)a3 >> 0) & 1) == 0) {
        u32 v24 = At<u32>(G_7101A37B64, 0);
        u64 r8 = Fn_CEntityComponent_SendState(self, (u64)v24, a1);
        m26 = r8;
    } else {
        u32 v25 = self->mUnkDBC;
        u64 m20;
        if (((v25 >> 11) & 1) != 0) {
            m20 = m14;
        } else {
            u32 t11 = (u32)(v25 | 0x800u);
            self->mUnkDBC = t11;
            u32 v26 = At<u32>(G_7101A37B60, 0);
            u64 r9 = Fn_CEntityComponent_SendState(self, (u64)v26, a1);
            m20 = r9;
        }
        m26 = m20;
    }
    return m26;
}
