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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_71013C2D38[] __asm__("g_71013C2D38");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101823830[] __asm__("g_7101823830") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182EFA0[] __asm__("g_710182EFA0");
extern u8 G_7101832908[] __asm__("g_7101832908");
Floats4f Fn_710004A314(u64, void*) __asm__("Fn_710004A314");
void Fn_710004A820(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710004A820");
void Fn_71000A2990(void*, u64, u64, u64) __asm__("Fn_71000A2990");
void Fn_71000A2CA0(void*, u64, u64) __asm__("Fn_71000A2CA0");
void Fn_71000A3720(void*, u64, u64, u64, void*) __asm__("Fn_71000A3720");
u64 Fn_71000A3B30(void*, u64, void*) __asm__("Fn_71000A3B30");
u64 Fn_7100134470(void*, void*, void*, void*) __asm__("Fn_7100134470");
Floats4f Fn_710082C34C(void*) __asm__("Fn_710082C34C");
u64 Fn_GetA3614(u32, u32) __asm__("_Z8GetA3614P8ObjA3614m");
Floats4f Fn_InitD9CCE0(void*, f32, f32) __asm__("_Z10InitD9CCE0P9ObjD9CCE0");
void Fn_RenderDrawContext_SetStates(void*, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
Floats4f Fn_TexelScaleD9CCF0Of(u32, u32, f32, f32, f32, f32) __asm__("_Z18TexelScaleD9CCF0Ofjj");
void Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_4(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjA1C50 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x18];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x18];
    u64 mUnk78;  // 0x78
    u8 mPad80[0x8];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x8];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x18];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    u64 mUnkC0;  // 0xC0
};

struct RetA1C50 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetA1C50 Fn_71000A1C50(ObjA1C50* self, u8* a1, u64 a2, u8* a3, u64 a4, f32 f0) __asm__("Fn_71000A1C50");

