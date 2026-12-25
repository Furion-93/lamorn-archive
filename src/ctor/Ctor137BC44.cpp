// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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
extern const u64 G_71013C2D30 __asm__("g_71013C2D30");
extern const u64 G_71013C2D38 __asm__("g_71013C2D38");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u64 G_7101823830 __asm__("g_7101823830");
extern u32 G_7101825398 __asm__("g_7101825398");
extern ENGINE_API u8 G_710182EFA0[] __asm__("g_710182EFA0");
Floats4f Fn_710004A314(u64, void*) __asm__("Fn_710004A314");
void Fn_710004A820(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710004A820");
void Fn_71000A2CA0(void*, u64, u64) __asm__("Fn_71000A2CA0");
void Fn_RenderDrawContext_SetStates(void*, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
void Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj137BC44 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

void Fn_710137BC44(Obj137BC44* self, u8* a1, u32 a2, u64 a3, u8* a4, u8* a5, u8* a6) __asm__("Fn_710137BC44");

// 0x710137BC44
void Fn_710137BC44(Obj137BC44* self, u8* a1, u32 a2, u64 a3, u8* a4, u8* a5, u8* a6) {
    alignas(16) u8 frame[0x1E0];
    u64 v0 = self->mUnk08;
    At<u64>(frame, 0x18) = a3;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x40);
    u64 r0 = ((u64 (*)(u64, u32))v2)(v0, 0x3E);
    if (!(r0 == 0)) {
        u32 t0 = (u32)((u32)a2 & 0xFFu);
        u32 t1 = (u32)((t0 == 0x1u) ? 1 : 0);
        At<u32>((void*)r0, 0x0) = t1;
    }
    u64 v3 = At<u64>(a5, 0x0);
    u64 v4 = At<u64>(a5, 0x8);
    At<u64>(frame, 0x60) = v3;
    At<u64>(frame, 0x68) = v4;
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v5 = At<u64>(a6, 0x0);
    u64 v6 = At<u64>(a6, 0x8);
    At<u64>(frame, 0x70) = v5;
    At<u64>(frame, 0x78) = v6;
    __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>(frame, 0x50) = (frame + 0x60);
    At<u64>(frame, 0x58) = 0x2;
    u64 v7 = (u64)Got_7101822E08;
    u64 v8 = self->mUnk18;
    At<u64>(frame, 0x40) = 0x0;
    At<u64>(frame, 0x48) = v7;
    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v9 = At<u64>((void*)v8, 0x0);
    u64 v10 = At<u64>((void*)v9, 0x10);
    ((void (*)(u64, void*, void*))v10)(v8, (frame + 0x50), (frame + 0x40));
    ReleaseRefAtWarm1((u8*)frame + 0x48);
    ReleaseRefAtWarm1((u8*)frame + 0x78);
    ReleaseRefAtWarm1((u8*)frame + 0x68);
    u64 v23 = (u64)(s8)At<u8>(a1, 0xC);
    u64 t26 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v23 * (u64)(s64)(s32)0x2CCu);
    u64 t27 = (u64)(t26 + 0x10ull);
    Fn_ViewTransforms_SetView(t27, G_71013C0168);
    Floats4f r6 = Fn_710004A314(t27, G_71013C0168);
    At<u64>(frame, 0x60) = 0x2;
    At<u32>(frame, 0x68) = 0x3F800000;
    At<u64>(frame, 0x6C) = 0xBF8000003F800000;
    At<u64>(frame, 0x74) = 0x3F800000BF800000;
    At<u64>(frame, 0x7C) = 0x3F800000BF800000;
    Fn_710004A820(t27, (frame + 0x60), r6.f0, r6.f1, r6.f2, r6.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
    At<u8>(frame, 0x65) = 0x0;
    u64 v24 = G_71013C2D30;
    u64 v25 = G_71013C2D38;
    At<u16>(frame, 0x95) = 0xFFFF;
    At<u64>(frame, 0x74) = 0x0;
    At<u64>(frame, 0x7C) = 0x0;
    At<u64>(frame, 0x84) = 0x0;
    At<u64>(frame, 0x8C) = 0x0;
    At<u8>(frame, 0x94) = 0x0;
    At<u64>(frame, 0x14C) = v24;
    At<u64>(frame, 0x154) = v25;
    At<u8>(frame, 0x97) = 0x0;
    At<u16>(frame, 0x100) = 0xFF0F;
    At<u64>(frame, 0x15C) = 0x3F800000;
    At<u8>(frame, 0x64) = 0x0;
    At<u64>(frame, 0x8) = v25;
    At<u64>(frame, 0x10) = v24;
    u32 v26 = G_7101825398;
    At<u32>(frame, 0x164) = v26;
    u32 v27 = At<u32>(G_710182EFA0, 0x10);
    At<u32>(frame, 0x168) = v27;
    At<u64>(frame, 0x16C) = 0x3F80000000000000;
    At<u32>(frame, 0xB8) = 0x0;
    u64 v28 = At<u64>(G_710182EFA0, 0);
    u64 v29 = At<u64>(G_710182EFA0, 0x8);
    At<u32>(frame, 0x70) = 0x0;
    At<u32>(frame, 0x148) = 0x1;
    At<u32>(frame, 0x104) = 0x0;
    At<u64>(frame, 0xBC) = v28;
    At<u64>(frame, 0xC4) = v29;
    At<u64>(frame, 0x98) = 0x1FFFFFFFF;
    At<u64>(frame, 0xA0) = 0x0;
    At<u32>(frame, 0xCC) = 0xFFFFFFFF;
    At<u64>(frame, 0x68) = 0x100000000;
    At<u64>(frame, 0xA8) = 0x1;
    At<u64>(frame, 0xB0) = 0x100000000;
    At<u32>(frame, 0x60) = 0x20B;
    Fn_RenderDrawContext_SetStates(a1, (frame + 0x60));
    u64 v30 = At<u64>(a4, 0x0);
    u64 v31 = self->mUnk18;
    u64 v32 = At<u64>((void*)v30, 0x20);
    new ((frame + 0x60)) Result(((Result (*)(void*, u32))v32)(a4, 0x0));
    u64 v33 = self->mUnk00;
    u64 v34 = At<u64>((void*)v33, 0x0);
    u64 v35 = At<u64>((void*)v34, 0x18);
    u64 r10 = ((u64 (*)(u64, u32))v35)(v33, 0x18);
    u64 v36 = At<u64>((void*)r10, 0x10);
    u64 v37 = At<u64>(frame, 0x60);
    if (!(v36 == v37)) {
        ReleaseRefAtWarm1((u8*)r10 + 0x18);
        u64 v42 = At<u64>(frame, 0x60);
        u64 v43 = At<u64>(frame, 0x68);
        At<u64>((void*)r10, 0x10) = v42;
        At<u64>((void*)r10, 0x18) = v43;
        __atomic_add_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v44 = self->mUnk00;
    Fn_71000A2CA0(a1, v31, v44);
    u64 v45 = At<u64>(a1, 0x978);
    u64 v46 = G_7101823830;
    u64 v47 = At<u64>((void*)v46, 0x0);
    ((void (*)(void*, u32))v47)((u8*)v45 + 0x28, 0x12);
    u64 v48 = self->mUnk00;
    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v49 = At<u64>((void*)v48, 0x0);
    u64 v50 = At<u64>((void*)v49, 0x18);
    u64 r14 = ((u64 (*)(u64, u32))v50)(v48, 0x18);
    u64 v51 = At<u64>((void*)r14, 0x10);
    if (!(v51 == 0)) {
        ReleaseRefAtWarm1((u8*)r14 + 0x18);
        At<u64>((void*)r14, 0x10) = 0x0;
        At<u64>((void*)r14, 0x18) = v7;
        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    ReleaseRefWarm1((void*)v7);
    ReleaseRefAtWarm1((u8*)frame + 0x68);
    u64 v62 = At<u64>(a1, 0x978);
    u64 v63 = At<u64>((void*)v46, 0x0);
    ((void (*)(void*, u32))v63)((u8*)v62 + 0x28, 0x12);
    u64 v64 = self->mUnk18;
    At<u64>(frame, 0x60) = 0x0;
    At<u64>(frame, 0x68) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x58) = v7;
    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v65 = At<u64>((void*)v64, 0x0);
    u64 v66 = At<u64>((void*)v65, 0x10);
    ((void (*)(u64, void*, void*))v66)(v64, (frame + 0x60), (frame + 0x50));
    ReleaseRefAtWarm1((u8*)frame + 0x58);
    u64 v71 = At<u64>(a5, 0x0);
    v4f t64 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    u64 v72 = self->mUnk08;
    f32 v73 = At<f32>((void*)v71, 0x14);
    f32 v74 = At<f32>((void*)v71, 0x18);
    u64 v75 = At<u64>((void*)v72, 0x0);
    u64 v76 = At<u64>((void*)v75, 0x18);
    f32 t65 = (f32)__builtin_bit_cast(u32, v73);
    v4f t66 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t65, vdupq_n_f32(0), 0), 0), t64, 0);
    v4f t67 = vcombine_f32(vget_low_f32(vrecpeq_f32(t66)), vdup_n_f32(0));
    f32 t68 = (f32)__builtin_bit_cast(u32, v74);
    v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 0), t64, 0);
    v4f t70 = vcombine_f32(vget_low_f32(vrecpeq_f32(t69)), vdup_n_f32(0));
    At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t67), 0);
    At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t67), 1);
    At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t70), 0);
    At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t70), 1);
    u64 r21 = ((u64 (*)(u64, u32, f32, f32, f32, f32, f32))v76)(v72, 0x19, vgetq_lane_f32(t70, 0), v74, vgetq_lane_f32(t69, 0), vgetq_lane_f32(t66, 0), vgetq_lane_f32(t67, 0));
    u64 v77 = At<u64>((void*)r21, 0x10);
    u64 v78 = At<u64>(a5, 0x0);
    if (!(v77 == v78)) {
        ReleaseRefAtWarm1((u8*)r21 + 0x18);
        u64 v83 = At<u64>(a5, 0x0);
        At<u64>((void*)r21, 0x10) = v83;
        u64 v84 = At<u64>(a5, 0x8);
        At<u64>((void*)r21, 0x18) = v84;
        __atomic_add_fetch((u32*)((u8*)v84 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v85 = self->mUnk08;
    u64 v86 = At<u64>((void*)v85, 0x0);
    u64 v87 = At<u64>((void*)v86, 0x18);
    u64 r23 = ((u64 (*)(u64, u32))v87)(v85, 0x18);
    u64 v88 = At<u64>((void*)r23, 0x10);
    u64 v89 = At<u64>(a6, 0x0);
    if (!(v88 == v89)) {
        ReleaseRefAtWarm1((u8*)r23 + 0x18);
        u64 v94 = At<u64>(a6, 0x0);
        At<u64>((void*)r23, 0x10) = v94;
        u64 v95 = At<u64>(a6, 0x8);
        At<u64>((void*)r23, 0x18) = v95;
        __atomic_add_fetch((u32*)((u8*)v95 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v96 = self->mUnk08;
    u64 v97 = At<u64>((void*)v96, 0x0);
    u64 v98 = At<u64>((void*)v97, 0x30);
    u64 r25 = ((u64 (*)(u64, u32))v98)(v96, 0x2E);
    if (!(r25 == 0)) {
        u64 v99 = At<u64>(frame, 0x20);
        At<u64>((void*)r25, 0x8) = 0x0;
        u64 v101 = At<u64>(frame, 0x30);
        At<u32>((void*)r25, 0x0) = (u32)v99;
        At<u32>((void*)r25, 0x4) = (u32)v101;
    }
    u64 v103 = self->mUnk08;
    u64 v104 = At<u64>((void*)v103, 0x0);
    u64 v105 = At<u64>((void*)v104, 0x30);
    u64 r26 = ((u64 (*)(u64, u32))v105)(v103, 0x2F);
    if (!(r26 == 0)) {
        u64 v106 = At<u64>(frame, 0x20);
        u64 v108 = At<u64>(frame, 0x30);
        f32 t87 = __builtin_bit_cast(f32, (u32)v108) + __builtin_bit_cast(f32, (u32)v108);
        f32 t88 = __builtin_bit_cast(f32, (u32)v106) + __builtin_bit_cast(f32, (u32)v106);
        f32 t89 = 0.5f * __builtin_bit_cast(f32, (u32)v106);
        f32 t90 = 0.5f * __builtin_bit_cast(f32, (u32)v108);
        At<f32>((void*)r26, 0x4) = t87;
        At<f32>((void*)r26, 0x0) = t88;
        At<f32>((void*)r26, 0x8) = t89;
        At<f32>((void*)r26, 0xC) = t90;
    }
    u64 v110 = At<u64>(frame, 0x10);
    At<u16>(frame, 0x95) = 0xFFFF;
    At<u8>(frame, 0x65) = 0x0;
    At<u16>(frame, 0x100) = 0xFF0F;
    At<u64>(frame, 0x74) = 0x0;
    At<u64>(frame, 0x7C) = 0x0;
    At<u64>(frame, 0x14C) = v110;
    u64 v111 = At<u64>(frame, 0x8);
    At<u64>(frame, 0x84) = 0x0;
    At<u64>(frame, 0x8C) = 0x0;
    At<u8>(frame, 0x94) = 0x0;
    At<u8>(frame, 0x97) = 0x0;
    At<u32>(frame, 0x104) = 0x0;
    At<u32>(frame, 0x148) = 0x1;
    At<u8>(frame, 0x64) = 0x0;
    At<u64>(frame, 0x154) = v111;
    At<u64>(frame, 0x15C) = 0x3F800000;
    u32 v112 = G_7101825398;
    At<u32>(frame, 0x164) = v112;
    u32 v113 = At<u32>(G_710182EFA0, 0x10);
    At<u32>(frame, 0x168) = v113;
    At<u64>(frame, 0x16C) = 0x3F80000000000000;
    At<u32>(frame, 0xB8) = 0x0;
    At<u32>(frame, 0x70) = 0x0;
    u64 v114 = At<u64>(G_710182EFA0, 0);
    u64 v115 = At<u64>(G_710182EFA0, 0x8);
    At<u64>(frame, 0xC4) = v115;
    At<u64>(frame, 0xBC) = v114;
    At<u64>(frame, 0x98) = 0x1FFFFFFFF;
    At<u64>(frame, 0xA0) = 0x0;
    At<u64>(frame, 0xA8) = 0x1;
    At<u64>(frame, 0xB0) = 0x100000000;
    At<u64>(frame, 0x68) = 0x100000000;
    At<u32>(frame, 0xCC) = 0xFFFFFFFF;
    u64 v116 = At<u64>(frame, 0x18);
    At<u32>(frame, 0x60) = 0x20B;
    if (!((u64)(u64)((frame + 0x104)) == v116)) {
        u32 v117 = At<u32>((void*)v116, 0x0);
        if (v117 != 0) {
            u64 t91 = (u64)(s32)v117;  // cold
            u64 t92 = (u64)(t91 << 4);  // cold
            Fn_memcpy((frame + 0x108), (u8*)v116 + 0x4, t92);  // cold
        }
        At<u32>(frame, 0x104) = v117;
    }
    Fn_RenderDrawContext_SetStates(a1, (frame + 0x60));
    u64 v118 = self->mUnk08;
    Fn_71000A2CA0(a1, (u64)(u64)a4, v118);
    u64 v119 = At<u64>(a1, 0x978);
    u64 v120 = At<u64>((void*)v46, 0x0);
    ((void (*)(void*, u32))v120)((u8*)v119 + 0x28, 0x12);
    u64 v121 = self->mUnk08;
    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v122 = At<u64>((void*)v121, 0x0);
    u64 v123 = At<u64>((void*)v122, 0x18);
    u64 r31 = ((u64 (*)(u64, u32))v123)(v121, 0x19);
    u64 v124 = At<u64>((void*)r31, 0x10);
    if (!(v124 == 0)) {
        ReleaseRefAtWarm1((u8*)r31 + 0x18);
        At<u64>((void*)r31, 0x10) = 0x0;
        At<u64>((void*)r31, 0x18) = v7;
        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    ReleaseRefWarm1((void*)v7);
    u64 v131 = self->mUnk08;
    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v132 = At<u64>((void*)v131, 0x0);
    u64 v133 = At<u64>((void*)v132, 0x18);
    u64 r34 = ((u64 (*)(u64, u32))v133)(v131, 0x18);
    u64 v134 = At<u64>((void*)r34, 0x10);
    if (!(v134 == 0)) {
        u64 v135 = At<u64>((void*)r34, 0x18);
        u32 m235;
        u32 t114 = __atomic_sub_fetch((u32*)((u8*)v135 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m235 = t114;
        if ((s32)m235 <= (s32)0x0u) {
            u64 v136 = At<u64>((void*)r34, 0x18);  // cold
            u64 v137 = At<u64>((void*)v136, 0x0);  // cold
            u64 v138 = At<u64>((void*)v137, 0x8);  // cold
            ((u64 (*)(u64))v138)(v136);  // cold
        }
        At<u64>((void*)r34, 0x10) = 0x0;
        At<u64>((void*)r34, 0x18) = v7;
        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u32 m258;
    u32 t122 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m258 = t122;
    if ((s32)m258 <= (s32)0x0u) {
        u64 v139 = At<u64>((void*)v7, 0x0);  // warm 1
        u64 v140 = At<u64>((void*)v139, 0x8);  // warm 1
        ((u64 (*)(u64))v140)(v7);  // warm 1
    }
}
