// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013411A8[] __asm__("g_71013411A8");
u64 Fn_71005F4A6C(u64) __asm__("Fn_71005F4A6C");
u64 Fn_71007B5458(u64, void*) __asm__("Fn_71007B5458");
u64 Fn_71008E1FD0(u64, f32) __asm__("Fn_71008E1FD0");
u64 Fn_7100F834D4(u64, void*) __asm__("Fn_7100F834D4");
u64 Fn_7100F835D0(u64, void*) __asm__("Fn_7100F835D0");
u64 Fn_CastEntity6040DC(u64) __asm__("_Z16CastEntity6040DCP10EntityBase");
u64 Fn_CastEntity6BE93C(u64) __asm__("_Z16CastEntity6BE93CP10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_SetHandleFlag(u64, u64, u64) __asm__("_Z13SetHandleFlagP14FlagTableOwnerjb");

struct Obj8E1EB4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u8 mPad88[0x4];
    u32 mUnk8C;  // 0x8C
};

u64 Fn_71008E1EB4(Obj8E1EB4* self, u8* a1, u64 a2) __asm__("Fn_71008E1EB4");

// 0x71008E1EB4
u64 Fn_71008E1EB4(Obj8E1EB4* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk84;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_CastEntity6BE93C(r0);
    u64 v1 = At<u64>((void*)r1, 0xA8);
    void* m1;
    if ((((u32)a2 >> 0) & 1) != 0) {
        u64 v2 = self->mUnk30;
        f32 v3 = At<f32>((void*)v2, 0x38);
        At<f32>((void*)v1, 0xBB4) = v3;
        u64 v4 = self->mUnk30;
        f32 v5 = At<f32>((void*)v4, 0x48);
        At<f32>((void*)v1, 0xBB8) = v5;
        u64 v6 = self->mUnk30;
        m1 = (u8*)v6 + 0x44;
    } else {
        u64 v7 = At<u64>((void*)r1, 0x30);
        f32 v8 = At<f32>((void*)v7, 0x40);
        At<f32>((void*)v1, 0xBB4) = v8;
        u64 v9 = At<u64>((void*)r1, 0x30);
        f32 v10 = At<f32>((void*)v9, 0x44);
        At<f32>((void*)v1, 0xBB8) = v10;
        u64 v11 = At<u64>((void*)r1, 0x30);
        m1 = (u8*)v11 + 0x48;
    }
    f32 v12 = At<f32>((void*)m1, 0x0);
    u64 r2 = Fn_71008E1FD0(v1, v12);
    u64 v13 = self->mUnk30;
    u32 v14 = (u32)At<u8>((void*)v13, 0x54);
    u64 m10;
    if (v14 != 0) {
        u64 v15 = self->mUnk20;  // cold
        u64 r3 = Fn_71007B5458(v15, a1);  // cold
        u64 m8;  // cold
        if (r3 == 0) {  // cold
            m8 = r3;  // cold
        } else {
            u64 m6;  // cold
            if ((((u32)a2 >> 0) & 1) == 0) {  // cold
                At<void*>(frame, 0x0) = self;  // cold
                At<void*>(frame, 0x8) = G_71013411A8;  // cold
                At<u64>(frame, 0x10) = 0x0;  // cold
                At<u64>(frame, 0x18) = 0x0;  // cold
                u64 r4 = Fn_7100F835D0(r3, (frame + 0x0));  // cold
                m6 = r4;  // cold
            } else {
                At<void*>(frame, 0x0) = self;  // cold
                At<void*>(frame, 0x8) = G_71013411A8;  // cold
                At<u64>(frame, 0x10) = 0x0;  // cold
                At<u64>(frame, 0x18) = 0x0;  // cold
                u64 r5 = Fn_7100F834D4(r3, (frame + 0x0));  // cold
                m6 = r5;  // cold
            }
            m8 = m6;  // cold
        }
        m10 = m8;  // cold
    } else {
        m10 = r2;
    }
    u32 v16 = self->mUnk8C;
    u64 m12;
    if ((u32)(v16 + 0x1u) == 0) {
        m12 = m10;
    } else {
        u32 v17 = self->mUnk80;
        u64 r6 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v17);
        u64 r7 = Fn_CastEntity6040DC(r6);
        u64 r8 = Fn_71005F4A6C(r7);
        u32 v18 = self->mUnk8C;
        u32 t0 = (u32)((u32)a2 & 0x1u);
        u64 r9 = Fn_SetHandleFlag(r8, (u64)v18, (u64)t0);
        m12 = r9;
    }
    return m12;
}