// 0x71000A1C50
RetA1C50 Fn_71000A1C50(ObjA1C50* self, u8* a1, u64 a2, u8* a3, u64 a4, f32 f0) {
    alignas(8) u8 loc8[0x28];
    alignas(16) u8 loc30[0x1C0];
    RetA1C50 ret;
    u64 v0 = At<u64>(a3, 0x0);
    At<u64>(loc8, 0x18) = a4;
    At<u64>(loc8, 0x20) = a2;
    u64 v1 = At<u64>((void*)v0, 0x20);
    new ((loc30 + 0x0)) Result(((Result (*)(void*, u32))v1)(a3, 0x0));
    u64 v2 = At<u64>(loc30, 0x0);
    u64 v3 = At<u64>(loc30, 0x8);
    u32 m1;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t1;
    if ((s32)m1 <= (s32)0x0u) {
        u64 v4 = At<u64>(loc30, 0x8);  // cold
        u64 v5 = At<u64>((void*)v4, 0x0);  // cold
        u64 v6 = At<u64>((void*)v5, 0x8);  // cold
        ((void (*)(u64))v6)(v4);  // cold
    }
    u32 v7 = At<u32>((void*)v2, 0x14);
    u32 v8 = At<u32>((void*)v2, 0x18);
    u64 r2 = Fn_GetA3614((u64)v7, (u64)v8);
    u32 v9 = At<u32>((void*)v2, 0xC);
    u32 t4 = (u32)((u32)r2 & 0xFFu);
    At<u8>(loc30, 0x20) = 0x0;
    u64 t5 = (u64)(r2 & 0xFFull);
    At<u64>(loc30, 0x0) = 0x38400000640;
    At<u32>(loc30, 0x8) = 0xB;
    u64 t6 = (u64)((u64)v7 | ((u64)v8 << 32));
    At<u32>(loc30, 0x14) = t4;
    At<u32>(loc30, 0x18) = v9;
    At<u64>(loc30, 0xC) = t6;
    At<u32>(loc30, 0x1C) = 0x1;
    u64 v10 = (u64)Got_7101822E08;
    At<u64>(loc30, 0x128) = 0x0;
    At<u64>(loc30, 0x130) = v10;
    __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 r3 = Fn_71000A3B30((u8*)self + 0xB8, t5, (loc30 + 0x128));
    u64 v11 = At<u64>(loc30, 0x130);
    u32 m5;
    u32 t12 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t12;
    u64 m10;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v12 = At<u64>(loc30, 0x130);  // warm 1
        u64 v13 = At<u64>((void*)v12, 0x0);  // warm 1
        u64 v14 = At<u64>((void*)v13, 0x8);  // warm 1
        u64 r4 = ((u64 (*)(u64))v14)(v12);  // warm 1
        m10 = r4;  // warm 1
    } else {
        m10 = r3;
    }
    u64 v15 = self->mUnkC0;
    u64 v16 = (u64)(s32)self->mUnkB8;
    At<u64>(loc30, 0x128) = v15;
    At<u64>(loc30, 0x130) = v16;
    u32 v17 = (u32)At<u8>(G_7101832908, 0x30);
    u64 m240;
    u64 m250;
    if (v17 == 0) {
        m240 = m10;  // warm 1
        goto tail0;  // warm 1
    }
    {
        Fn_nn_os(G_7101832908 + 0x10);
        u64 r6 = Fn_7100134470(G_7101832908, (loc30 + 0x0), (u8*)self + 0xA8, (loc30 + 0x128));
        u64 r7 = Fn_nn_os_4(G_7101832908 + 0x10);
        if ((((u32)r6 >> 0) & 1) == 0) {
            m240 = r7;  // warm 1
            goto tail0;  // warm 1
        }
        ret.mUnk00 = 0x0;
        ret.mUnk08 = v10;
        __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v18 = self->mUnkB8;
        u64 m227;
        if ((s32)v18 < (s32)0x7u) {
            m227 = r7;
        } else {
            u64 v19 = self->mUnkC0;
            At<u64>(loc30, 0x128) = 0x0;
            At<u64>(loc30, 0x130) = v10;
            u64 v20 = self->mUnk48;
            __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v21 = At<u64>((void*)v19, 0x20);
            if (v21 == 0) {
                At<u64>(loc30, 0x0) = 0x0;  // warm 1
                At<u64>(loc30, 0x8) = 0x0;  // warm 1
            } else {
                At<void*>(loc30, 0x0) = (u8*)v19 + 0x20;
                At<u64>(loc30, 0x8) = 0x1;
            }
            u64 v22 = At<u64>((void*)v20, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x10);
            ((void (*)(u64, void*, void*))v23)(v20, (loc30 + 0x0), (loc30 + 0x128));
            u64 v24 = At<u64>(loc30, 0x130);
            u32 m18;
            u32 t24 = __atomic_sub_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m18 = t24;
            if ((s32)m18 <= (s32)0x0u) {
                u64 v25 = At<u64>(loc30, 0x130);  // warm 1
                u64 v26 = At<u64>((void*)v25, 0x0);  // warm 1
                u64 v27 = At<u64>((void*)v26, 0x8);  // warm 1
                ((void (*)(u64))v27)(v25);  // warm 1
            }
            u64 v28 = self->mUnk58;
            At<u64>(loc30, 0x128) = 0x0;
            At<u64>(loc30, 0x130) = v10;
            __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v29 = At<u64>((void*)v19, 0x30);
            if (v29 == 0) {
                At<u64>(loc30, 0x0) = 0x0;  // warm 1
                At<u64>(loc30, 0x8) = 0x0;  // warm 1
            } else {
                At<void*>(loc30, 0x0) = (u8*)v19 + 0x30;
                At<u64>(loc30, 0x8) = 0x1;
            }
            u64 v30 = At<u64>((void*)v28, 0x0);
            u64 v31 = At<u64>((void*)v30, 0x10);
            ((void (*)(u64, void*, void*))v31)(v28, (loc30 + 0x0), (loc30 + 0x128));
            u64 v32 = At<u64>(loc30, 0x130);
            u32 m29;
            u32 t32 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m29 = t32;
            if ((s32)m29 <= (s32)0x0u) {
                u64 v33 = At<u64>(loc30, 0x130);  // warm 1
                u64 v34 = At<u64>((void*)v33, 0x0);  // warm 1
                u64 v35 = At<u64>((void*)v34, 0x8);  // warm 1
                ((void (*)(u64))v35)(v33);  // warm 1
            }
            u64 v36 = self->mUnk78;
            At<u64>(loc30, 0x128) = 0x0;
            At<u64>(loc30, 0x130) = v10;
            __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v37 = At<u64>((void*)v19, 0x40);
            if (v37 == 0) {
                At<u64>(loc30, 0x0) = 0x0;  // warm 1
                At<u64>(loc30, 0x8) = 0x0;  // warm 1
            } else {
                At<void*>(loc30, 0x0) = (u8*)v19 + 0x40;
                At<u64>(loc30, 0x8) = 0x1;
            }
            u64 v38 = At<u64>((void*)v36, 0x0);
            u64 v39 = At<u64>((void*)v38, 0x10);
            ((void (*)(u64, void*, void*))v39)(v36, (loc30 + 0x0), (loc30 + 0x128));
            u64 v40 = At<u64>(loc30, 0x130);
            u32 m40;
            u32 t40 = __atomic_sub_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m40 = t40;
            if ((s32)m40 <= (s32)0x0u) {
                u64 v41 = At<u64>(loc30, 0x130);  // warm 1
                u64 v42 = At<u64>((void*)v41, 0x0);  // warm 1
                u64 v43 = At<u64>((void*)v42, 0x8);  // warm 1
                ((void (*)(u64))v43)(v41);  // warm 1
            }
            u64 v44 = self->mUnk88;
            At<u64>(loc30, 0x128) = 0x0;
            At<u64>(loc30, 0x130) = v10;
            __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v45 = At<u64>((void*)v19, 0x50);
            if (v45 == 0) {
                At<u64>(loc30, 0x0) = 0x0;  // warm 1
                At<u64>(loc30, 0x8) = 0x0;  // warm 1
            } else {
                At<void*>(loc30, 0x0) = (u8*)v19 + 0x50;
                At<u64>(loc30, 0x8) = 0x1;
            }
            u64 v46 = At<u64>((void*)v44, 0x0);
            u64 v47 = At<u64>((void*)v46, 0x10);
            ((void (*)(u64, void*, void*))v47)(v44, (loc30 + 0x0), (loc30 + 0x128));
            u64 v48 = At<u64>(loc30, 0x130);
            u32 m51;
            u32 t48 = __atomic_sub_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m51 = t48;
            if ((s32)m51 <= (s32)0x0u) {
                u64 v49 = At<u64>(loc30, 0x130);  // warm 1
                u64 v50 = At<u64>((void*)v49, 0x0);  // warm 1
                u64 v51 = At<u64>((void*)v50, 0x8);  // warm 1
                ((void (*)(u64))v51)(v49);  // warm 1
            }
            u64 v52 = self->mUnk98;
            At<u64>(loc30, 0x128) = 0x0;
            At<u64>(loc30, 0x130) = v10;
            __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v53 = At<u64>((void*)v19, 0x60);
            if (v53 == 0) {
                At<u64>(loc30, 0x0) = 0x0;  // warm 1
                At<u64>(loc30, 0x8) = 0x0;  // warm 1
            } else {
                At<void*>(loc30, 0x0) = (u8*)v19 + 0x60;
                At<u64>(loc30, 0x8) = 0x1;
            }
            u64 v54 = At<u64>((void*)v52, 0x0);
            u64 v55 = At<u64>((void*)v54, 0x10);
            ((void (*)(u64, void*, void*))v55)(v52, (loc30 + 0x0), (loc30 + 0x128));
            u64 v56 = At<u64>(loc30, 0x130);
            u32 m62;
            u32 t56 = __atomic_sub_fetch((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m62 = t56;
            At<void*>(loc8, 0x10) = &ret;
            if ((s32)m62 <= (s32)0x0u) {
                u64 v57 = At<u64>(loc30, 0x130);  // warm 1
                u64 v58 = At<u64>((void*)v57, 0x0);  // warm 1
                u64 v59 = At<u64>((void*)v58, 0x8);  // warm 1
                ((void (*)(u64))v59)(v57);  // warm 1
            }
            u64 v60 = self->mUnk48;
            u64 v61 = self->mUnk98;
            u64 v62 = self->mUnk58;
            At<u64>(loc8, 0x0) = v61;
            At<u64>(loc8, 0x8) = v60;
            u64 v63 = (u64)(s8)At<u8>(a1, 0xC);
            u64 v64 = self->mUnk78;
            u64 t59 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v63 * (u64)(s64)(s32)0x2CCu);
            u64 v65 = self->mUnk88;
            u64 t60 = (u64)(t59 + 0x10ull);
            Fn_ViewTransforms_SetView(t60, G_71013C0168);
            Floats4f r19 = Fn_710004A314(t60, G_71013C0168);
            At<u64>(loc30, 0x0) = 0x2;
            At<u32>(loc30, 0x8) = 0x3F800000;
            At<u64>(loc30, 0xC) = 0xBF8000003F800000;
            At<u64>(loc30, 0x14) = 0x3F800000BF800000;
            At<u64>(loc30, 0x1C) = 0x3F800000BF800000;
            Fn_710004A820(t60, (loc30 + 0x0), r19.f0, r19.f1, r19.f2, r19.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
            At<u8>(loc30, 0x5) = 0x0;
            u64 v66 = At<u64>(G_71013C2D30, 0);
            u64 v67 = At<u64>(G_71013C2D38, 0);
            At<u16>(loc30, 0x35) = 0xFFFF;
            At<u64>(loc30, 0x14) = 0x0;
            At<u64>(loc30, 0x1C) = 0x0;
            At<u64>(loc30, 0x24) = 0x0;
            At<u64>(loc30, 0x2C) = 0x0;
            At<u64>(loc30, 0xEC) = v66;
            u32 v68 = At<u32>(G_7101825398, 0);
            At<u64>(loc30, 0xF4) = v67;
            At<u8>(loc30, 0x34) = 0x0;
            At<u8>(loc30, 0x37) = 0x0;
            At<u16>(loc30, 0xA0) = 0xFF0F;
            At<u64>(loc30, 0xFC) = 0x3F800000;
            At<u8>(loc30, 0x4) = 0x0;
            At<u32>(loc30, 0x104) = v68;
            u32 v69 = At<u32>(G_710182EFA0, 0x10);
            At<u32>(loc30, 0x108) = v69;
            At<u64>(loc30, 0x10C) = 0x3F80000000000000;
            At<u32>(loc30, 0x58) = 0x0;
            At<u32>(loc30, 0x10) = 0x0;
            u64 v70 = At<u64>(G_710182EFA0, 0);
            u64 v71 = At<u64>(G_710182EFA0, 0x8);
            At<u32>(loc30, 0xE8) = 0x1;
            At<u32>(loc30, 0xA4) = 0x0;
            At<u64>(loc30, 0x64) = v71;
            At<u64>(loc30, 0x5C) = v70;
            At<u32>(loc30, 0x6C) = 0xFFFFFFFF;
            At<u64>(loc30, 0x38) = 0x1FFFFFFFF;
            At<u64>(loc30, 0x40) = 0x0;
            At<u64>(loc30, 0x48) = 0x1;
            At<u64>(loc30, 0x50) = 0x100000000;
            At<u64>(loc30, 0x8) = 0x100000000;
            At<u32>(loc30, 0x0) = 0x20B;
            Fn_RenderDrawContext_SetStates(a1, (loc30 + 0x0));
            u64 v72 = At<u64>(loc8, 0x20);
            u64 v73 = self->mUnk10;
            u64 v74 = At<u64>(a3, 0x0);
            u64 v75 = At<u64>((void*)v74, 0x20);
            new ((loc30 + 0x128)) Result(((Result (*)(void*, u32))v75)(a3, 0x0));
            u64 v76 = At<u64>(loc30, 0x128);
            u32 v77 = At<u32>((void*)v76, 0x14);
            u64 v78 = At<u64>(a3, 0x0);
            u64 v79 = At<u64>((void*)v78, 0x20);
            new ((loc30 + 0x118)) Result(((Result (*)(void*, u32))v79)(a3, 0x0));
            u64 v80 = At<u64>(loc30, 0x118);
            u32 v81 = At<u32>((void*)v80, 0x18);
            Floats4f r24 = Fn_TexelScaleD9CCF0Of((u64)v77, (u64)v81, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
            u64 v82 = At<u64>(loc30, 0x120);
            At<f32>(loc30, 0x0) = r24.f0;
            At<f32>(loc30, 0x4) = r24.f1;
            At<f32>(loc30, 0x8) = r24.f2;
            At<f32>(loc30, 0xC) = r24.f3;
            u32 m70;
            u32 t62 = __atomic_sub_fetch((u32*)((u8*)v82 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m70 = t62;
            if ((s32)m70 <= (s32)0x0u) {
                u64 v83 = At<u64>(loc30, 0x120);  // warm 1
                u64 v84 = At<u64>((void*)v83, 0x0);  // warm 1
                u64 v85 = At<u64>((void*)v84, 0x8);  // warm 1
                ((void (*)(u64))v85)(v83);  // warm 1
            }
            u64 v86 = At<u64>(loc30, 0x130);
            u32 m78;
            u32 t66 = __atomic_sub_fetch((u32*)((u8*)v86 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m78 = t66;
            if ((s32)m78 <= (s32)0x0u) {
                u64 v87 = At<u64>(loc30, 0x130);  // warm 1
                u64 v88 = At<u64>((void*)v87, 0x0);  // warm 1
                u64 v89 = At<u64>((void*)v88, 0x8);  // warm 1
                ((void (*)(u64))v89)(v87);  // warm 1
            }
            u64 v90 = At<u64>(loc8, 0x20);
            f32 v91 = At<f32>((void*)v90, 0x0);
            Floats4f r27 = Fn_InitD9CCE0(nullptr, f0, v91);
            u64 v92 = At<u64>(a3, 0x0);
            At<f32>(loc30, 0x128) = r27.f0;
            At<f32>(loc30, 0x12C) = r27.f1;
            At<f32>(loc30, 0x130) = r27.f2;
            At<f32>(loc30, 0x134) = r27.f3;
            u64 v93 = At<u64>((void*)v92, 0x20);
            new ((loc30 + 0x118)) Result(((Result (*)(void*, u32))v93)(a3, 0x0));
            u64 v94 = At<u64>((void*)v73, 0x0);
            u64 v95 = At<u64>((void*)v94, 0x18);
            u64 r29 = ((u64 (*)(u64, u32))v95)(v73, 0x18);
            u64 v96 = At<u64>((void*)r29, 0x10);
            u64 v97 = At<u64>(loc30, 0x118);
            if (!(v96 == v97)) {
                u64 v98 = At<u64>((void*)r29, 0x18);
                u32 m86;
                u32 t70 = __atomic_sub_fetch((u32*)((u8*)v98 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m86 = t70;
                if ((s32)m86 <= (s32)0x0u) {
                    u64 v99 = At<u64>((void*)r29, 0x18);  // warm 1
                    u64 v100 = At<u64>((void*)v99, 0x0);  // warm 1
                    u64 v101 = At<u64>((void*)v100, 0x8);  // warm 1
                    ((void (*)(u64))v101)(v99);  // warm 1
                }
                u64 v102 = At<u64>(loc30, 0x118);
                u64 v103 = At<u64>(loc30, 0x120);
                At<u64>((void*)r29, 0x10) = v102;
                At<u64>((void*)r29, 0x18) = v103;
                __atomic_add_fetch((u32*)((u8*)v103 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            u64 v104 = At<u64>(loc30, 0x120);
            u32 m105;
            u32 t78 = __atomic_sub_fetch((u32*)((u8*)v104 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m105 = t78;
            if ((s32)m105 <= (s32)0x0u) {
                u64 v105 = At<u64>(loc30, 0x120);  // warm 1
                u64 v106 = At<u64>((void*)v105, 0x0);  // warm 1
                u64 v107 = At<u64>((void*)v106, 0x8);  // warm 1
                ((void (*)(u64))v107)(v105);  // warm 1
            }
            Floats4f r32 = Fn_710082C34C((loc30 + 0x0));
            u64 v108 = At<u64>((void*)v73, 0x0);
            u64 v109 = At<u64>((void*)v108, 0x30);
            u64 r33 = ((u64 (*)(u64, u32))v109)(v73, 0x2E);
            if (!(r33 == 0)) {
                At<f32>((void*)r33, 0x0) = r32.f0;
                At<f32>((void*)r33, 0x4) = r32.f1;
                At<f32>((void*)r33, 0x8) = r32.f2;
                At<f32>((void*)r33, 0xC) = r32.f3;
            }
            Floats4f r34 = Fn_710082C34C((loc30 + 0x128));
            u64 v110 = At<u64>((void*)v73, 0x0);
            u64 v111 = At<u64>((void*)v110, 0x30);
            u64 r35 = ((u64 (*)(u64, u32))v111)(v73, 0x2F);
            if (!(r35 == 0)) {
                At<f32>((void*)r35, 0x0) = r34.f0;
                At<f32>((void*)r35, 0x4) = r34.f1;
                At<f32>((void*)r35, 0x8) = r34.f2;
                At<f32>((void*)r35, 0xC) = r34.f3;
            }
            u64 v112 = At<u64>(a3, 0x0);
            u64 v113 = At<u64>((void*)v112, 0x20);
            new ((loc30 + 0x118)) Result(((Result (*)(void*, u32))v113)(a3, 0x0));
            u64 v114 = At<u64>(loc30, 0x118);
            f32 m112;
            f32 m113;
            f32 m114;
            if (v114 == 0) {
                m112 = 0.0f;  // warm 1
                m113 = 0.0f;  // warm 1
                m114 = 1.0f;  // warm 1
            } else {
                u32 v115 = At<u32>((void*)v114, 0xC);
                f32 t81 = (v115 == 0x1Eu) ? 64512.0f : 1.0f;
                f32 t82 = (v115 == 0x1Eu) ? 65024.0f : 1.0f;
                m112 = t82;
                m113 = t81;
                m114 = 0.0f;
            }
            u64 v116 = At<u64>((void*)v73, 0x0);
            u64 v117 = At<u64>(loc8, 0x18);
            u64 v118 = At<u64>((void*)v116, 0x30);
            u64 r37 = ((u64 (*)(u64, u32, f32, f32))v118)(v73, 0x31, JUNK_S(0), JUNK_S(1));
            if (!(r37 == 0)) {
                At<f32>((void*)r37, 0x0) = m112;
                At<f32>((void*)r37, 0x4) = m112;
                At<f32>((void*)r37, 0x8) = m113;
                At<f32>((void*)r37, 0xC) = m114;
            }
            u64 v119 = At<u64>(loc30, 0x120);
            u32 m117;
            u32 t84 = __atomic_sub_fetch((u32*)((u8*)v119 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m117 = t84;
            if ((s32)m117 <= (s32)0x0u) {
                u64 v120 = At<u64>(loc30, 0x120);  // warm 1
                u64 v121 = At<u64>((void*)v120, 0x0);  // warm 1
                u64 v122 = At<u64>((void*)v121, 0x8);  // warm 1
                ((void (*)(u64))v122)(v120);  // warm 1
            }
            u64 v123 = At<u64>((void*)v73, 0x0);
            u64 v124 = At<u64>((void*)v123, 0x30);
            u64 r39 = ((u64 (*)(u64, u32))v124)(v73, 0x30);
            if (!(r39 == 0)) {
                u64 v125 = At<u64>((void*)v72, 0x48);
                u64 v126 = At<u64>((void*)v72, 0x50);
                At<u64>((void*)r39, 0x0) = v125;
                At<u64>((void*)r39, 0x8) = v126;
            }
            u64 v127 = At<u64>(loc8, 0x8);
            Fn_71000A2CA0(a1, v127, v73);
            u64 v128 = At<u64>(a1, 0x978);
            u64 v129 = At<u64>(G_7101823830, 0);
            u64 v130 = At<u64>((void*)v129, 0x0);
            ((void (*)(void*, u32))v130)((u8*)v128 + 0x28, 0x12);
            __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v131 = At<u64>((void*)v73, 0x0);
            u64 v132 = At<u64>((void*)v131, 0x18);
            u64 r42 = ((u64 (*)(u64, u32))v132)(v73, 0x18);
            u64 v133 = At<u64>((void*)r42, 0x10);
            if (!(v133 == 0)) {
                u64 v134 = At<u64>((void*)r42, 0x18);
                u32 m127;
                u32 t92 = __atomic_sub_fetch((u32*)((u8*)v134 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m127 = t92;
                if ((s32)m127 <= (s32)0x0u) {
                    u64 v135 = At<u64>((void*)r42, 0x18);  // warm 1
                    u64 v136 = At<u64>((void*)v135, 0x0);  // warm 1
                    u64 v137 = At<u64>((void*)v136, 0x8);  // warm 1
                    ((void (*)(u64))v137)(v135);  // warm 1
                }
                At<u64>((void*)r42, 0x10) = 0x0;
                At<u64>((void*)r42, 0x18) = v10;
                __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            u32 m145;
            u32 t100 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m145 = t100;
            if ((s32)m145 <= (s32)0x0u) {
                u64 v138 = At<u64>((void*)v10, 0x0);  // warm 1
                u64 v139 = At<u64>((void*)v138, 0x8);  // warm 1
                ((void (*)(u64))v139)(v10);  // warm 1
            }
            u64 v140 = self->mUnk18;
            Fn_71000A2990(a1, v140, v127, v62);
            if (v117 != 0) {
                u64 v141 = At<u64>((void*)v117, 0x0);  // warm 1
                if (!(v141 == 0)) {  // warm 1
                    u64 v142 = At<u64>((void*)v117, 0x8);  // warm 1
                    ((void (*)(void*, u64, u64))v141)(a1, v62, v142);  // warm 1
                    u64 v143 = At<u64>(a1, 0x978);  // warm 1
                    u64 v144 = At<u64>((void*)v129, 0x0);  // warm 1
                    ((void (*)(void*, u32))v144)((u8*)v143 + 0x28, 0x12);  // warm 1
                }
            }
            u64 v145 = At<u64>(loc8, 0x20);
            u64 v146 = self->mUnk18;
            Fn_71000A2990(a1, v146, v62, v64);
            u64 v147 = self->mUnk18;
            Fn_71000A2990(a1, v147, v64, v65);
            u64 v148 = At<u64>(loc8, 0x0);
            u64 v149 = self->mUnk18;
            Fn_71000A2990(a1, v149, v65, v148);
            u64 v150 = self->mUnk28;
            Fn_71000A3720(a1, v150, v148, v65, (u8*)v145 + 0x8);
            u64 v151 = self->mUnk28;
            Fn_71000A3720(a1, v151, v65, v64, (u8*)v145 + 0x18);
            u64 v152 = self->mUnk28;
            Fn_71000A3720(a1, v152, v64, v62, (u8*)v145 + 0x28);
            u64 v153 = self->mUnk28;
            Fn_71000A3720(a1, v153, v62, v127, (u8*)v145 + 0x38);
            u64 v154 = self->mUnk48;
            u64 v155 = At<u64>((void*)v154, 0x0);
            u64 v156 = At<u64>((void*)v155, 0x20);
            new ((loc30 + 0x0)) Result(((Result (*)(u64, u32))v156)(v154, 0x0));
            u64 v157 = At<u64>(loc8, 0x10);
            u64 v158 = At<u64>(loc30, 0x0);
            u64 v159 = At<u64>((void*)v157, 0x0);
            if (!((u8*)v158 == (u8*)v159)) {
                u64 v160 = At<u64>((void*)v157, 0x8);
                u32 m165;
                u32 t104 = __atomic_sub_fetch((u32*)((u8*)v160 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m165 = t104;
                if ((s32)m165 <= (s32)0x0u) {
                    u64 v161 = At<u64>((void*)v157, 0x8);  // warm 1
                    u64 v162 = At<u64>((void*)v161, 0x0);  // warm 1
                    u64 v163 = At<u64>((void*)v162, 0x8);  // warm 1
                    ((void (*)(u64))v163)(v161);  // warm 1
                }
                u64 v164 = At<u64>(loc30, 0x0);
                u64 v165 = At<u64>(loc30, 0x8);
                At<u64>(loc30, 0x0) = 0x0;
                At<u64>(loc30, 0x8) = v10;
                At<u64>((void*)v157, 0x0) = v164;
                At<u64>((void*)v157, 0x8) = v165;
                __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            u64 v166 = At<u64>(loc30, 0x8);
            u32 m171;
            u32 t112 = __atomic_sub_fetch((u32*)((u8*)v166 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m171 = t112;
            if ((s32)m171 <= (s32)0x0u) {
                u64 v167 = At<u64>(loc30, 0x8);  // warm 1
                u64 v168 = At<u64>((void*)v167, 0x0);  // warm 1
                u64 v169 = At<u64>((void*)v168, 0x8);  // warm 1
                ((void (*)(u64))v169)(v167);  // warm 1
            }
            u64 v170 = self->mUnk48;
            At<u64>(loc30, 0x0) = 0x0;
            At<u64>(loc30, 0x8) = 0x0;
            At<u64>(loc30, 0x128) = 0x0;
            At<u64>(loc30, 0x130) = v10;
            __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v171 = At<u64>((void*)v170, 0x0);
            u64 v172 = At<u64>((void*)v171, 0x10);
            ((void (*)(u64, void*, void*))v172)(v170, (loc30 + 0x0), (loc30 + 0x128));
            u64 v173 = At<u64>(loc30, 0x130);
            u32 m175;
            u32 t120 = __atomic_sub_fetch((u32*)((u8*)v173 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m175 = t120;
            if ((s32)m175 <= (s32)0x0u) {
                u64 v174 = At<u64>(loc30, 0x130);  // warm 1
                u64 v175 = At<u64>((void*)v174, 0x0);  // warm 1
                u64 v176 = At<u64>((void*)v175, 0x8);  // warm 1
                ((void (*)(u64))v176)(v174);  // warm 1
            }
            u64 v177 = self->mUnk58;
            At<u64>(loc30, 0x0) = 0x0;
            At<u64>(loc30, 0x8) = 0x0;
            At<u64>(loc30, 0x128) = 0x0;
            At<u64>(loc30, 0x130) = v10;
            __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v178 = At<u64>((void*)v177, 0x0);
            u64 v179 = At<u64>((void*)v178, 0x10);
            ((void (*)(u64, void*, void*))v179)(v177, (loc30 + 0x0), (loc30 + 0x128));
            u64 v180 = At<u64>(loc30, 0x130);
            u32 m185;
            u32 t128 = __atomic_sub_fetch((u32*)((u8*)v180 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m185 = t128;
            if ((s32)m185 <= (s32)0x0u) {
                u64 v181 = At<u64>(loc30, 0x130);  // warm 1
                u64 v182 = At<u64>((void*)v181, 0x0);  // warm 1
                u64 v183 = At<u64>((void*)v182, 0x8);  // warm 1
                ((void (*)(u64))v183)(v181);  // warm 1
            }
            u64 v184 = self->mUnk78;
            At<u64>(loc30, 0x0) = 0x0;
            At<u64>(loc30, 0x8) = 0x0;
            At<u64>(loc30, 0x128) = 0x0;
            At<u64>(loc30, 0x130) = v10;
            __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v185 = At<u64>((void*)v184, 0x0);
            u64 v186 = At<u64>((void*)v185, 0x10);
            ((void (*)(u64, void*, void*))v186)(v184, (loc30 + 0x0), (loc30 + 0x128));
            u64 v187 = At<u64>(loc30, 0x130);
            u32 m195;
            u32 t136 = __atomic_sub_fetch((u32*)((u8*)v187 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m195 = t136;
            if ((s32)m195 <= (s32)0x0u) {
                u64 v188 = At<u64>(loc30, 0x130);  // warm 1
                u64 v189 = At<u64>((void*)v188, 0x0);  // warm 1
                u64 v190 = At<u64>((void*)v189, 0x8);  // warm 1
                ((void (*)(u64))v190)(v188);  // warm 1
            }
            u64 v191 = self->mUnk88;
            At<u64>(loc30, 0x0) = 0x0;
            At<u64>(loc30, 0x8) = 0x0;
            At<u64>(loc30, 0x128) = 0x0;
            At<u64>(loc30, 0x130) = v10;
            __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v192 = At<u64>((void*)v191, 0x0);
            u64 v193 = At<u64>((void*)v192, 0x10);
            ((void (*)(u64, void*, void*))v193)(v191, (loc30 + 0x0), (loc30 + 0x128));
            u64 v194 = At<u64>(loc30, 0x130);
            u32 m205;
            u32 t144 = __atomic_sub_fetch((u32*)((u8*)v194 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m205 = t144;
            if ((s32)m205 <= (s32)0x0u) {
                u64 v195 = At<u64>(loc30, 0x130);  // warm 1
                u64 v196 = At<u64>((void*)v195, 0x0);  // warm 1
                u64 v197 = At<u64>((void*)v196, 0x8);  // warm 1
                ((void (*)(u64))v197)(v195);  // warm 1
            }
            u64 v198 = self->mUnk98;
            At<u64>(loc30, 0x0) = 0x0;
            At<u64>(loc30, 0x8) = 0x0;
            At<u64>(loc30, 0x128) = 0x0;
            At<u64>(loc30, 0x130) = v10;
            __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v199 = At<u64>((void*)v198, 0x0);
            u64 v200 = At<u64>((void*)v199, 0x10);
            u64 r66 = ((u64 (*)(u64, void*, void*))v200)(v198, (loc30 + 0x0), (loc30 + 0x128));
            u64 v201 = At<u64>(loc30, 0x130);
            u32 m215;
            u32 t152 = __atomic_sub_fetch((u32*)((u8*)v201 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m215 = t152;
            u64 m220;
            if ((s32)m215 <= (s32)0x0u) {
                u64 v202 = At<u64>(loc30, 0x130);  // warm 1
                u64 v203 = At<u64>((void*)v202, 0x0);  // warm 1
                u64 v204 = At<u64>((void*)v203, 0x8);  // warm 1
                u64 r67 = ((u64 (*)(u64))v204)(v202);  // warm 1
                m220 = r67;  // warm 1
            } else {
                m220 = r66;
            }
            m227 = m220;
        }
        m250 = m227;
        goto tail1;
    }
    tail0:;
    {
        ret.mUnk00 = 0x0;
        ret.mUnk08 = v10;
        __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m250 = m240;
    }
    tail1:;
    return ret;
}
