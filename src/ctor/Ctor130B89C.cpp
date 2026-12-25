// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101A90D64[] __asm__("g_7101A90D64");
extern u32 G_7101A90D68 __asm__("g_7101A90D68");
extern u8 G_7101A90D6C[] __asm__("g_7101A90D6C");
extern u8 G_7101A90D70[] __asm__("g_7101A90D70");
bool Fn_710025A340(void*) __asm__("Fn_710025A340");
Floats3f Fn_7100D0F488(void*, void*, void*) __asm__("Fn_7100D0F488");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats3f Fn_InitA12FC0(void*, void*, void*) __asm__("_Z10InitA12FC0P9ObjA12FC0mPh");
Floats3f Fn_InitD0F374(void*, void*, u64) __asm__("_Z10InitD0F374P9ObjD0F374mPh");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj130B89C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x514];
    u32 mUnk530;  // 0x530
};

void Fn_710130B89C(Obj130B89C* self, u8* a1) __asm__("Fn_710130B89C");

// 0x710130B89C
void Fn_710130B89C(Obj130B89C* self, u8* a1) {
    alignas(8) u8 loc8[0x98];
    bool r0 = Fn_710025A340(a1);
    u32 m13;
    if (!r0) {
        u32 v0 = self->mUnk18;
        At<u8>(loc8, 0x34) = 0x0;
        u32 v1 = At<u32>(G_7101A90D6C, 0);
        At<u64>(loc8, 0x38) = 0x0;
        At<void*>(loc8, 0x40) = G_7101825338;
        At<u32>(loc8, 0x0) = v0;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v2 = self->mUnk10;
        u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x30);
        if (!((u32)v3 == 0)) {
            u64 v4 = At<u64>((void*)v2, 0x38);
            u64 t4 = (u64)(v3 << 6);
            u64 l0 = v4;
            u64 l1 = t4;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (!(v5 != v1)) {
                    Fn_FireConnection(self, a1, l0, (loc8 + 0x38), (loc8 + 0x0));
                }
                u64 t5 = (u64)(l1 - 0x40ull);
                if (l1 != 0x40ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x40);
                    u64 nl1 = t5;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v6 = At<u64>(loc8, 0x40);
        u32 m4;
        u32 t7 = __atomic_sub_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m4 = t7;
        m13 = m4;
    } else {
        u32 v7 = self->mUnk18;
        At<u8>(loc8, 0x34) = 0x0;
        u32 v8 = At<u32>(G_7101A90D70, 0);
        At<u64>(loc8, 0x38) = 0x0;
        At<void*>(loc8, 0x40) = G_7101825338;
        At<u32>(loc8, 0x0) = v7;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v9 = self->mUnk10;
        u64 v10 = (u64)(s32)At<u32>((void*)v9, 0x30);
        if (!((u32)v10 == 0)) {
            u64 v11 = At<u64>((void*)v9, 0x38);
            u64 t14 = (u64)(v10 << 6);
            u64 l2 = v11;
            u64 l3 = t14;
            for (;;) {
                u32 v12 = At<u32>((void*)l2, 0x0);
                if (!(v12 != v8)) {
                    Fn_FireConnection(self, a1, l2, (loc8 + 0x38), (loc8 + 0x0));
                }
                u64 t15 = (u64)(l3 - 0x40ull);
                if (l3 != 0x40ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x40);
                    u64 nl3 = t15;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v13 = At<u64>(loc8, 0x40);
        u32 m9;
        u32 t17 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m9 = t17;
        m13 = m9;
    }
    if ((s32)m13 <= (s32)0x0u) {
        u64 v14 = At<u64>(loc8, 0x40);  // cold
        u64 v15 = At<u64>((void*)v14, 0x0);  // cold
        u64 v16 = At<u64>((void*)v15, 0x8);  // cold
        ((void (*)(u64))v16)(v14);  // cold
    }
    u32 v17 = self->mUnk530;
    if (!((s32)v17 > (s32)0x0u)) {
        At<void*>(loc8, 0x80) = (u8*)self + 0x190;
        u64 t20 = (u64)(a1) + 0x6F0268ull;
        u64 v18 = At<u64>((void*)t20, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x20);
        if (!(v19 == 0)) {
            u64 v20 = At<u64>((void*)v19, 0x38);
            Floats3f r4 = Fn_InitD0F374((loc8 + 0x80), a1, v19);
            At<f32>(loc8, 0x74) = r4.f0;
            At<f32>(loc8, 0x78) = r4.f1;
            At<f32>(loc8, 0x7C) = r4.f2;
            Floats3f r5 = Fn_InitA12FC0(self, (u8*)v20 + 0x3C, (loc8 + 0x74));
            u64 v21 = At<u64>((void*)v19, 0x38);
            At<f32>(loc8, 0x68) = r5.f0;
            At<f32>(loc8, 0x6C) = r5.f1;
            At<f32>(loc8, 0x70) = r5.f2;
            Floats3f r6 = Fn_7100D0F488(self, (u8*)v21 + 0x3C, (loc8 + 0x68));
            f32 v22 = At<f32>((void*)v20, 0x3C);
            f32 v23 = At<f32>((void*)v20, 0x44);
            At<u32>(loc8, 0x4) = 0x0;
            At<u32>(loc8, 0x8C) = 0x0;
            At<f32>(loc8, 0x0) = v22;
            f32 t21 = r6.f0 + v22;
            f32 t22 = r6.f2 + v23;
            At<f32>(loc8, 0x8) = v23;
            At<f32>(loc8, 0x88) = t21;
            At<f32>(loc8, 0x90) = t22;
            new ((loc8 + 0x38)) Result(Fn_LookAt12CDEC((loc8 + 0x0), (loc8 + 0x88), G_71013BFA88, 1.9073486328125e-06f));
            f32 v24 = At<f32>((void*)v20, 0x40);
            f32 v25 = At<f32>(loc8, 0x54);
            u32 v26 = self->mUnk18;
            At<u32>(loc8, 0x0) = v26;
            u32 v27 = At<u32>(G_7101A90D64, 0);
            At<u8>(loc8, 0x34) = 0x1;
            f32 t23 = v24 + v25;
            At<f32>(loc8, 0x54) = t23;
            Fn_memcpy((loc8 + 0x4), (loc8 + 0x38), 0x30);
            At<u64>(loc8, 0x88) = 0x0;
            At<void*>(loc8, 0x90) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v28 = self->mUnk10;
            u64 v29 = (u64)(s32)At<u32>((void*)v28, 0x30);
            if (!((u32)v29 == 0)) {
                u64 v30 = At<u64>((void*)v28, 0x38);
                u64 t28 = (u64)(v29 << 6);
                u64 l4 = v30;
                u64 l5 = t28;
                for (;;) {
                    u32 v31 = At<u32>((void*)l4, 0x0);
                    if (!(v31 != v27)) {
                        Fn_FireConnection(self, a1, l4, (loc8 + 0x88), (loc8 + 0x0));
                    }
                    u64 t29 = (u64)(l5 - 0x40ull);
                    if (l5 != 0x40ull) {
                        u64 nl4 = (u64)((u64)l4 + 0x40);
                        u64 nl5 = t29;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v32 = At<u64>(loc8, 0x90);
            u32 m20;
            u32 t31 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m20 = t31;
            if ((s32)m20 <= (s32)0x0u) {
                u64 v33 = At<u64>(loc8, 0x90);  // cold
                u64 v34 = At<u64>((void*)v33, 0x0);  // cold
                u64 v35 = At<u64>((void*)v34, 0x8);  // cold
                ((void (*)(u64))v35)(v33);  // cold
            }
            u32 v36 = self->mUnk18;
            u32 v37 = G_7101A90D68;
            At<u8>(loc8, 0x34) = 0x1;
            At<u32>(loc8, 0x0) = v36;
            Fn_memcpy((loc8 + 0x4), (loc8 + 0x38), 0x30);
            At<u64>(loc8, 0x88) = 0x0;
            At<void*>(loc8, 0x90) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v38 = self->mUnk10;
            u64 v39 = (u64)(s32)At<u32>((void*)v38, 0x30);
            if (!((u32)v39 == 0)) {
                u64 v40 = At<u64>((void*)v38, 0x38);
                u64 t38 = (u64)(v39 << 6);
                u64 l6 = v40;
                u64 l7 = t38;
                for (;;) {
                    u32 v41 = At<u32>((void*)l6, 0x0);
                    if (!(v41 != v37)) {
                        Fn_FireConnection(self, a1, l6, (loc8 + 0x88), (loc8 + 0x0));
                    }
                    u64 t39 = (u64)(l7 - 0x40ull);
                    if (l7 != 0x40ull) {
                        u64 nl6 = (u64)((u64)l6 + 0x40);
                        u64 nl7 = t39;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v42 = At<u64>(loc8, 0x90);
            u32 m27;
            u32 t41 = __atomic_sub_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m27 = t41;
            if ((s32)m27 <= (s32)0x0u) {
                u64 v43 = At<u64>(loc8, 0x90);  // cold
                u64 v44 = At<u64>((void*)v43, 0x0);  // cold
                u64 v45 = At<u64>((void*)v44, 0x8);  // cold
                ((void (*)(u64))v45)(v43);  // cold
            }
        }
    }
}
