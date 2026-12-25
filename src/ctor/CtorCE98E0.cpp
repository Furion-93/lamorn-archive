// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013BFAA0[] __asm__("g_71013BFAA0") __attribute__((aligned(8)));
void Fn_710017316C(void*) __asm__("Fn_710017316C");
void Fn_710068EEF0(void*, void*) __asm__("Fn_710068EEF0");
void Fn_710068EFB4(void*, void*, u64) __asm__("Fn_710068EFB4");
Result Fn_71006B87BC(void*, void*, void*, void*, f32) __asm__("Fn_71006B87BC");
u64 Fn_71006B8DD8(void*, u64) __asm__("Fn_71006B8DD8");
u64 Fn_7100709CE4(u64, void*, void*, void*, void*, void*, f32) __asm__("Fn_7100709CE4");
void Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_FindEntity557010(u64, void*) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
u64 Fn_FindLinkedRecord666548(u64, void*) __asm__("_Z22FindLinkedRecord666548PK9ParamUserP11EntityWorld");
void Fn_Mover5C0F54_AddOffset(void*, void*) __asm__("_ZN11Mover5C0F549AddOffsetEPKf");
Floats3f Fn_Obj6B91E8_BoundsCenter(u64) __asm__("_ZNK9Obj6B91E812BoundsCenterEv");

struct ObjCE98E0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x80];
    u32 mUnkB8;  // 0xB8
    u32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    u8 mPadC4[0x3C];
    u8 mUnk100;  // 0x100
    u8 mPad101[0x3];
    u32 mUnk104;  // 0x104
    u8 mPad108[0x64];
    u8 mUnk16C;  // 0x16C
    u8 mPad16D[0x3];
    u32 mUnk170;  // 0x170
    u8 mPad174[0x50];
    f32 mUnk1C4;  // 0x1C4
    f32 mUnk1C8;  // 0x1C8
    f32 mUnk1CC;  // 0x1CC
};

void Fn_7100CE98E0(ObjCE98E0* self, u8* a1) __asm__("Fn_7100CE98E0");

