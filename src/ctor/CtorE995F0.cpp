// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_7100E99770(u64, u64, void*, void*) __asm__("Fn_7100E99770");
u64 Fn_FindKind7AA90231(u64, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
void Fn_ProjectTranslationE99800(void*, void*) __asm__("_Z24ProjectTranslationE99800PK10Vec3E99800P8Matrix34");
void Fn_SnapToAxisE99860(void*, void*) __asm__("_Z16SnapToAxisE99860PK10Vec3E99860P11Mtx34E99860");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjE995F0 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x10];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
};

void InitE995F0(ObjE995F0* self, u64 a1, u64 a2, u8* a3);

// 0x7100E995F0
void InitE995F0(ObjE995F0* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x30];
    self->mUnk18 = 0x0;
    Fn_memcpy((frame + 0x0), (u64)((u64)a3 + 0x48), 0x30);
    u32 v0 = At<u32>(a3, 0x0);
    u64 r1 = Fn_FindKind7AA90231(a1, (u64)v0);
    if (!(r1 == 0)) {
        u64 v1 = At<u64>((void*)r1, 0x0);
        u64 v2 = At<u64>((void*)v1, 0xA8);
        u64 r2 = ((u64 (*)(u64, u64))v2)(r1, a1);
        Fn_memcpy((frame + 0x0), r2, 0x30);
    }
    Floats4f r4 = Fn_7100E99770(a1, a2, (frame + 0x0), a3);
    f32 v3 = At<f32>(a3, 0x54);
    f32 v4 = At<f32>(a3, 0x64);
    At<f32>(frame, 0x0) = v3;
    At<f32>(frame, 0x4) = v4;
    f32 v5 = At<f32>(a3, 0x74);
    u32 v6 = self->mUnk20;
    At<f32>(frame, 0x8) = v5;
    if (!(v6 == 0)) {
        u64 v7 = self->mUnk28;
        f32 l0 = v3;
        f32 l1 = v4;
        f32 l2 = v5;
        f32 l3 = r4.f3;
        u64 l4 = v7;
        for (;;) {
            u64 v8 = At<u64>((void*)l4, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x18);
            Floats4f r5 = ((Floats4f (*)(u64, u64, u64, void*, f32, f32, f32))v10)(v8, a1, a2, a3, l0, l1, l2);
            u64 v11 = self->mUnk28;
            u64 v12 = (u64)(s32)self->mUnk20;
            u64 t0 = (u64)(v11 + (v12 << 4));
            if ((u64)((u64)l4 + 0x10) != t0) {
                f32 nl0 = r5.f0;
                f32 nl1 = r5.f1;
                f32 nl2 = r5.f2;
                f32 nl3 = r5.f3;
                u64 nl4 = (u64)((u64)l4 + 0x10);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
    Fn_ProjectTranslationE99800((frame + 0x0), (u8*)a3 + 0x48);
    Floats4f r7 = Fn_7100E99770(a1, a2, (u8*)a3 + 0x48, a3);
    u32 v13 = self->mUnk40;
    At<u64>(self, 0x30) = 0x0;
    f32 v14 = At<f32>(a3, 0x54);
    f32 v15 = At<f32>(a3, 0x64);
    At<f32>(frame, 0x0) = v14;
    At<f32>(frame, 0x4) = v15;
    f32 v16 = At<f32>(a3, 0x74);
    At<f32>(frame, 0x8) = v16;
    if (!(v13 == 0)) {
        u64 v17 = self->mUnk48;
        f32 l5 = v16;
        f32 l6 = v15;
        f32 l7 = r7.f2;
        f32 l8 = r7.f3;
        u64 l9 = v17;
        for (;;) {
            u64 v18 = At<u64>((void*)l9, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x18);
            Floats4f r8 = ((Floats4f (*)(u64, u64, u64, void*, f32, f32))v20)(v18, a1, a2, a3, l5, l6);
            u64 v21 = (u64)(s32)At<u32>(self, 0x30);
            u64 t1 = (u64)((u64)((u64)self + 0x40) + (v21 << 4));
            u64 v22 = At<u64>((void*)t1, 0x8);
            u64 v23 = (u64)(s32)At<u32>((void*)t1, 0x0);
            u64 t2 = (u64)(v22 + (v23 << 4));
            if ((u64)((u64)l9 + 0x10) != t2) {
                f32 nl5 = r8.f0;
                f32 nl6 = r8.f1;
                f32 nl7 = r8.f2;
                f32 nl8 = r8.f3;
                u64 nl9 = (u64)((u64)l9 + 0x10);
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                break;
            }
        }
    }
    Fn_SnapToAxisE99860((frame + 0x0), (u8*)a3 + 0x48);
}
