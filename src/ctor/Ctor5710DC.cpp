// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats3f {
    f32 f0, f1, f2;
};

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

Floats4f Fn_71001EE140(void*, void*, f32) __asm__("Fn_71001EE140");
void Fn_7100571410(void*, void*) __asm__("Fn_7100571410");
void Fn_7100571470(u64, void*) __asm__("Fn_7100571470");
Floats3f Fn_AttachPoint571368(void*, u32, f32, f32, f32, f32) __asm__("_Z17AttachPoint571368RK8Xf571368i");
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
Result Fn_LinkedMatrix6DE460(u64, u64) __asm__("_Z18LinkedMatrix6DE460P11EntityWorldj");
void Fn_Mover675764_SetPosition(u64, void*) __asm__("_ZN11Mover67576411SetPositionEPK10Vec3675764");
Result Fn_Mtx34Mul5712F8(void*, u64) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Floats4f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj5710DC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xDC];
    u32 mUnk104;  // 0x104
    u8 mPad108[0x8];
    u32 mUnk110;  // 0x110
    u32 mUnk114;  // 0x114
    u8 mPad118[0x20];
    f32 mUnk138;  // 0x138
    f32 mUnk13C;  // 0x13C
    f32 mUnk140;  // 0x140
    f32 mUnk144;  // 0x144
    f32 mUnk148;  // 0x148
    f32 mUnk14C;  // 0x14C
    u8 mPad150[0x17C];
    u32 mUnk2CC;  // 0x2CC
};

void Init5710DC(Obj5710DC* self, u64 a1, u8* a2, f32 f0);

// 0x71005710DC
void Init5710DC(Obj5710DC* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 locD0[0x30];
    alignas(16) u8 locA0[0x30];
    alignas(16) u8 loc70[0x30];
    alignas(16) u8 loc60[0x10];
    alignas(16) u8 loc30[0x30];
    alignas(16) u8 loc0[0x30];
    u32 v0 = self->mUnk104;
    if (!((u32)(v0 + 0x1u) == 0)) {
        u32 v1 = self->mUnk114;
        u32 t0 = (u32)(v1 - 0x1u);
        if (!(t0 > 0x1u)) {
            new ((locD0 + 0x0)) Result(Fn_LinkedMatrix6DE460(a1, (u64)v0));
            new ((locA0 + 0x0)) Result(Fn_Mtx34Mul5712F8((u8*)self + 0x198, (u64)(u64)(u8*)self + 0x1C8));
            new ((loc70 + 0x0)) Result(Fn_Mtx34Mul5712F8((locD0 + 0x0), (u64)(u64)(u8*)self + 0x1C8));
            f32 v2 = At<f32>(locA0, 0x8);
            f32 v3 = At<f32>(locA0, 0xC);
            f32 v4 = At<f32>(loc70, 0x8);
            f32 v5 = At<f32>(loc70, 0xC);
            f32 v6 = At<f32>(loc70, 0x18);
            f32 v7 = At<f32>(loc70, 0x1C);
            f32 t1 = v5 - v3;
            f32 v8 = At<f32>(locA0, 0x18);
            f32 v9 = At<f32>(locA0, 0x1C);
            At<f32>(loc0, 0x0) = v4;
            At<f32>(loc0, 0x4) = v6;
            f32 t2 = v7 - v9;
            At<f32>(loc30, 0x0) = v2;
            At<f32>(loc30, 0x4) = v8;
            f32 v10 = At<f32>(locA0, 0x28);
            f32 v11 = At<f32>(locA0, 0x2C);
            At<f32>(loc30, 0x8) = v10;
            f32 v12 = At<f32>(loc70, 0x28);
            f32 v13 = At<f32>(loc70, 0x2C);
            f32 t3 = v13 - v11;
            At<f32>(loc0, 0x8) = v12;
            Floats4f r3 = Fn_71001EE140((loc30 + 0x0), (loc0 + 0x0), v11);
            At<f32>(loc60, 0x0) = r3.f0;
            At<f32>(loc60, 0x4) = r3.f1;
            f32 v14 = At<f32>(a2, 0x0);
            f32 v15 = At<f32>(a2, 0x4);
            At<f32>(loc60, 0x8) = r3.f2;
            At<f32>(loc60, 0xC) = r3.f3;
            f32 t4 = 1.0f / f0;
            f32 t5 = t4 * t1;
            f32 t6 = t4 * t2;
            f32 t7 = t4 * t3;
            f32 t8 = t5 + v14;
            f32 t9 = t6 + v15;
            At<f32>(a2, 0x0) = t8;
            At<f32>(a2, 0x4) = t9;
            f32 v16 = At<f32>(a2, 0x8);
            f32 t10 = t7 + v16;
            At<f32>(a2, 0x8) = t10;
            Fn_7100571410(a2, (loc60 + 0x0));
            f32 v17 = self->mUnk138;
            f32 v18 = self->mUnk13C;
            f32 t11 = t1 + v17;
            f32 v19 = self->mUnk140;
            f32 t12 = t2 + v18;
            self->mUnk138 = t11;
            f32 t13 = t3 + v19;
            self->mUnk13C = t12;
            self->mUnk140 = t13;
            Floats4f r5 = Fn_QuatRotate((loc60 + 0x0), (u8*)self + 0x144);
            u32 v20 = self->mUnk110;
            self->mUnk144 = r5.f0;
            self->mUnk148 = r5.f1;
            self->mUnk14C = r5.f2;
            if (!(v20 != 0)) {
                u32 v21 = self->mUnk2CC;
                EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v21);
                if (ent0) {
                    u64 v22 = (u64)ent0;
                    u64 v25 = At<u64>((void*)v22, 0x20);
                    if (!(v25 == 0)) {
                        Floats3f r6 = Fn_AttachPoint571368((locD0 + 0x0), 0x0, r5.f0, r5.f1, r5.f2, r5.f3);
                        At<f32>(loc30, 0x0) = r6.f0;
                        At<f32>(loc30, 0x4) = r6.f1;
                        At<f32>(loc30, 0x8) = r6.f2;
                        Fn_Mover675764_SetPosition(v25, (loc30 + 0x0));
                        Fn_7100571470(v25, (loc60 + 0x0));
                    }
                }
            }
            Fn_memcpy((u8*)self + 0x198, (locD0 + 0x0), 0x30);
            new ((loc0 + 0x0)) Result(Fn_InvertMatrix34((locD0 + 0x0)));
            u64 v26 = self->mUnk20;
            u64 v27 = At<u64>((void*)v26, 0x38);
            new ((loc30 + 0x0)) Result(Fn_Mtx34Mul5712F8((loc0 + 0x0), v27));
            Fn_memcpy((u8*)self + 0x1C8, (loc30 + 0x0), 0x30);
        }
    }
}
