// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
void Fn_7100191968(u64, void*, u32, u64, u32, f32, f32, f32, f32) __asm__("Fn_7100191968");
void Fn_71004D1564(u64, void*, u32, u64) __asm__("Fn_71004D1564");
void Fn_710083F76C(u64, void*) __asm__("Fn_710083F76C");
void Fn_DirtyVec3Owner_SetVecD4(void*, void*) __asm__("_ZN14DirtyVec3Owner8SetVecD4ERK5Vec3f");
void Fn_DirtyVecHolder53E3D4_SetVec(void*, void*) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");
Floats3f Fn_RotateVector(u64, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");

struct ObjF6BFD8 {
    u8 mPad0[0x718];
    u8 mUnk718;  // 0x718
};

void Fn_7100F6BFD8(ObjF6BFD8* self, u8* a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100F6BFD8");

// 0x7100F6BFD8
void Fn_7100F6BFD8(ObjF6BFD8* self, u8* a1, u32 a2, u64 a3, f32 f0) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    void* m3;
    if ((u32)a2 == 0) {
        self->mUnk718 = 0x1;
        m3 = self;
    } else {
        void* m1;
        if ((u32)a2 != 0x2u) {
            m1 = self;
        } else {
            self->mUnk718 = 0xFF;
            m1 = self;
        }
        m3 = m1;
    }
    u32 v0 = At<u32>((void*)m3, 0x88);
    u64 m35;
    u64 m27;
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v0, 0xBCA078F7u);
    if (!ent0) {
        m27 = 0x0;
    } else {
        u64 m19;
        u64 m11;
        u64 m4;
        u64 v1 = (u64)ent0;
        m4 = v1;
        m11 = m4;
        m19 = m11;
        m27 = m19;
    }
    m35 = m27;
    if ((u32)a2 == 0x2u) {
        u32 v6 = At<u32>((void*)m3, 0x94);  // warm 300
        EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, v6, 0x21C57D2Bu);  // warm 300
        if (ent1) {  // warm 300
            u64 v7 = (u64)ent1;  // cold
            u64 v12 = At<u64>(a1, 0x6F02B8);  // cold
            if (!(v12 == 0)) {  // cold
                u32 v13 = At<u32>((void*)v7, 0x140);  // cold
                if (!((u32)(v13 + 0x1u) == 0)) {  // cold
                    u64 t8 = (u64)((u64)v13 & 0x7FFull);  // cold
                    u64 t9 = (u64)&((u64*)(v12))[t8];  // cold
                    u64 v14 = At<u64>((void*)t9, 0x10);  // cold
                    if (!(v14 == 0)) {  // cold
                        u32 v15 = At<u32>((void*)v14, 0x0);  // cold
                        if (!(v15 != v13)) {  // cold
                            f32 v16 = At<f32>((void*)m35, 0x2FC);  // cold
                            f32 v17 = At<f32>((void*)m35, 0x334);  // cold
                            f32 t10 = v16 * v17;  // cold
                            f32 v18 = At<f32>((void*)m35, 0x300);  // cold
                            f32 v19 = At<f32>((void*)m35, 0x338);  // cold
                            f32 v20 = At<f32>((void*)m35, 0x304);  // cold
                            f32 v21 = At<f32>((void*)m35, 0x33C);  // cold
                            f32 t11 = v18 * v19;  // cold
                            f32 t12 = v20 * v21;  // cold
                            At<f32>(loc14, 0x0) = t10;  // cold
                            At<f32>(loc14, 0x4) = t11;  // cold
                            u64 v22 = At<u64>((void*)m3, 0x20);  // cold
                            u64 v23 = At<u64>((void*)v22, 0x38);  // cold
                            At<f32>(loc14, 0x8) = t12;  // cold
                            Floats3f r2 = Fn_RotateVector(v23, (loc14 + 0x0));  // cold
                            f32 t13 = 1.0f / f0;  // cold
                            f32 t14 = (f0 > 0.0f) ? t13 : 1.0f;  // cold
                            f32 t15 = t14 * r2.f0;  // cold
                            f32 t16 = t14 * r2.f1;  // cold
                            At<f32>(loc8, 0x0) = t15;  // cold
                            At<f32>(loc8, 0x4) = t16;  // cold
                            f32 t17 = t14 * r2.f2;  // cold
                            At<f32>(loc8, 0x8) = t17;  // cold
                            Fn_DirtyVecHolder53E3D4_SetVec((u8*)v14 + 0x10, (loc8 + 0x0));  // cold
                        }
                    }
                }
            }
            u64 v24 = At<u64>(a1, 0x6F0268);  // cold
            f32 v25 = At<f32>((void*)v24, 0xA4);  // cold
            At<f32>((void*)m3, 0x664) = v25;  // cold
            Fn_710083F76C(v7, a1);  // cold
        }
    } else {
        if (!((u32)a2 != 0)) {
            u32 v26 = At<u32>((void*)m3, 0x94);
            EntityBase* ent2 = FindTypedEntityEven((EntityWorld*)a1, v26, 0x21C57D2Bu);
            if (ent2) {
                u64 v27 = (u64)ent2;
                u64 v32 = At<u64>(a1, 0x6F02B8);
                if (!(v32 == 0)) {
                    u32 v33 = At<u32>((void*)v27, 0x140);
                    if (!((u32)(v33 + 0x1u) == 0)) {
                        u64 t22 = (u64)((u64)v33 & 0x7FFull);
                        u64 t23 = (u64)&((u64*)(v32))[t22];
                        u64 v34 = At<u64>((void*)t23, 0x10);
                        if (!(v34 == 0)) {
                            u32 v35 = At<u32>((void*)v34, 0x0);
                            if (!(v35 != v33)) {
                                Fn_DirtyVec3Owner_SetVecD4((u8*)v34 + 0x10, G_71013BFA7C);
                            }
                        }
                    }
                }
                Fn_71004D1564(v27, a1, 0x1, 0x1);
            }
        }
    }
    u64 v36 = At<u64>((void*)m35, 0x2E8);
    u64 v37 = At<u64>((void*)v36, 0x0);
    Fn_7100191968(v37, a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
}
