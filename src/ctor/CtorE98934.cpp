// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71005DD790(u64) __asm__("Fn_71005DD790");
u64 Fn_7100E8CE3C(u64, void*) __asm__("Fn_7100E8CE3C");
u64 Fn_7100E8CF98(u64, void*) __asm__("Fn_7100E8CF98");
void Fn_7100E98AA8(void*, void*) __asm__("Fn_7100E98AA8");
f32 Fn_7100FBFAD4(u64) __asm__("Fn_7100FBFAD4");
f32 Fn_AngleOfE98A64(void*) __asm__("_Z13AngleOfE98A64PK10Vec2E98A64");
u64 Fn_FindKind7AA90231(void*, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");

struct ObjE98934 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x14];
    u32 mUnk4C;  // 0x4C
    u8 mUnk50;  // 0x50
};

void InitE98934(ObjE98934* self, u8* a1, u64 a2, u8* a3);

// 0x7100E98934
void InitE98934(ObjE98934* self, u8* a1, u64 a2, u8* a3) {
    alignas(8) u8 loc18[0x8];
    At<u32>(self, 0x48) = 0x0;
    u64 t0 = (u64)(a1) + 0x6F0298ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 r0 = Fn_71005DD790(v0);
    u64 r1 = Fn_7100E8CF98(r0, a1);
    void* m10;
    if (r1 == 0) {
        u64 r2 = Fn_7100E8CE3C(r0, a1);
        void* m4;
        if (r2 == 0) {
            u32 v1 = At<u32>(a3, 0x0);
            u64 r3 = Fn_FindKind7AA90231(a1, (u64)v1);
            if (!(r3 == 0)) {
                u64 v2 = At<u64>((void*)r3, 0x0);
                u64 v3 = At<u64>((void*)v2, 0x128);
                Floats3f r4 = ((Floats3f (*)(u64, void*))v3)(r3, a1);
                At<f32>(loc18, 0x0) = r4.f2;
                At<f32>(loc18, 0x4) = r4.f0;
                f32 r5 = Fn_AngleOfE98A64((loc18 + 0x0));
                At<f32>(self, 0x48) = r5;
            }
            m4 = a3;
        } else {
            f32 r6 = Fn_7100FBFAD4(r2);
            At<f32>(self, 0x48) = r6;
            m4 = a3;
        }
        m10 = m4;
    } else {
        u32 v4 = At<u32>(a3, 0x0);
        u64 r7 = Fn_FindKind7AA90231(a1, (u64)v4);
        if (!(r7 == 0)) {
            u64 v5 = At<u64>((void*)r1, 0x20);
            u64 v6 = At<u64>((void*)v5, 0x38);
            u64 v7 = At<u64>((void*)r7, 0x0);
            u64 v8 = At<u64>((void*)v7, 0xA8);
            u64 r8 = ((u64 (*)(u64, void*))v8)(r7, a1);
            f32 v9 = At<f32>((void*)r8, 0xC);
            f32 v10 = At<f32>((void*)v6, 0x3C);
            f32 t1 = v10 - v9;
            f32 v11 = At<f32>((void*)r8, 0x2C);
            f32 v12 = At<f32>((void*)v6, 0x44);
            f32 t2 = v12 - v11;
            At<f32>(loc18, 0x0) = t2;
            At<f32>(loc18, 0x4) = t1;
            f32 r9 = Fn_AngleOfE98A64((loc18 + 0x0));
            At<f32>(self, 0x48) = r9;
        }
        m10 = a3;
    }
    u64 v13 = self->mUnk20;
    u64 v14 = At<u64>((void*)v13, 0x0);
    u64 v15 = At<u64>((void*)v14, 0x60);
    ((void (*)(u64, f32))v15)(v13, 0.0f);
    u64 v16 = self->mUnk30;
    u64 v17 = At<u64>((void*)v16, 0x0);
    u64 v18 = At<u64>((void*)v17, 0x60);
    ((void (*)(u64, f32))v18)(v16, 0.0f);
    self->mUnk4C = 0x0;
    self->mUnk50 = 0x1;
    Fn_7100E98AA8(self, m10);
}