// 0x7100CE98E0
void Fn_7100CE98E0(ObjCE98E0* self, u8* a1) {
    alignas(4) u8 loc54[0xC];
    alignas(4) u8 loc24[0x30];
    alignas(4) u8 locC[0x18];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity557010(v0, a1);
    if (!(r0 == 0)) {
        u64 r1 = Fn_FindLinkedRecord666548(r0, a1);
        if (!(r1 == 0)) {
            Floats3f r2 = Fn_Obj6B91E8_BoundsCenter(r1);
            At<f32>(loc54, 0x0) = r2.f0;
            At<f32>(loc54, 0x4) = r2.f1;
            At<f32>(loc54, 0x8) = r2.f2;
            u32 v1 = self->mUnkBC;
            f32 m41;
            f32 m40;
            f32 m42;
            u64 m44;
            if ((u32)(v1 + 0x1u) == 0) {
                u32 v2 = self->mUnkB8;  // warm 300
                f32 m29;  // warm 300
                f32 m28;  // warm 300
                f32 m31;  // warm 300
                u64 m35;  // warm 300
                f32 m22;  // warm 300
                f32 m21;  // warm 300
                f32 m24;  // warm 300
                u64 m27;  // warm 300
                EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v2, 0x2803C40Bu);  // warm 300
                if (!ent0) {  // warm 300
                    m22 = 0.0f;  // warm 1
                    m21 = 0.0f;  // warm 1
                    m24 = 0.0f;  // warm 1
                    m27 = 0x0;  // warm 1
                } else {  // warm 300
                    f32 m15;
                    f32 m14;
                    f32 m17;
                    u64 m20;
                    f32 m8;
                    f32 m7;
                    f32 m10;
                    u64 m13;
                    f32 m1;
                    f32 m0;
                    f32 m3;
                    u64 m6;
                    u64 v3 = (u64)ent0;
                    u64 v8 = At<u64>(G_71013BFAA0, 0);  // warm 5
                    u32 v9 = At<u32>(G_71013BFAA0, 0x8);  // warm 5
                    At<u32>(locC, 0x14) = v9;  // warm 5
                    u64 v10 = self->mUnk30;  // warm 5
                    At<u64>(locC, 0xC) = v8;  // warm 5
                    f32 v11 = At<f32>((void*)v10, 0xB0);  // warm 5
                    u64 r4 = Fn_7100709CE4(v3, a1, (loc54 + 0x0), (loc24 + 0x0), (locC + 0xC), (locC + 0x8), v11);  // warm 5
                    f32 v12 = At<f32>(locC, 0xC);  // warm 5
                    f32 v13 = At<f32>(locC, 0x10);  // warm 5
                    f32 v14 = At<f32>(locC, 0x14);  // warm 5
                    f32 t4 = ((u32)((u32)r4 & 0x1u) != 0) ? v12 : 0.0f;  // warm 5
                    f32 t5 = ((u32)((u32)r4 & 0x1u) != 0) ? v13 : 0.0f;  // warm 5
                    f32 t6 = ((u32)((u32)r4 & 0x1u) != 0) ? v14 : 0.0f;  // warm 5
                    m1 = t6;  // warm 5
                    m0 = t5;  // warm 5
                    m3 = t4;  // warm 5
                    m6 = (u64)((u64)v10 + 0x84);  // warm 5
                    m8 = m1;  // warm 6
                    m7 = m0;  // warm 6
                    m10 = m3;  // warm 6
                    m13 = m6;  // warm 6
                    m15 = m8;  // warm 7
                    m14 = m7;  // warm 7
                    m17 = m10;  // warm 7
                    m20 = m13;  // warm 7
                    m22 = m15;  // warm 8
                    m21 = m14;  // warm 8
                    m24 = m17;  // warm 8
                    m27 = m20;  // warm 8
                }
                m29 = m22;  // warm 300
                m28 = m21;  // warm 300
                m31 = m24;  // warm 300
                m35 = m27;  // warm 300
                m41 = m29;  // warm 300
                m40 = m28;  // warm 300
                m42 = m31;  // warm 300
                m44 = m35;  // warm 300
            } else {
                u64 r5 = Fn_71006B8DD8(a1, (u64)v1);
                f32 m37;
                f32 m36;
                f32 m38;
                u64 m39;
                if (r5 == 0) {
                    m37 = 0.0f;  // warm 11
                    m36 = 0.0f;  // warm 11
                    m38 = 0.0f;  // warm 11
                    m39 = 0x0;  // warm 11
                } else {
                    f32 v15 = self->mUnkC0;
                    new ((loc24 + 0x0)) Result(Fn_71006B87BC(self, a1, (loc54 + 0x0), (u8*)self + 0xBC, v15));
                    f32 v16 = At<f32>(loc24, 0x4);
                    f32 v17 = At<f32>(loc24, 0x14);
                    f32 v18 = At<f32>(loc24, 0x24);
                    u64 v19 = self->mUnk30;
                    m37 = v18;
                    m36 = v17;
                    m38 = v16;
                    m39 = (u64)((u64)v19 + 0x8);
                }
                m41 = m37;
                m40 = m36;
                m42 = m38;
                m44 = m39;
            }
            if (!(((m41 == 0.0f) ? m40 == 0.0f : 0) ? m42 == 0.0f : 0)) {
                if (!(m44 == 0)) {
                    f32 v20 = At<f32>((void*)m44, 0x58);
                    f32 v21 = At<f32>((void*)r1, 0x24);
                    f32 t7 = m42 * v20;
                    f32 t8 = m40 * v20;
                    f32 t9 = m41 * v20;
                    u64 v22 = At<u64>(a1, 0x6F02B8);
                    f32 t10 = t7 * v21;
                    f32 t11 = t8 * v21;
                    f32 t12 = t9 * v21;
                    u64 m49;
                    f32 m46;
                    f32 m45;
                    if (v22 == 0) {
                        At<f32>(locC, 0x0) = t11;  // warm 12
                        At<f32>(locC, 0x4) = t10;  // warm 12
                        Fn_710017316C(a1);  // warm 12
                        f32 v23 = At<f32>(locC, 0x0);  // warm 12
                        f32 v24 = At<f32>(locC, 0x4);  // warm 12
                        u64 v25 = At<u64>(a1, 0x6F02B8);  // warm 12
                        m49 = v25;  // warm 12
                        m46 = v24;  // warm 12
                        m45 = v23;  // warm 12
                    } else {
                        m49 = v22;
                        m46 = t10;
                        m45 = t11;
                    }
                    f32 v26 = At<f32>((void*)m49, 0x0);
                    f32 t13 = 1.0f / v26;
                    f32 t14 = m46 * t13;
                    f32 t15 = m45 * t13;
                    At<f32>(loc24, 0x0) = t14;
                    At<f32>(loc24, 0x4) = t15;
                    f32 t16 = t12 * t13;
                    At<f32>(loc24, 0x8) = t16;
                    Fn_Mover5C0F54_AddOffset((u8*)r1 + 0x10, (loc24 + 0x0));
                    Fn_CEntityComponent_SendState(self, 0x43FE8FA7, a1);
                    Fn_710068EEF0(self, a1);
                    Fn_710068EFB4(self, a1, 0xFFFFFFFF);
                    self->mUnk16C = 0x0;
                    f32 v27 = self->mUnk1C4;
                    self->mUnk170 = 0xFFFFFFFF;
                    self->mUnk104 = 0x0;
                    self->mUnk100 = 0x0;
                    f32 v28 = At<f32>((void*)m44, 0x64);
                    f32 t17 = v27 - v28;
                    f32 t18 = (t17 >= 0.0f) ? v27 : v28;
                    self->mUnk1C4 = t18;
                    f32 v29 = At<f32>((void*)m44, 0x5C);
                    self->mUnk1C8 = v29;
                    f32 v30 = At<f32>((void*)m44, 0x60);
                    self->mUnk1CC = v30;
                }
            }
        }
    }
}
