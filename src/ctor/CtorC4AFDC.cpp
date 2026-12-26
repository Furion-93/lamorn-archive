// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101027128[] __asm__("g_7101027128");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BE978[] __asm__("g_71017BE978");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC4AFDC {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x98];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x38];
    f32 mUnk100;  // 0x100
    f32 mUnk104;  // 0x104
    f32 mUnk108;  // 0x108
    f32 mUnk10C;  // 0x10C
    f32 mUnk110;  // 0x110
    f32 mUnk114;  // 0x114
    f32 mUnk118;  // 0x118
    f32 mUnk11C;  // 0x11C
    f32 mUnk120;  // 0x120
    f32 mUnk124;  // 0x124
    f32 mUnk128;  // 0x128
    f32 mUnk12C;  // 0x12C
    u8 mPad130[0x2C];
    u8 mUnk15C;  // 0x15C
    u8 mUnk15D;  // 0x15D
};

u64 InitC4AFDC(ObjC4AFDC* self, u8* a1);

// 0x7100C4AFDC
u64 InitC4AFDC(ObjC4AFDC* self, u8* a1) {
    u64 v3 = At<u64>((void*)(At<u64>((void*)At<u64>((void*)self->mUnk20, 0x90), 0x88)), 0x38);
    u64 v4 = At<u64>((void*)v3, 0x10);
    u64 v6 = At<u64>((void*)At<u64>((void*)v4, 0), 0x40);
    ((void (*)(u64, void*, void*, u32))v6)(v4, (u8*)a1 + 0x38, self, 0);
    u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);
    if (t0 == 0xD8u) {
        u64 v8 = self->mUnk20;
        self->mUnk15D = 1;
        u32 v9 = (u32)self->mUnk15C;
        u64 v10 = At<u64>((void*)v8, 0x38);
        void* m10;
        void* m11;
        void* m9;
        f32 m2;
        f32 m8;
        f32 m7;
        f32 m5;
        f32 m6;
        f32 m4;
        f32 m3;
        f32 m0;
        f32 m1;
        if (v9 != 0) {
            f32 v11 = At<f32>((void*)v10, 0);
            f32 v12 = At<f32>((void*)v10, 0x4);
            f32 v13 = At<f32>((void*)v10, 0x8);
            f32 v14 = At<f32>((void*)v10, 0x10);
            f32 v15 = At<f32>((void*)v10, 0x14);
            f32 v16 = At<f32>((void*)v10, 0x18);
            f32 v17 = At<f32>((void*)v10, 0x20);
            f32 v18 = At<f32>((void*)v10, 0x24);
            f32 v19 = At<f32>((void*)v10, 0x28);
            m10 = (u8*)v10 + 0xC;
            m11 = (u8*)v10 + 0x1C;
            m9 = (u8*)v10 + 0x2C;
            m2 = v11;
            m8 = v12;
            m7 = v13;
            m5 = v14;
            m6 = v15;
            m4 = v16;
            m3 = v17;
            m0 = v18;
            m1 = v19;
        } else {
            m10 = (u8*)v10 + 0x3C;
            m11 = (u8*)v10 + 0x40;
            m9 = (u8*)v10 + 0x44;
            m2 = 1.0f;
            m8 = 0.0f;
            m7 = 0.0f;
            m5 = 0.0f;
            m6 = 1.0f;
            m4 = 0.0f;
            m3 = 0.0f;
            m0 = 0.0f;
            m1 = 1.0f;
        }
        f32 v20 = At<f32>((void*)m10, 0);
        f32 v21 = At<f32>((void*)m11, 0);
        f32 v22 = At<f32>((void*)m9, 0);
        self->mUnk100 = m2;
        self->mUnk104 = m8;
        self->mUnk108 = m7;
        self->mUnk110 = m5;
        self->mUnk114 = m6;
        self->mUnk118 = m4;
        self->mUnk120 = m3;
        self->mUnk10C = v20;
        self->mUnk11C = v21;
        self->mUnk124 = m0;
        self->mUnk128 = m1;
        self->mUnk12C = v22;
        u64 r1 = AllocTagged(0x40, kAllocTag, 0);
        At<void*>((void*)r1, 0) = Vtable_71017BE978;
        At<u64>((void*)r1, 0x8) = 0;
        At<u64>((void*)r1, 0x10) = 0;
        At<void*>((void*)r1, 0x18) = self;
        At<void*>((void*)r1, 0x20) = G_7101027128;
        At<u64>((void*)r1, 0x28) = 0;
        At<u64>((void*)r1, 0x30) = 0;
        At<void*>((void*)r1, 0x38) = (u8*)v8 + 0x178;
        u64 v23 = At<u64>((void*)v8, 0x180);
        At<u64>((void*)r1, 0x8) = v23;
        At<u64>((void*)r1, 0x10) = 0;
        if (v23 != 0) {
            At<u64>((void*)v23, 0x10) = r1;
        }
        At<void*>((void*)v8, 0x188) = (u8*)At<u64>((void*)v8, 0x188) + 0x1;
        if (At<u64>((void*)v8, 0x178) == 0) {
            At<u64>((void*)v8, 0x178) = r1;
        }
        if (!((u8*)v23 != (u8*)At<u64>((void*)v8, 0x180))) {
            At<u64>((void*)v8, 0x180) = r1;
        }
        u64 v27 = self->mUnkC0;
        u64 m14;
        if (v27 != r1) {
            self->mUnkC0 = r1;
            u64 m12;
            if (v27 == 0) {
                m12 = r1;
            } else {
                u64 r2 = ((u64 (*)(u64))(At<u64>((void*)At<u64>((void*)v27, 0), 0x8)))(v27);
                m12 = r2;
            }
            m14 = m12;
        } else {
            m14 = r1;
        }
        self->mUnk15D = 1;
        return m14;
    } else {
        u64 v30 = self->mUnkC0;
        if (v30 != 0) {
            self->mUnkC0 = 0;
            u64 v32 = At<u64>((void*)At<u64>((void*)v30, 0), 0x8);
            return ((u64 (*)(u64, u64))v32)(v30, v32);
        } else {
            return v30;
        }
    }
}
