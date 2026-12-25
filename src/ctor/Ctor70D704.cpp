// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018231E8[] __asm__("g_71018231E8") __attribute__((aligned(8)));
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
Result Fn_71001392A0(void*, u64, u64, u64) __asm__("Fn_71001392A0");
void Fn_7100157020(void*, u64, void*, void*) __asm__("Fn_7100157020");
f32 Fn_710070D9A8(u64) __asm__("Fn_710070D9A8");
f32 Fn_710070D9B4(u64) __asm__("Fn_710070D9B4");
u64 Fn_710070D9C0(void*, void*, void*) __asm__("Fn_710070D9C0");
Result Fn_710070DB98(u64) __asm__("Fn_710070DB98");
Floats4f Fn_710070DBD0(void*) __asm__("Fn_710070DBD0");
void Fn_710070DC3C(void*, void*, void*) __asm__("Fn_710070DC3C");
void Fn_710070DCD8(void*, void*, void*) __asm__("Fn_710070DCD8");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv");

struct Obj70D704 {
    u8 mPad0[0x18];
    u8 mUnk18;  // 0x18
    u8 mPad19[0x17];
    u8 mUnk30;  // 0x30
    u8 mPad31[0x17];
    u8 mUnk48;  // 0x48
    u8 mPad49[0x17];
    u8 mUnk60;  // 0x60
    u8 mPad61[0x7];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u8 mPad78[0x10];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
};

void Init70D704(Obj70D704* self);

