// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101831314[] __asm__("g_7101831314");
extern u8 G_7101852190[] __asm__("g_7101852190");
extern u64 G_71018745E8 __asm__("g_71018745E8");
Result Fn_7100091AD8(void*) __asm__("Fn_7100091AD8");
Floats4f Fn_710012D0B0(f32, f32, f32) __asm__("Fn_710012D0B0");
void Fn_71001558A4(u64, u64) __asm__("Fn_71001558A4");
void Fn_71002D2D94(void*, u32, void*, void*, void*, void*, void*, void*) __asm__("Fn_71002D2D94");
u64 Fn_71002D2F1C(u64, void*, void*, void*, u32) __asm__("Fn_71002D2F1C");
Result Fn_71003FDBA8() __asm__("Fn_71003FDBA8");
Result Fn_71003FDFA8(void*, void*, void*) __asm__("Fn_71003FDFA8");
Result Fn_71003FE1E0(void*, void*) __asm__("Fn_71003FE1E0");
void Fn_DeferredReleaseList_Add(u64, u64) __asm__("_ZN19DeferredReleaseList3AddEP11IReleasable");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_Init2D37C0(void*, void*, void*, void*, void*, void*) __asm__("_Z10Init2D37C0P9Obj2D37C0PhS1_S1_S1_S1_");
u64 Fn__ZnwmPKcPv(u32, void*, u64) __asm__("_ZnwmPKcPv");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj2D286C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

struct Ret2D286C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret2D286C Fn_71002D286C(Obj2D286C* self, u8* a1, u64 a2) __asm__("Fn_71002D286C");

