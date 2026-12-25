// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013BEF18[] __asm__("g_71013BEF18");
extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_71013D73C4[] __asm__("g_71013D73C4");
extern u64 G_7101823830 __asm__("g_7101823830");
extern u64 G_71018238A0 __asm__("g_71018238A0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_7101825398 __asm__("g_7101825398");
extern ENGINE_API u8 G_710182EFA0[] __asm__("g_710182EFA0");
void Fn_71000A2CA0(void*, void*, u64) __asm__("Fn_71000A2CA0");
u64 Fn_7100138FD0() __asm__("Fn_7100138FD0");
Result Fn_71001392A0(void*, u64, u64, u64) __asm__("Fn_71001392A0");
void Fn_7100185F04(void*) __asm__("Fn_7100185F04");
u64 Fn_7100185F34(void*, u64, void*) __asm__("Fn_7100185F34");
Result Fn_Init139040(void*) __asm__("_Z10Init139040P9Obj139040");
void Fn_NodePool186534_Add(u64, u64, void*) __asm__("_ZN14NodePool1865343AddEjRK11Value186534");
void Fn_NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv");
void Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void Fn_RenderDrawContext_SetStates(void*, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");

struct Obj138890 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Init138890(Obj138890* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x7100138890
void Init138890(Obj138890* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    alignas(8) u8 loc28[0x4C8];
    alignas(8) u8 loc18[0x10];
    alignas(16) u8 loc0[0x18];
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    if ((v0 != 0x0ull) ? v1 == 0x0ull : 1) {
        Fn_7100185F04((loc28 + 0x0));  // cold
        At<u64>(loc18, 0x0) = 0x0;  // cold
        At<void*>(loc18, 0x8) = G_7101825338;  // cold
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        u64 r1 = Fn_7100185F34((loc28 + 0x0), 0x18, (loc18 + 0x0));  // cold
        Fn_NodePool186534_Add(r1, 0x2E, G_71013D73C4);  // cold
        u64 v2 = At<u64>(loc18, 0x8);  // cold
        u32 m3;  // cold
        u32 t5 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m3 = t5;  // cold
        if ((s32)m3 <= (s32)0x0u) {  // cold
            u64 v3 = At<u64>(loc18, 0x8);  // cold
            u64 v4 = At<u64>((void*)v3, 0x0);  // cold
            u64 v5 = At<u64>((void*)v4, 0x8);  // cold
            ((void (*)(u64))v5)(v3);  // cold
        }
        u64 r4 = Fn_7100138FD0();  // warm 1
        new ((loc18 + 0x0)) Result(Fn_71001392A0((loc28 + 0x0), r4, 0x0, 0x0));  // warm 1
        u64 v6 = At<u64>(loc18, 0x0);  // warm 1
        At<u64>(loc18, 0x0) = 0x0;  // warm 1
        u64 v7 = self->mUnk00;  // warm 1
        if (v7 != v6) {  // warm 1
            self->mUnk00 = v6;  // warm 1
            if (!(v7 == 0)) {  // warm 1
                u64 v8 = At<u64>((void*)v7, 0x0);  // warm 1
                u64 v9 = At<u64>((void*)v8, 0x8);  // warm 1
                ((void (*)(u64))v9)(v7);  // warm 1
                u64 v10 = At<u64>(loc18, 0x0);  // warm 1
                if (!(v10 == 0)) {  // warm 1
                    At<u64>(loc18, 0x0) = 0x0;  // warm 1
                    u64 v11 = At<u64>((void*)v10, 0x0);  // warm 1
                    u64 v12 = At<u64>((void*)v11, 0x8);  // warm 1
                    ((void (*)(u64))v12)(v10);  // warm 1
                }
            }
        }
        Fn_NodePool_Clear((loc28 + 0x0));  // warm 2
        At<u64>(loc28, 0x0) = 0x0;  // warm 2
        At<void*>(loc28, 0x8) = G_7101825338;  // warm 2
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 2
        new ((loc18 + 0x0)) Result(Fn_Init139040((loc28 + 0x0)));  // warm 2
        u64 v13 = At<u64>(loc18, 0x0);  // warm 2
        At<u64>(loc18, 0x0) = 0x0;  // warm 2
        u64 v14 = self->mUnk08;  // warm 2
        if (v14 != v13) {  // warm 2
            self->mUnk08 = v13;  // warm 2
            if (!(v14 == 0)) {  // warm 2
                u64 v15 = At<u64>((void*)v14, 0x0);  // warm 2
                u64 v16 = At<u64>((void*)v15, 0x8);  // warm 2
                ((void (*)(u64))v16)(v14);  // warm 2
                u64 v17 = At<u64>(loc18, 0x0);  // warm 2
                if (!(v17 == 0)) {  // warm 2
                    At<u64>(loc18, 0x0) = 0x0;  // cold
                    u64 v18 = At<u64>((void*)v17, 0x0);  // cold
                    u64 v19 = At<u64>((void*)v18, 0x8);  // cold
                    ((void (*)(u64))v19)(v17);  // cold
                }
            }
        }
        u64 v20 = At<u64>(loc28, 0x8);  // warm 3
        u32 m56;  // warm 3
        u32 t13 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 3
        m56 = t13;  // warm 3
        if ((s32)m56 <= (s32)0x0u) {  // warm 3
            u64 v21 = At<u64>(loc28, 0x8);  // warm 3
            u64 v22 = At<u64>((void*)v21, 0x0);  // warm 3
            u64 v23 = At<u64>((void*)v22, 0x8);  // warm 3
            ((void (*)(u64))v23)(v21);  // warm 3
        }
    }
    At<u64>(loc28, 0x14) = 0x0;
    u32 v24 = G_7101825398;
    At<u16>(loc28, 0x35) = 0xFFFF;
    At<u64>(loc28, 0xFC) = 0x3F800000;
    At<u64>(loc28, 0x1C) = 0x0;
    At<u64>(loc28, 0x24) = 0x0;
    u64 v25 = At<u64>(G_71013C2D30, 0);
    u64 v26 = At<u64>(G_71013C2D30, 0x8);
    At<u32>(loc28, 0x104) = v24;
    u32 v27 = At<u32>(G_710182EFA0, 0x10);
    At<u64>(loc28, 0x2C) = 0x0;
    At<u8>(loc28, 0x34) = 0x0;
    At<u8>(loc28, 0x37) = 0x0;
    At<u16>(loc28, 0xA0) = 0xFF0F;
    At<u32>(loc28, 0x108) = v27;
    At<u64>(loc28, 0x10C) = 0x3F80000000000000;
    At<u64>(loc28, 0x38) = 0x1FFFFFFFF;
    At<u64>(loc28, 0x40) = 0x0;
    u64 v28 = At<u64>(G_710182EFA0, 0);
    u64 v29 = At<u64>(G_710182EFA0, 0x8);
    At<u64>(loc28, 0x48) = 0x1;
    At<u64>(loc28, 0x50) = 0x100000000;
    At<u64>(loc28, 0x8) = 0x100000000;
    At<u32>(loc28, 0x0) = 0x20B;
    At<u64>(loc28, 0xEC) = v25;
    At<u64>(loc28, 0xF4) = v26;
    At<u16>(loc28, 0x4) = 0x0;
    At<u32>(loc28, 0x58) = 0x0;
    At<u32>(loc28, 0x6C) = 0xFFFFFFFF;
    At<u32>(loc28, 0x10) = 0x0;
    At<u32>(loc28, 0xE8) = 0x1;
    At<u32>(loc28, 0xA4) = 0x0;
    At<u64>(loc28, 0x5C) = v28;
    At<u64>(loc28, 0x64) = v29;
    Fn_RenderDrawContext_SetStates(a1, (loc28 + 0x0));
    f32 v30 = At<f32>(a2, 0x8);
    f32 v31 = At<f32>(a2, 0xC);
    f32 v32 = At<f32>(G_71013BEF18, 0);
    u64 v33 = At<u64>(a3, 0x0);
    f32 v34 = At<f32>(a2, 0x0);
    f32 v35 = At<f32>(a2, 0x4);
    u64 v36 = At<u64>((void*)v33, 0x20);
    u64 v37 = self->mUnk00;
    f32 t16 = -(v35);
    f32 t17 = (v30 < v32) ? v32 : v30;
    v4f t18 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), t18, 0);
    v4f t20 = vcombine_f32(vrecpe_f32(vget_low_f32(t19)), vdup_n_f32(0));
    v4f t21 = vcombine_f32(vrecps_f32(vget_low_f32(t20), vget_low_f32(t19)), vdup_n_f32(0));
    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t21)), vdup_n_f32(0));
    v4f t23 = vcombine_f32(vrecps_f32(vget_low_f32(t22), vget_low_f32(t19)), vdup_n_f32(0));
    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t23)), vdup_n_f32(0));
    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t24), 0);
    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t24), 1);
    new ((loc28 + 0x0)) Result(((Result (*)(void*, u64, f32, f32, f32, f32))v36)(a3, 0x0, v35, vgetq_lane_f32(t24, 0), vgetq_lane_f32(t23, 0), vgetq_lane_f32(t21, 0)));
    u64 v38 = At<u64>((void*)v37, 0x0);
    u64 v39 = At<u64>((void*)v38, 0x18);
    u64 r15 = ((u64 (*)(u64, u64))v39)(v37, 0x18);
    u64 v40 = At<u64>((void*)r15, 0x10);
    u64 v41 = At<u64>(loc28, 0x0);
    if (!(v40 == v41)) {
        ReleaseRefAtWarm100((u8*)r15 + 0x18);
        u64 v46 = At<u64>(loc28, 0x0);
        u64 v47 = At<u64>(loc28, 0x8);
        At<u64>((void*)r15, 0x10) = v46;
        At<u64>((void*)r15, 0x18) = v47;
        __atomic_add_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    f32 t33 = v34 / 2000.0f;
    u64 v48 = At<u64>(loc0, 0x0);
    u64 v50 = At<u64>(loc28, 0x8);
    f32 t34 = t16 * __builtin_bit_cast(f32, (u32)v48);
    u32 m109;
    u32 t36 = __atomic_sub_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m109 = t36;
    if ((s32)m109 <= (s32)0x0u) {
        u64 v51 = At<u64>(loc28, 0x8);  // warm 5
        u64 v52 = At<u64>((void*)v51, 0x0);  // warm 5
        u64 v53 = At<u64>((void*)v52, 0x8);  // warm 5
        ((void (*)(u64))v53)(v51);  // warm 5
    }
    u64 v54 = self->mUnk00;
    u64 v55 = At<u64>((void*)v54, 0x0);
    u64 v56 = At<u64>((void*)v55, 0x30);
    u64 r18 = ((u64 (*)(u64, u64))v56)(v54, 0x2E);
    if (!(r18 == 0)) {
        u64 v57 = At<u64>(loc0, 0x0);
        At<f32>((void*)r18, 0x8) = t34;
        At<f32>((void*)r18, 0xC) = v31;
        At<f32>((void*)r18, 0x0) = t33;
        At<u32>((void*)r18, 0x4) = (u32)v57;
    }
    u64 v59 = self->mUnk00;
    Fn_71000A2CA0(a1, a4, v59);
    u64 v60 = At<u64>(a1, 0x978);
    u64 v61 = G_7101823830;
    u64 v62 = At<u64>((void*)v61, 0x0);
    ((void (*)(void*, u64))v62)((u8*)v60 + 0x28, 0x12);
    u64 v63 = self->mUnk00;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v64 = At<u64>((void*)v63, 0x0);
    u64 v65 = At<u64>((void*)v64, 0x18);
    u64 r21 = ((u64 (*)(u64, u64))v65)(v63, 0x18);
    u64 v66 = At<u64>((void*)r21, 0x10);
    if (!(v66 == 0)) {
        ReleaseRefAtWarm100((u8*)r21 + 0x18);
        At<u64>((void*)r21, 0x10) = 0x0;
        At<void*>((void*)r21, 0x18) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    ReleaseRefWarm100(G_7101825338);
    u64 v73 = At<u64>(a4, 0x0);
    u64 v74 = self->mUnk08;
    u64 v75 = At<u64>((void*)v73, 0x20);
    new ((loc28 + 0x0)) Result(((Result (*)(void*, u32))v75)(a4, 0x0));
    u64 v76 = At<u64>((void*)v74, 0x0);
    u64 v77 = At<u64>((void*)v76, 0x18);
    u64 r25 = ((u64 (*)(u64, u64))v77)(v74, 0x18);
    u64 v78 = At<u64>((void*)r25, 0x10);
    u64 v79 = At<u64>(loc28, 0x0);
    if (!(v78 == v79)) {
        ReleaseRefAtWarm100((u8*)r25 + 0x18);
        u64 v84 = At<u64>(loc28, 0x0);
        u64 v85 = At<u64>(loc28, 0x8);
        At<u64>((void*)r25, 0x10) = v84;
        At<u64>((void*)r25, 0x18) = v85;
        __atomic_add_fetch((u32*)((u8*)v85 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    ReleaseRefAtWarm100((u8*)loc28 + 0x8);
    u64 v90 = self->mUnk08;
    Fn_71000A2CA0(a1, a3, v90);
    u64 v91 = At<u64>(a1, 0x978);
    u64 v92 = At<u64>((void*)v61, 0x0);
    ((void (*)(void*, u64))v92)((u8*)v91 + 0x28, 0x12);
    u64 v93 = self->mUnk08;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v94 = At<u64>((void*)v93, 0x0);
    u64 v95 = At<u64>((void*)v94, 0x18);
    u64 r30 = ((u64 (*)(u64, u64))v95)(v93, 0x18);
    u64 v96 = At<u64>((void*)r30, 0x10);
    if (!(v96 == 0)) {
        ReleaseRefAtWarm100((u8*)r30 + 0x18);
        At<u64>((void*)r30, 0x10) = 0x0;
        At<void*>((void*)r30, 0x18) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    ReleaseRefWarm100(G_7101825338);
    At<u8>(loc28, 0x5) = 0x0;
    At<u16>(loc28, 0x35) = 0xFFFF;
    At<u64>(loc28, 0x38) = 0x1FFFFFFFF;
    At<u64>(loc28, 0x40) = 0x0;
    At<u64>(loc28, 0x14) = 0x0;
    At<u64>(loc28, 0x1C) = 0x0;
    At<u64>(loc28, 0x24) = 0x0;
    At<u64>(loc28, 0x2C) = 0x0;
    At<u8>(loc28, 0x34) = 0x0;
    At<u8>(loc28, 0x37) = 0x0;
    At<u32>(loc28, 0x58) = 0x0;
    At<u64>(loc28, 0x48) = 0x1;
    At<u64>(loc28, 0x50) = 0x100000000;
    u64 v103 = G_71018238A0;
    u64 v104 = At<u64>((void*)v103, 0x0);
    u64 v105 = At<u64>((void*)v103, 0x8);
    At<u32>(loc28, 0xE8) = 0x1;
    At<u32>(loc28, 0x10) = 0x1;
    At<u32>(loc28, 0x0) = 0x40A;
    At<u32>(loc28, 0xA4) = 0x0;
    At<u64>(loc28, 0xF4) = v26;
    At<u64>(loc28, 0xEC) = v25;
    At<u8>(loc28, 0x4) = 0x2;
    At<u64>(loc28, 0x5C) = v104;
    u32 v106 = G_7101825398;
    At<u64>(loc28, 0x64) = v105;
    At<u32>(loc28, 0x6C) = 0xFFFFFFFF;
    At<u64>(loc28, 0xFC) = 0x3F800000;
    At<u32>(loc28, 0x104) = v106;
    u32 v107 = At<u32>(G_710182EFA0, 0x10);
    At<u32>(loc28, 0x108) = v107;
    At<u64>(loc28, 0x10C) = 0x3F80000000000000;
    At<u16>(loc28, 0xA0) = 0xFF0F;
    At<u64>(loc28, 0x8) = 0x400000001;
    Fn_RenderDrawContext_ApplyStates(a1, (loc28 + 0x0));
}
