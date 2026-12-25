// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats2f {
    f32 f0, f1;
};

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71001EC92C(u64, void*, u32, u64, f32) __asm__("Fn_71001EC92C");
Floats3f Fn_71002BF7C0(void*, u64, f32) __asm__("Fn_71002BF7C0");
u64 Fn_7100B05248(void*, void*) __asm__("Fn_7100B05248");
u64 Fn_HandleOwner354BE4_Resolve(u64, void*) __asm__("_ZN17HandleOwner354BE47ResolveEP11EntityWorld");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct ObjB04EC8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x28];
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    u8 mPad4C[0x48];
    u32 mUnk94;  // 0x94
};

void InitB04EC8(ObjB04EC8* self, u8* a1, u32 a2, u64 a3, f32 f0);

// 0x7100B04EC8
void InitB04EC8(ObjB04EC8* self, u8* a1, u32 a2, u64 a3, f32 f0) {
    alignas(4) u8 loc4[0xC];
    void* m101;
    void* m100;
    if ((u32)a2 != 0x1u) {
        void* m11;  // cold
        void* m10;  // cold
        if ((u32)a2 == 0x2u) {  // cold
            u32 v0 = self->mUnk18;  // cold
            u64 t0 = (u64)((u64)v0 & 0x1FFFFull);  // cold
            u64 t1 = (u64)((u64)a1 + (t0 << 4));  // cold
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;  // cold
            u64 v1 = At<u64>((void*)t2, 0x0);  // cold
            u64 v2 = At<u64>((void*)v1, 0x0);  // cold
            u64 v3 = At<u64>((void*)v2, 0x10);  // cold
            ((void (*)(u64))v3)(v1);  // cold
            u64 r1 = Fn_HandleOwner354BE4_Resolve(v1, a1);  // cold
            u32 v4 = (u32)At<u8>((void*)r1, 0x344);  // cold
            u32 t3 = (u32)(v4 & 0xFCu);  // cold
            At<u8>((void*)r1, 0x344) = (u8)t3;  // cold
            m11 = self;  // cold
            m10 = a1;  // cold
        } else {
            void* m7;  // warm 1
            void* m6;  // warm 1
            if ((u32)a2 != 0) {  // warm 1
                m7 = self;  // warm 1
                m6 = a1;  // warm 1
            } else {
                u32 v5 = self->mUnk18;  // cold
                u64 t4 = (u64)((u64)v5 & 0x1FFFFull);  // cold
                u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];  // cold
                u64 v6 = At<u64>((void*)t6, 0x0);  // cold
                u64 v7 = At<u64>((void*)v6, 0x0);  // cold
                u64 v8 = At<u64>((void*)v7, 0x10);  // cold
                ((void (*)(u64))v8)(v6);  // cold
                u64 v9 = At<u64>((void*)v6, 0x20);  // cold
                Floats3f r3 = Fn_71002BF7C0(a1, v9, f0);  // cold
                At<f32>(loc4, 0x0) = r3.f0;  // cold
                At<f32>(loc4, 0x4) = r3.f1;  // cold
                At<f32>(loc4, 0x8) = r3.f2;  // cold
                f32 r4 = Fn_Vec3Length((loc4 + 0x0));  // cold
                u32 v10 = self->mUnk18;  // cold
                self->mUnk44 = r4;  // cold
                u64 t7 = (u64)((u64)v10 & 0x1FFFFull);  // cold
                u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];  // cold
                u64 v11 = At<u64>((void*)t9, 0x0);  // cold
                u64 v12 = At<u64>((void*)v11, 0x0);  // cold
                u64 v13 = At<u64>((void*)v12, 0x10);  // cold
                ((void (*)(u64))v13)(v11);  // cold
                u64 r6 = Fn_HandleOwner354BE4_Resolve(v11, a1);  // cold
                u32 v14 = (u32)At<u8>((void*)r6, 0x344);  // cold
                u32 t10 = (u32)(v14 & 0xFCu);  // cold
                u32 t11 = (u32)(t10 | 0x1u);  // cold
                At<u8>((void*)r6, 0x344) = (u8)t11;  // cold
                u64 r7 = Fn_7100B05248(self, a1);  // cold
                u32 v15 = self->mUnk18;  // cold
                u64 t12 = (u64)((u64)v15 & 0x1FFFFull);  // cold
                u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];  // cold
                u64 v16 = At<u64>((void*)t14, 0x0);  // cold
                u64 v17 = At<u64>((void*)r7, 0x0);  // cold
                u64 v18 = At<u64>((void*)v16, 0x0);  // cold
                u64 v19 = At<u64>((void*)v18, 0x10);  // cold
                ((void (*)(u64))v19)(v16);  // cold
                f32 v20 = At<f32>((void*)v16, 0x444);  // cold
                f32 t15 = __builtin_fabsf(v20);  // cold
                At<f32>((void*)v17, 0x4D0) = t15;  // cold
                m7 = self;  // cold
                m6 = a1;  // cold
            }
            m11 = m7;  // warm 3
            m10 = m6;  // warm 3
        }
        m101 = m11;  // warm 4
        m100 = m10;  // warm 4
    } else {
        u32 v21 = self->mUnk18;
        u64 t16 = (u64)((u64)v21 & 0x1FFFFull);
        u64 t18 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t16];
        u64 v22 = At<u64>((void*)t18, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x0);
        u64 v24 = At<u64>((void*)v23, 0x10);
        ((void (*)(u64))v24)(v22);
        u32 v25 = At<u32>((void*)v22, 0xD8);
        u64 m43;
        u64 m35;
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v25, 0x2C9D30Bu);
        if (!ent0) {
            m35 = 0x0;  // warm 6
        } else {
            u64 m27;
            u64 m19;
            u64 m12;
            u64 v26 = (u64)ent0;
            m12 = v26;
            m19 = m12;
            m27 = m19;
            m35 = m27;
        }
        m43 = m35;
        u32 v31 = self->mUnk18;
        u64 t23 = (u64)((u64)v31 & 0x1FFFFull);
        u64 t25 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t23];
        u64 v32 = At<u64>((void*)t25, 0x0);
        u64 v33 = At<u64>((void*)v32, 0x0);
        u64 v34 = At<u64>((void*)v33, 0x10);
        ((void (*)(u64))v34)(v32);
        u32 v35 = (u32)At<u8>((void*)v32, 0x450);
        f32 m48;
        if (v35 != 0) {
            f32 v36 = At<f32>((void*)v32, 0x44C);  // warm 10
            m48 = v36;  // warm 10
        } else {
            u32 v37 = self->mUnk94;
            u64 v38 = self->mUnk08;
            f32 v39 = self->mUnk48;
            u64 t26 = (u64)(((s32)v37 < (s32)0x0u) ? 0x58ull : 0x214ull);
            u64 t27 = (u64)((u8*)v38) + t26;
            f32 v40 = At<f32>((void*)t27, 0x0);
            f32 t28 = v40 - v39;
            f32 t29 = (t28 >= 0.0f) ? v40 : v39;
            m48 = t29;
        }
        u32 v41 = self->mUnk18;
        u64 t30 = (u64)((u64)v41 & 0x1FFFFull);
        u64 t32 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t30];
        u64 v42 = At<u64>((void*)t32, 0x0);
        u64 v43 = At<u64>((void*)v42, 0x0);
        u64 v44 = At<u64>((void*)v43, 0x10);
        ((void (*)(u64))v44)(v42);
        u64 v45 = (u64)(s32)At<u32>((void*)v42, 0x100);
        u64 v46 = At<u64>((void*)v42, 0xF8);
        u64 t34 = (u64)&((Elem10*)((u8*)v46))[v45];
        u64 v47 = At<u64>((void*)t34, 0x0);
        u64 v48 = At<u64>((void*)v47, 0x0);
        u64 v49 = At<u64>((void*)v48, 0x188);
        u64 r13 = ((u64 (*)(u64))v49)(v47);
        f32 v50 = At<f32>((void*)r13, 0x64);
        f32 t35 = v50 + 1.0f;
        u32 v51 = (u32)At<u8>((void*)r13, 0x75);
        f32 t36 = (v51 == 0x0u) ? 1.0f : t35;
        f32 v52 = At<f32>((void*)m43, 0xFC);
        f32 t37 = m48 * t36;
        u32 v53 = (u32)At<u8>((void*)m43, 0x100);
        if (v53 == 0) {
            At<f32>((void*)m43, 0xFC) = t37;  // warm 11
            At<u8>((void*)m43, 0x100) = 0x1;  // warm 11
            u64 v54 = (u64)(s32)At<u32>((void*)m43, 0x1A0);  // warm 11
            if (!((u32)v54 == 0)) {  // warm 11
                u64 v55 = At<u64>((void*)m43, 0x1A8);  // warm 11
                u64 t38 = (u64)(v55 + (v54 << 5));  // warm 11
                f32 l0 = t37;  // warm 11
                f32 l1 = v52;  // warm 11
                u64 l2 = v55;  // warm 11
                u64 l3 = (u64)((u64)m43 + 0xFC);  // warm 11
                for (;;) {  // warm
                    u64 v56 = At<u64>((void*)l2, 0x0);  // warm 10
                    u64 v57 = At<u64>((void*)l2, 0x8);  // warm 10
                    u64 v58 = At<u64>((void*)l2, 0x10);  // warm 10
                    u64 t39 = (u64)(v56 + (u64)((s64)v58 >> 1));  // warm 10
                    u64 m51;  // warm 10
                    if ((((u32)v58 >> 0) & 1) == 0) {  // warm 10
                        m51 = v57;  // warm 10
                    } else {
                        u64 v59 = At<u64>((void*)t39, 0x0);  // warm 10
                        u64 t40 = (u64)((u8*)v59) + v57;  // warm 10
                        u64 v60 = At<u64>((void*)t40, 0x0);  // warm 10
                        m51 = v60;  // warm 10
                    }
                    Floats2f r14 = ((Floats2f (*)(u64, void*, u64, f32, f32))m51)(t39, a1, l3, l0, l1);  // warm 10
                    if ((u8*)((u64)l2 + 0x20) == (u8*)t38) {  // warm 10
                        break;  // warm 10
                    } else {
                        f32 nl0 = r14.f0;  // warm 10
                        f32 nl1 = r14.f1;  // warm 10
                        u64 nl2 = (u64)((u64)l2 + 0x20);  // warm 10
                        l0 = nl0;  // warm 10
                        l1 = nl1;  // warm 10
                        l2 = nl2;  // warm 10
                        continue;  // warm 10
                    }
                }
            }
        } else {
            if (!(v52 == t37)) {
                At<f32>((void*)m43, 0xFC) = t37;  // warm 15
                At<u8>((void*)m43, 0x100) = 0x1;  // warm 15
                u64 v61 = (u64)(s32)At<u32>((void*)m43, 0x1A0);  // warm 15
                if (!((u32)v61 == 0)) {  // warm 15
                    u64 v62 = At<u64>((void*)m43, 0x1A8);  // warm 15
                    u64 t41 = (u64)(v62 + (v61 << 5));  // warm 15
                    f32 l4 = t37;  // warm 15
                    f32 l5 = v52;  // warm 15
                    u64 l6 = v62;  // warm 15
                    u64 l7 = (u64)((u64)m43 + 0xFC);  // warm 15
                    for (;;) {  // warm 15
                        u64 v63 = At<u64>((void*)l6, 0x0);  // warm 15
                        u64 v64 = At<u64>((void*)l6, 0x8);  // warm 15
                        u64 v65 = At<u64>((void*)l6, 0x10);  // warm 15
                        u64 t42 = (u64)(v63 + (u64)((s64)v65 >> 1));  // warm 15
                        u64 m67;  // warm 15
                        if ((((u32)v65 >> 0) & 1) == 0) {  // warm 15
                            m67 = v64;  // warm 15
                        } else {
                            u64 v66 = At<u64>((void*)t42, 0x0);  // warm 16
                            u64 t43 = (u64)((u8*)v66) + v64;  // warm 16
                            u64 v67 = At<u64>((void*)t43, 0x0);  // warm 16
                            m67 = v67;  // warm 16
                        }
                        Floats2f r15 = ((Floats2f (*)(u64, void*, u64, f32, f32))m67)(t42, a1, l7, l4, l5);  // warm 17
                        if ((u64)((u64)l6 + 0x20) == t41) {  // warm 17
                            break;
                        } else {
                            f32 nl4 = r15.f0;  // warm 18
                            f32 nl5 = r15.f1;  // warm 18
                            u64 nl6 = (u64)((u64)l6 + 0x20);  // warm 18
                            l4 = nl4;  // warm 18
                            l5 = nl5;  // warm 18
                            l6 = nl6;  // warm 18
                            continue;
                        }
                    }
                }
            }
        }
        m101 = self;
        m100 = a1;
    }
    u32 v68 = At<u32>((void*)m101, 0x18);
    u64 t44 = (u64)((u64)v68 & 0x1FFFFull);
    u64 t46 = (u64)&((Elem10*)((u8*)m100 + 0x570160))[t44];
    u64 v69 = At<u64>((void*)t46, 0x0);
    u64 v70 = At<u64>((void*)v69, 0x0);
    u64 v71 = At<u64>((void*)v70, 0x10);
    ((void (*)(u64))v71)(v69);
    u32 v72 = At<u32>((void*)v69, 0xC8);
    u64 t47 = (u64)((u64)v72 & 0x1FFFFull);
    u64 t49 = (u64)&((Elem10*)((u8*)m100 + 0x570160))[t47];
    u64 v73 = At<u64>((void*)t49, 0x0);
    u64 v74 = At<u64>((void*)v73, 0x0);
    u64 v75 = At<u64>((void*)v74, 0x10);
    Floats4f r17 = ((Floats4f (*)(u64))v75)(v73);
    u64 v76 = At<u64>((void*)v73, 0x2E8);
    Fn_71001EC92C(v76, m100, (u64)(u32)a2, a3, f0);
}