// 0x710070D704
void Init70D704(Obj70D704* self) {
    alignas(8) u8 loc18[0x478];
    alignas(8) u8 loc8[0x10];
    u32 v0 = (u32)self->mUnk18;
    u64 m10;
    if (v0 != 0) {
        u32 v1 = (u32)self->mUnk30;
        u64 m4;
        if (v1 == 0) {
            m4 = (u64)(u64)self;
        } else {
            u64 r0 = Fn_710070D9C0((u8*)self + 0x8, (u8*)self + 0x20, (u8*)self + 0x80);
            m4 = r0;
        }
        m10 = m4;
    } else {
        m10 = (u64)(u64)self;
    }
    u32 v2 = (u32)self->mUnk30;
    u64 m24;
    if (v2 != 0) {
        At<u64>(loc18, 0x38) = 0x0;
        At<u32>(loc18, 0x40) = 0x0;
        At<u8>(loc18, 0x44) = 0x0;
        At<u32>(loc18, 0x48) = 0x0;
        At<u8>(loc18, 0x4C) = 0x0;
        At<u32>(loc18, 0x50) = 0x0;
        At<u64>(loc18, 0x458) = 0x0;
        At<u64>(loc18, 0x460) = 0x0;
        At<void*>(loc18, 0x468) = (loc18 + 0x54);
        At<u32>(loc18, 0x470) = 0x0;
        Fn_AssetRef_C1ERKS_((loc18 + 0x20), (u8*)self + 0x20);
        At<u64>(loc18, 0x30) = 0x0;
        At<u32>(loc18, 0x0) = 0x0;
        At<u64>(loc18, 0x4) = 0xFFFFFFFFFFFFFFFF;
        At<u64>(loc18, 0xC) = 0xFFFFFFFFFFFFFFFF;
        At<u64>(loc18, 0x14) = 0xFFFFFFFFFFFFFFFF;
        At<u32>(loc18, 0x1C) = 0x0;
        Fn_7100157020((loc18 + 0x38), 0x15, (loc18 + 0x20), (loc18 + 0x0));
        Fn_7100019F00((loc18 + 0x20));
        u64 v3 = At<u64>(G_71018231E8, 0);
        new ((loc18 + 0x0)) Result(Fn_71001392A0((loc18 + 0x38), v3, 0x0, 0x0));
        u64 v4 = At<u64>(loc18, 0x0);
        At<u64>(loc18, 0x0) = 0x0;
        u64 v5 = self->mUnk88;
        if (v5 != v4) {
            self->mUnk88 = v4;
            if (!(v5 == 0)) {
                u64 v6 = At<u64>((void*)v5, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x8);
                ((void (*)(u64))v7)(v5);
                u64 v8 = At<u64>(loc18, 0x0);
                if (!(v8 == 0)) {
                    At<u64>(loc18, 0x0) = 0x0;
                    u64 v9 = At<u64>((void*)v8, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x8);
                    ((void (*)(u64))v10)(v8);
                }
            }
        }
        u64 r7 = Fn_NodePool_Clear((loc18 + 0x38));
        m24 = r7;
    } else {
        m24 = m10;
    }
    u32 v11 = (u32)self->mUnk48;
    u64 m36;
    if (v11 == 0) {
        m36 = m24;
    } else {
        u32 v12 = (u32)self->mUnk60;
        u64 m30;
        if (v12 == 0) {
            m30 = m24;
        } else {
            u64 r8 = Fn_710070D9C0((u8*)self + 0x38, (u8*)self + 0x50, (u8*)self + 0x78);
            m30 = r8;
        }
        m36 = m30;
    }
    u64 v13 = self->mUnk68;
    u64 m56;
    if (v13 != 0) {
        u64 v14 = self->mUnk70;
        u64 m50;
        if (v14 == 0) {
            m50 = m36;
        } else {
            At<u64>(loc18, 0x38) = 0x0;
            At<u32>(loc18, 0x40) = 0x0;
            At<u8>(loc18, 0x44) = 0x0;
            At<u32>(loc18, 0x48) = 0x0;
            At<u8>(loc18, 0x4C) = 0x0;
            At<u32>(loc18, 0x50) = 0x0;
            At<u64>(loc18, 0x458) = 0x0;
            At<u64>(loc18, 0x460) = 0x0;
            At<void*>(loc18, 0x468) = (loc18 + 0x54);
            At<u32>(loc18, 0x470) = 0x0;
            Fn_710070DCD8((u8*)v13 + 0x20, (u8*)v14 + 0x20, (loc18 + 0x38));
            u64 v15 = self->mUnk68;
            f32 r10 = Fn_710070D9A8(v15);
            u64 v16 = self->mUnk70;
            f32 r11 = Fn_710070D9A8(v16);
            u64 v17 = self->mUnk68;
            f32 r12 = Fn_710070D9B4(v17);
            u64 v18 = self->mUnk70;
            f32 r13 = Fn_710070D9B4(v18);
            u64 v19 = self->mUnk68;
            new ((loc18 + 0x0)) Result(Fn_710070DB98(v19));
            u64 v20 = self->mUnk70;
            new ((loc18 + 0x20)) Result(Fn_710070DB98(v20));
            f32 v21 = At<f32>(loc18, 0xC);
            f32 v22 = At<f32>(loc18, 0x10);
            At<u32>(loc18, 0x20) = 0x6C;
            u64 v23 = At<u64>(loc18, 0x0);
            At<f32>(loc18, 0x0) = r10;
            At<f32>(loc18, 0x4) = r11;
            At<f32>(loc18, 0x8) = r12;
            At<f32>(loc18, 0xC) = r13;
            At<u64>(loc8, 0x0) = v23;
            At<f32>(loc8, 0x8) = v21;
            At<f32>(loc8, 0xC) = v22;
            Floats4f r16 = Fn_710070DBD0((loc8 + 0x0));
            At<f32>(loc18, 0x10) = r16.f0;
            At<f32>(loc18, 0x14) = r16.f1;
            At<f32>(loc18, 0x18) = r16.f2;
            At<f32>(loc18, 0x1C) = r16.f3;
            Fn_710070DC3C((loc18 + 0x38), (loc18 + 0x20), (loc18 + 0x0));
            u64 v24 = At<u64>(G_71018231E8, 0);
            new ((loc18 + 0x0)) Result(Fn_71001392A0((loc18 + 0x38), v24, 0x0, 0x0));
            u64 v25 = At<u64>(loc18, 0x0);
            At<u64>(loc18, 0x0) = 0x0;
            u64 v26 = self->mUnk90;
            if (v26 != v25) {
                self->mUnk90 = v25;
                if (!(v26 == 0)) {
                    u64 v27 = At<u64>((void*)v26, 0x0);
                    u64 v28 = At<u64>((void*)v27, 0x8);
                    ((void (*)(u64))v28)(v26);
                    u64 v29 = At<u64>(loc18, 0x0);
                    if (!(v29 == 0)) {
                        At<u64>(loc18, 0x0) = 0x0;
                        u64 v30 = At<u64>((void*)v29, 0x0);
                        u64 v31 = At<u64>((void*)v30, 0x8);
                        ((void (*)(u64))v31)(v29);
                    }
                }
            }
            u64 r21 = Fn_NodePool_Clear((loc18 + 0x38));
            m50 = r21;
        }
        m56 = m50;
    } else {
        m56 = m36;
    }

}