// 0x71002D286C
Ret2D286C Fn_71002D286C(Obj2D286C* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x298];
    Ret2D286C ret;
    u64 v0 = At<u64>(a1, 0x1A0);
    u64 v1 = At<u64>((void*)v0, 0x4E0);
    u64 r0 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
    At<u64>((void*)r0, 0x0) = v1;
    At<u64>((void*)r0, 0x8) = 0x0;
    ret.mUnk00 = r0;
    new ((loc8 + 0x1F8)) Result(Fn_7100091AD8(a1));
    u64 v2 = At<u64>((void*)v1, 0x20);
    At<u64>(loc8, 0x1E8) = 0x3F8000003F800000;
    At<u64>(loc8, 0x1F0) = 0x3F8000003F800000;
    u64 v3 = At<u64>((void*)v2, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x48);
    ((void (*)(u64, void*, u32, void*))v4)(v2, self, 0x0, (loc8 + 0x1E8));
    u64 v5 = At<u64>((void*)v1, 0x28);
    At<u32>(loc8, 0x0) = 0x40490FDB;
    u64 v6 = At<u64>((void*)v5, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x28);
    ((void (*)(u64, void*, u32, void*))v7)(v5, self, 0x0, (loc8 + 0x0));
    u32 v8 = (u32)At<u8>((void*)v1, 0x5C);
    void* m28;
    f32 m25;
    if (v8 == 0) {
        f32 v9 = At<f32>(loc8, 0x0);  // cold
        m28 = self;  // cold
        m25 = v9;  // cold
    } else {
        u64 v10 = self->mUnk20;
        u64 m20;
        if (v10 == 0) {
            m20 = 0x1;  // cold
        } else {
            u64 v11 = At<u64>((void*)v10, 0x20);
            u64 m13;
            if (v11 == 0) {
                m13 = 0x1;  // cold
            } else {
                u64 v12 = At<u64>((void*)v11, 0x58);
                u64 m6;
                if (v12 == 0) {
                    m6 = 0x1;  // cold
                } else {
                    u64 v13 = At<u64>((void*)v11, 0x0);
                    u64 r4 = ((u64 (*)(u64))v12)(v13);
                    u64 t0 = (u64)(s32)(u32)r4;
                    m6 = t0;
                }
                m13 = m6;
            }
            m20 = m13;
        }
        u64 t1 = (u64)((u64)(u64)G_7101852190 + (u64)(s64)(s32)(u32)m20 * (u64)(s64)(s32)0x48u);
        f32 v14 = At<f32>(loc8, 0x0);
        f32 v15 = At<f32>((void*)t1, 0x40);
        f32 t2 = v15 * v14;
        m28 = self;
        m25 = t2;
    }
    u64 v16 = At<u64>((void*)v1, 0x30);
    u32 v17 = (u32)(s8)At<u8>((void*)v1, 0x19);
    At<u64>(loc8, 0x1E0) = 0x3F8000003E800000;
    At<u32>(loc8, 0x1DC) = v17;
    u64 v18 = At<u64>((void*)v16, 0x0);
    u64 v19 = At<u64>((void*)v18, 0x28);
    ((void (*)(u64, void*, u32, void*, f32, f32))v19)(v16, m28, 0x0, (loc8 + 0x1E0), JUNK_S(0), JUNK_S(1));
    u64 v20 = At<u64>((void*)v1, 0x38);
    u64 v21 = At<u64>((void*)v20, 0x0);
    u64 v22 = At<u64>((void*)v21, 0x28);
    ((void (*)(u64, void*, u32, void*))v22)(v20, m28, 0x0, (loc8 + 0x1E4));
    u32 v23 = (u32)At<u8>((void*)v1, 0x18);
    At<u64>(loc8, 0x1D4) = 0x4234000000000000;
    u32 m36;
    if (v23 == 0x3u) {
        u64 v24 = At<u64>((void*)v1, 0x40);  // cold
        u64 v25 = At<u64>((void*)v24, 0x0);  // cold
        u64 v26 = At<u64>((void*)v25, 0x28);  // cold
        ((void (*)(u64, void*, u32, void*))v26)(v24, m28, 0x0, (loc8 + 0x1D4));  // cold
        u64 v27 = At<u64>((void*)v1, 0x48);  // cold
        u64 v28 = At<u64>((void*)v27, 0x0);  // cold
        u64 v29 = At<u64>((void*)v28, 0x28);  // cold
        ((void (*)(u64, void*, u32, void*))v29)(v27, m28, 0x0, (loc8 + 0x1D8));  // cold
        u32 v30 = (u32)At<u8>((void*)v1, 0x18);  // cold
        m36 = v30;  // cold
    } else {
        m36 = v23;
    }
    u64 v31 = At<u64>(loc8, 0x1E8);
    u64 v32 = At<u64>(loc8, 0x1F0);
    At<f32>(loc8, 0x114) = m25;
    f32 v33 = At<f32>(loc8, 0x1E0);
    f32 v34 = At<f32>(loc8, 0x1E4);
    u32 v35 = At<u32>(loc8, 0x1DC);
    At<u64>(loc8, 0x118) = v31;
    At<u64>(loc8, 0x120) = v32;
    u8 t3 = __atomic_load_n((u8*)(G_7101831314 + 0x5C), __ATOMIC_ACQUIRE);
    f32 m43;
    if ((((u32)t3 >> 0) & 1) == 0) {
        At<f32>(loc8, 0x244) = v34;  // cold
        u64 r9 = Fn___cxa_guard_acquire(G_7101831314 + 0x5C);  // cold
        f32 v36 = At<f32>(loc8, 0x244);  // cold
        f32 m37;  // cold
        if ((u32)r9 == 0) {  // cold
            m37 = v36;  // cold
        } else {
            At<u8>(G_7101831314, 0xC) = 0x0;  // cold
            At<u8>(G_7101831314, 0x20) = 0x1;  // cold
            At<u64>(G_7101831314, 0x10) = 0x0;  // cold
            At<u64>(G_7101831314, 0x24) = 0x0;  // cold
            At<u64>(G_7101831314, 0x2C) = 0x3F800000BF800000;  // cold
            At<u8>(G_7101831314, 0x34) = 0x2;  // cold
            At<u64>(G_7101831314, 0x18) = 0x3F80000000000000;  // cold
            At<u64>(G_7101831314, 0x38) = 0x3F80000000000000;  // cold
            At<u64>(G_7101831314, 0x40) = 0x3F800000C0000000;  // cold
            At<u8>(G_7101831314, 0x48) = 0x3;  // cold
            At<u64>(G_7101831314, 0x4C) = 0xC040000040000000;  // cold
            At<u64>(G_7101831314, 0x54) = 0x3F80000000000000;  // cold
            Fn___cxa_guard_release(G_7101831314 + 0x5C);  // cold
            f32 v37 = At<f32>(loc8, 0x244);  // cold
            m37 = v37;  // cold
        }
        m43 = m37;  // cold
    } else {
        m43 = v34;
    }
    u64 t4 = (u64)(s8)v35;
    u64 t5 = (u64)((u64)(u64)(G_7101831314 + 0xC) + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x14u);
    f32 v38 = G_71013BEF18;
    f32 t6 = -(v33);
    At<u8>(loc8, 0x0) = (u8)v35;
    u64 v39 = At<u64>((void*)t5, 0x4);
    u64 v40 = At<u64>((void*)t5, 0xC);
    f32 t7 = v33 + v38;
    At<u64>(loc8, 0xC) = v39;
    At<u64>(loc8, 0x14) = v40;
    f32 t8 = (!(v33 >= m43)) ? m43 : t7;
    f32 t9 = t8 - v33;
    At<f32>(loc8, 0x4) = v33;
    At<f32>(loc8, 0x8) = t8;
    f32 t10 = 1.0f / t9;
    f32 t11 = t6 / t9;
    At<f32>(loc8, 0x1C) = t10;
    At<f32>(loc8, 0x20) = t11;
    if (m36 != 0x1u) {
        u32 t12 = (u32)(s8)m36;  // cold
        if (t12 != 0x3u) {  // cold
            if (t12 == 0x2u) {  // cold
                new ((loc8 + 0x12C)) Result(Fn_71003FDFA8((loc8 + 0x118), (loc8 + 0x114), G_71013BFD50));  // cold
            } else {
                if (t12 != 0) {  // cold
                    new ((loc8 + 0x12C)) Result(Fn_71003FDBA8());  // cold
                } else {
                    new ((loc8 + 0x12C)) Result(Fn_71003FE1E0((loc8 + 0x118), (loc8 + 0x114)));  // cold
                }
            }
        } else {
            f32 v41 = At<f32>(loc8, 0x1D4);  // cold
            f32 v42 = At<f32>(loc8, 0x1D8);  // cold
            Floats4f r14 = Fn_710012D0B0(v41, v42, t10);  // cold
            At<f32>(loc8, 0x228) = r14.f0;  // cold
            At<f32>(loc8, 0x22C) = r14.f1;  // cold
            At<f32>(loc8, 0x230) = r14.f2;  // cold
            At<f32>(loc8, 0x234) = r14.f3;  // cold
            new ((loc8 + 0x12C)) Result(Fn_Init2D37C0((loc8 + 0x118), G_71013BFA7C, G_71013BFD50, (loc8 + 0x114), (loc8 + 0x0), (loc8 + 0x228)));  // cold
        }
    } else {
        At<u64>(loc8, 0x228) = 0x3F80000000000000;
        At<u64>(loc8, 0x230) = 0x40490F91404880E0;
        Fn_71002D2D94((loc8 + 0x12C), 0x1, (loc8 + 0x118), G_71013BFA7C, G_7101831314, (loc8 + 0x114), (loc8 + 0x0), (loc8 + 0x228));
    }
    u64 v43 = At<u64>((void*)v1, 0x50);
    At<u32>(loc8, 0x0) = 0x0;
    f32 m49;
    if (v43 == 0) {
        m49 = 0.0f;  // cold
    } else {
        u64 v44 = At<u64>((void*)v43, 0x0);
        u64 v45 = At<u64>((void*)v44, 0x28);
        ((void (*)(u64, void*, u32, void*))v45)(v43, m28, 0x0, (loc8 + 0x0));
        f32 v46 = At<f32>(loc8, 0x0);
        m49 = v46;
    }
    u64 v47 = At<u64>(a1, 0x0);
    At<f32>(loc8, 0x1A0) = m49;
    u64 v48 = At<u64>((void*)v47, 0x80);
    u64 r18 = ((u64 (*)(void*, f32))v48)(a1, m49);
    u32 v49 = (u32)At<u8>((void*)v1, 0x5E);
    At<u8>(loc8, 0x8C) = 0x0;
    u32 v50 = (u32)At<u16>(a1, 0x270);
    At<u8>(loc8, 0xAC) = 0x0;
    At<u8>(loc8, 0xCC) = 0x0;
    At<u8>(loc8, 0x108) = 0x0;
    u32 t13 = (u32)(0x4u | (v49 << 3));
    u32 t14 = (u32)((u32)r18 & v50);
    At<u64>(loc8, 0x8) = 0x0;
    At<u64>(loc8, 0x10) = 0x0;
    u32 t15 = (u32)(t14 & 0x1u);
    u32 t16 = (u32)(t13 & 0xFCu);
    At<u32>(loc8, 0x18) = 0x0;
    At<u16>(loc8, 0x0) = (u16)t16;
    u32 v51 = At<u32>((void*)v1, 0x58);
    At<u32>(loc8, 0x4) = v51;
    u64 r19 = Fn_71002D2F1C(a2, (loc8 + 0x0), (loc8 + 0x12C), (loc8 + 0x1F8), (u64)t15);
    u64 v52 = At<u64>((void*)r0, 0x8);
    u64 m71;
    if (v52 != r19) {
        At<u64>((void*)r0, 0x8) = r19;  // cold
        u64 m69;  // cold
        if (v52 == 0) {  // cold
            m69 = r19;  // cold
        } else {
            u64 v53 = At<u64>((void*)v52, 0x28);  // cold
            if (!(v53 == 0)) {  // cold
                Fn_71001558A4(v53, v52);  // cold
                u64 v54 = At<u64>((void*)v52, 0x30);  // cold
                u32 m52;  // cold
                u32 t18 = __atomic_sub_fetch((u32*)((u8*)v54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m52 = t18;  // cold
                if ((s32)m52 <= (s32)0x0u) {  // cold
                    u64 v55 = At<u64>((void*)v52, 0x30);  // cold
                    u64 v56 = At<u64>((void*)v55, 0x0);  // cold
                    u64 v57 = At<u64>((void*)v56, 0x8);  // cold
                    ((void (*)(u64))v57)(v55);  // cold
                }
                At<u64>((void*)v52, 0x28) = 0x0;  // cold
                At<void*>((void*)v52, 0x30) = G_7101825338;  // cold
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            }
            u64 v58 = G_71018745E8;  // cold
            if (v58 == 0) {  // cold
                u64 v59 = At<u64>((void*)v52, 0x0);  // cold
                u64 v60 = At<u64>((void*)v59, 0x8);  // cold
                ((void (*)(u64))v60)(v52);  // cold
            } else {
                u64 v61 = At<u64>((void*)v58, 0x8);  // cold
                Fn_DeferredReleaseList_Add(v61, v52);  // cold
            }
            u64 v62 = At<u64>((void*)r0, 0x8);  // cold
            m69 = v62;  // cold
        }
        m71 = m69;  // cold
    } else {
        m71 = r19;
    }
    u32 v63 = (u32)At<u8>((void*)v1, 0x5D);
    At<u8>((void*)m71, 0x60) = 0x1;
    At<u8>((void*)m71, 0x63) = (u8)v63;
    u32 v64 = (u32)At<u8>(loc8, 0x108);
    u64 m73;
    if (v64 != 0) {
        u64 v65 = At<u64>(loc8, 0xF8);  // cold
        u64 r24 = Fn_Free(v65);  // cold
        m73 = r24;  // cold
    } else {
        m73 = m71;
    }
    return ret;
}
