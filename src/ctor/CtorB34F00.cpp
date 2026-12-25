// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv REAL-EQUAL (73 %, the rest are moves of empty temporaries, heap-grown pools and global
// refcounts) with tools/synth/CtorB34F00.py; the node values reach only Fn_71001392A0, checked by running it
// natively (--native ...,0x71001392A0: a broken node value shows in the built object, the correct code only
// differs in frame addresses).
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Pair2 {
    u64 x, y;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern ENGINE_API u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 G_71017778C8[] __asm__("g_71017778C8");
extern u8 G_7101777908[] __asm__("g_7101777908");
extern ENGINE_API u8 G_7101785000[] __asm__("g_7101785000");
extern u8 G_71017D5478[] __asm__("g_71017D5478");
extern ENGINE_API u8 Got_71018231E8[];  // GOT entry 0x71018231E8
extern u8 G_7101823AA8[] __asm__("g_7101823AA8") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
Result Fn_71001392A0(void*, u64, u64, u64) __asm__("Fn_71001392A0");
void Fn_71001756D0(void*, u64, u64) __asm__("Fn_71001756D0");
void Fn_7100186000(void*, u64, void*) __asm__("Fn_7100186000");
void Fn_7100186820(void*, u64) __asm__("Fn_7100186820");
Result Fn_7100ACC1C0(u32, u64) __asm__("Fn_7100ACC1C0");
u64 Fn_7100D9C190() __asm__("Fn_7100D9C190");
void Fn_7100FD6240(void*, u64, u64, u64, u64, u64) __asm__("Fn_7100FD6240");
void Fn_7100FD625C(void*, void*, void*, void*, void*) __asm__("Fn_7100FD625C");
void Fn_AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_InitA838C0(void*, u64, f32, f32) __asm__("_Z10InitA838C0P9ObjA838C0mff");
Result Fn_InitC33070(void*, u64, u64) __asm__("_Z10InitC33070P9ObjC33070mm");
void Fn_SmallByteBuffer186660_Resize(void*, u64) __asm__("_ZN21SmallByteBuffer1866606ResizeEm");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjB34F00 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x8];
    u8 mUnk34;  // 0x34
    u8 mUnk35;  // 0x35
    u8 mPad36[0x2];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    void* mUnk50;  // 0x50
    u8 mPad58[0x30];
    u8 mUnk88;  // 0x88
    u8 mPad89[0x7];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x7];
    u64 mUnk98;  // 0x98
    u8 mUnkA0;  // 0xA0
    u8 mPadA1[0x7];
    u64 mUnkA8;  // 0xA8
    u8 mUnkB0;  // 0xB0
    u8 mPadB1[0x8F];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u32 mUnk190;  // 0x190
    u32 mUnk194;  // 0x194
    u8 mUnk198;  // 0x198
    u8 mUnk199;  // 0x199
    u8 mUnk19A;  // 0x19A
    u8 mPad19B[0x1];
    u32 mUnk19C;  // 0x19C
};

void Fn_7100B34F00(ObjB34F00* self, u64 a1, u64 a2, u8* a3, u8* a4) __asm__("Fn_7100B34F00");

// 0x7100B34F00
void Fn_7100B34F00(ObjB34F00* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    // frame: entry sp - 0x590
    alignas(16) u8 frame[0x590];
    u64 v0 = At<u64>(a4, 0x0);
    u64 v1 = At<u64>(a4, 0x8);
    At<u64>(frame, 0x4F8) = a1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk20 = v1;
    self->mUnk10 = 0x0;
    self->mUnk18 = v0;
    self->mUnk00 = (G_7101785000 + 0x10);
    self->mUnk08 = 0x0;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk28 = (u32)a2;
    self->mUnk34 = 0x0;
    At<u64>(self, 0x2C) = 0xFFFFFFFFFFFFFFFF;
    u32 v2 = (u32)self->mUnk35;
    u32 t8 = (u32)(v2 & 0xF0u);
    self->mUnk35 = (u8)t8;
    u32 m5;
    u32 t10 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t10;
    if (!((s32)m5 > (s32)0x0u)) {
        u64 v3 = At<u64>((void*)v1, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x8);
        ((void (*)(u64))v4)(v1);
    }
    self->mUnk00 = G_71017D5478;
    u64 v5 = At<u64>(G_71013C2E70, 0);
    u64 v6 = At<u64>(G_71013C2E70, 0x8);
    u64 v7 = At<u64>(G_71013C2E70, 0x10);
    self->mUnk38 = v5;
    self->mUnk40 = v6;
    self->mUnk48 = v7;
    Fn_AssetRef_C1ERKS_((frame + 0x50), (u8*)a3 + 0x8);
    At<u64>(frame, 0x60) = 0x0;
    Fn_memcpy((u8*)self + 0x58, G_71013C0168, 0x30);
    u64 v8 = At<u64>(G_7101823AA8, 0);
    self->mUnk50 = (u8*)v8 + 0x10;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    Fn_AssetRef_C1ERKS_((u8*)self + 0x98, (frame + 0x50));
    u32 v9 = (u32)self->mUnkA0;
    self->mUnkA8 = 0x0;
    if (!(v9 != 0)) {
        u64 v10 = self->mUnk98;
        Fn_AcquireAsset(v10);
        self->mUnkA0 = 0x1;
    }
    self->mUnkB0 = 0x0;
    Fn_memset((u8*)self + 0xB8, 0x0, 0x83);
    Fn_7100019F00((frame + 0x50));
    self->mUnk140 = 0x0;
    At<void*>(frame, 0x28) = (u8*)self + 0x178;
    self->mUnk168 = 0x0;
    self->mUnk170 = 0x0;
    self->mUnk158 = 0x0;
    self->mUnk160 = 0x0;
    self->mUnk148 = 0x0;
    self->mUnk150 = 0x0;
    new ((u8*)self + 0x178) Result(Fn_InitC33070((u8*)a3 + 0x30, 0x80, 0x1));
    u64 v11 = At<u64>(a3, 0x84);
    u32 v12 = At<u32>(a3, 0x8C);
    self->mUnk194 = 0x0;
    self->mUnk190 = v12;
    self->mUnk188 = v11;
    u32 v13 = (u32)At<u8>(a3, 0x98);
    self->mUnk199 = 0x1;
    u32 t13 = (u32)((v13 >> 3) & 0x1);
    self->mUnk198 = (u8)t13;
    u32 v14 = (u32)At<u8>(a3, 0x98);
    self->mUnk19C = 0x0;
    u32 t14 = (u32)((v14 >> 4) & 0x1);
    self->mUnk19A = (u8)t14;
    u32 v15 = At<u32>(a3, 0x40);
    f32 m33;
    if (v15 == 0) {
        m33 = 0.0f;  // cold
    } else {
        u32 t15 = (u32)(v15 - 0x1u);
        u64 v16 = At<u64>(a3, 0x48);
        u64 t16 = (u64)((u64)(s64)(s32)t15 * (u64)(s64)(s32)0x1Cu);
        u64 t17 = (u64)((u8*)v16) + t16;
        f32 v17 = At<f32>((void*)t17, 0x0);
        m33 = v17;
    }
    f32 v18 = At<f32>(a3, 0x18);
    At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, m33);
    At<u64>(frame, 0x38) = 0x0;
    u32 v19 = (u32)At<u8>(a3, 0x98);
    f32 m42;
    f32 m43;
    if (((v19 >> 5) & 1) != 0) {
        f32 v20 = At<f32>(a3, 0x90);
        f32 v21 = At<f32>(a3, 0x94);
        f32 v22 = At<f32>(G_71013BEF18, 0);
        f32 t18 = __builtin_fabsf(v20 - v21);
        f32 v23 = At<f32>(G_71013BEEAC, 0);
        f32 t19 = v21 + v22;
        f32 t20 = (t18 < v23) ? t19 : v21;
        f32 t21 = v20 - t20;
        f32 t22 = -(t20);
        f32 t23 = t22 / t21;
        f32 t24 = 1.0f / t21;
        m42 = t23;
        m43 = t24;
    } else {
        m42 = 0.0f;
        m43 = 0.0f;
    }
    u64 v24 = At<u64>(frame, 0x30);
    u64 v25 = At<u64>(frame, 0x38);
    v4f t25 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 v26 = At<f32>(a3, 0x1C);
    f32 v27 = At<f32>(a3, 0x20);
    f32 v28 = At<f32>(a3, 0x24);
    f32 v29 = At<f32>(a3, 0x28);
    At<u64>(frame, 0x50) = 0x0;
    At<u32>(frame, 0x58) = 0x0;
    At<u8>(frame, 0x5C) = 0x0;
    At<u32>(frame, 0x60) = 0x0;
    v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 0), t25, 0);
    At<u8>(frame, 0x64) = 0x0;
    At<u64>(frame, 0x470) = 0x0;
    At<u64>(frame, 0x478) = 0x0;
    v4f t27 = vcombine_f32(vrecpe_f32(vget_low_f32(t26)), vdup_n_f32(0));
    At<void*>(frame, 0x480) = (frame + 0x6C);
    At<u32>(frame, 0x68) = 0x0;
    At<u32>(frame, 0x488) = 0x0;
    v4f t28 = vcombine_f32(vrecps_f32(vget_low_f32(t27), vget_low_f32(t26)), vdup_n_f32(0));
    v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t28)), vdup_n_f32(0));
    v4f t30 = vcombine_f32(vrecps_f32(vget_low_f32(t29), vget_low_f32(t26)), vdup_n_f32(0));
    v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t30)), vdup_n_f32(0));
    At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t31), 0);
    At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t31), 1);
    Fn_SmallByteBuffer186660_Resize((frame + 0x60), 0x18);
    u64 v30 = At<u64>(frame, 0x480);
    u64 v31 = At<u64>(frame, 0x10);
    u64 v32 = At<u64>(frame, 0x18);
    At<void*>((void*)v30, 0x0) = G_71017778C8;
    At<u64>((void*)v30, 0x8) = 0xFFFF00010000004E;
    At<u16>((void*)v30, 0x10) = 0x0;
    At<u32>((void*)v30, 0x14) = (u32)v31;
    u32 v33 = At<u32>(frame, 0x58);
    u32 m45;
    if (v33 == 0) {
        m45 = 0x1;
    } else {
        u64 v34 = At<u64>(frame, 0x50);
        u64 v35 = At<u64>(frame, 0x480);
        u64 t32 = (u64)(v35 + v34);
        At<u16>((void*)t32, 0xE) = 0x0;
        At<u64>(frame, 0x50) = 0x0;
        u32 v36 = At<u32>(frame, 0x58);
        u32 t33 = (u32)(v36 + 0x1u);
        m45 = t33;
    }
    f32 t34 = v29 * v18;
    f32 t35 = v29 * v26;
    At<void*>(frame, 0x10) = (u8*)self + 0x140;
    At<u32>(frame, 0x58) = m45;
    f32 t36 = v29 * v27;
    u64 v37 = self->mUnk178;
    u64 v38 = self->mUnk180;
    At<u64>(frame, 0x490) = v37;
    At<u64>(frame, 0x498) = v38;
    __atomic_add_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u8>(frame, 0x4C0) = 0x0;
    At<u8>(frame, 0x4E0) = 0x0;
    Fn_7100186000((frame + 0x50), 0x10, (frame + 0x490));
    u32 v39 = (u32)At<u8>(frame, 0x4E0);
    if (v39 != 0) {
        u64 v40 = At<u64>(frame, 0x4D0);  // cold
        u32 m50;  // cold
        u32 t42 = __atomic_sub_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m50 = t42;  // cold
        if (!((s32)m50 > (s32)0x0u)) {  // cold
            u64 v41 = At<u64>(frame, 0x4D0);  // cold
            u64 v42 = At<u64>((void*)v41, 0x0);  // cold
            u64 v43 = At<u64>((void*)v42, 0x8);  // cold
            ((void (*)(u64))v43)(v41);  // cold
        }
    }
    u64 v44 = At<u64>(frame, 0x498);
    u32 m70;
    u32 t46 = __atomic_sub_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m70 = t46;
    if ((s32)m70 <= (s32)0x0u) {
        u64 v45 = At<u64>(frame, 0x498);  // cold
        u64 v46 = At<u64>((void*)v45, 0x0);  // cold
        u64 v47 = At<u64>((void*)v46, 0x8);  // cold
        ((void (*)(u64))v47)(v45);  // cold
    }
    __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(frame, 0x490) = 0x0;
    At<void*>(frame, 0x498) = G_7101825338;
    __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
    At<u8>(frame, 0x4C0) = 0x0;
    At<u8>(frame, 0x4E0) = 0x0;
    Fn_7100186000((frame + 0x50), 0x2, (frame + 0x490));
    u32 v48 = (u32)At<u8>(frame, 0x4E0);
    if (v48 != 0) {
        u64 v49 = At<u64>(frame, 0x4D0);  // cold
        u32 m85;  // cold
        u32 t58 = __atomic_sub_fetch((u32*)((u8*)v49 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m85 = t58;  // cold
        if (!((s32)m85 > (s32)0x0u)) {  // cold
            u64 v50 = At<u64>(frame, 0x4D0);  // cold
            u64 v51 = At<u64>((void*)v50, 0x0);  // cold
            u64 v52 = At<u64>((void*)v51, 0x8);  // cold
            ((void (*)(u64))v52)(v50);  // cold
        }
    }
    u64 v53 = At<u64>(frame, 0x498);
    u32 m105;
    u32 t62 = __atomic_sub_fetch((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m105 = t62;
    if ((s32)m105 <= (s32)0x0u) {
        u64 v54 = At<u64>(frame, 0x498);  // cold
        u64 v55 = At<u64>((void*)v54, 0x0);  // cold
        u64 v56 = At<u64>((void*)v55, 0x8);  // cold
        ((void (*)(u64))v56)(v54);  // cold
    }
    u64 v57 = (u64)(s32)At<u32>(frame, 0x60);
    u32 v58 = (u32)At<u8>(frame, 0x64);
    u64 t65 = (u64)((u64)((u64)v57 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
    u64 t66 = (u64)(t65 + 0x28ull);
    u64 m140;
    if (v58 != 0) {
        u64 v59 = (u64)(s32)At<u32>(frame, 0x474);  // cold
        u64 m121;  // cold
        if (t66 <= v59) {  // cold
            m121 = t66;  // cold
        } else {
            u64 t67 = (u64)(v59 << 1);  // cold
            At<u64>(frame, 0x8) = t66;  // cold
            u64 v60 = At<u64>(frame, 0x8);  // cold
            u64 t68 = (u64)(v60 - v57);  // cold
            u64 t69 = (u64)((t68 > t67) ? t68 : t67);  // cold
            u64 v61 = At<u64>(frame, 0x8);  // cold
            u64 l0 = t69;  // cold
            for (;;) {  // cold
                u64 t70 = (u64)(l0 << 1);  // cold
                if (l0 < v61) {  // cold
                    l0 = t70;  // cold
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100186820((frame + 0x60), l0);  // cold
            u64 v62 = At<u64>(frame, 0x8);  // cold
            m121 = v62;  // cold
        }
        m140 = m121;  // cold
    } else {
        u64 m131;
        if (t66 > 0x400ull) {
            At<u64>(frame, 0x8) = t66;  // cold
            u64 v63 = At<u64>(frame, 0x8);  // cold
            u64 t71 = (u64)(v63 - v57);  // cold
            u64 t72 = (u64)((t71 > 0x800ull) ? t71 : 0x800ull);  // cold
            u64 v64 = At<u64>(frame, 0x8);  // cold
            u64 l1 = t72;  // cold
            for (;;) {  // cold
                u64 t73 = (u64)(l1 << 1);  // cold
                if (l1 < v64) {  // cold
                    l1 = t73;  // cold
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100186820((frame + 0x60), l1);  // cold
            u64 v65 = At<u64>(frame, 0x8);  // cold
            m131 = v65;  // cold
        } else {
            m131 = t66;
        }
        m140 = m131;
    }
    Fn_SmallByteBuffer186660_Resize((frame + 0x60), m140);
    u64 v66 = At<u64>(frame, 0x480);
    u64 t74 = (u64)(v66 + t65);
    At<u16>((void*)t74, 0x10) = 0x0;
    At<f32>((void*)t74, 0x14) = t34;
    At<f32>((void*)t74, 0x18) = t35;
    At<void*>((void*)t74, 0x0) = G_7101777908;
    At<u64>((void*)t74, 0x8) = 0xFFFF00030000002F;
    At<f32>((void*)t74, 0x1C) = t36;
    At<f32>((void*)t74, 0x20) = v28;
    u32 v67 = At<u32>(frame, 0x58);
    u32 m144;
    if (v67 == 0) {
        m144 = 0x1;
    } else {
        u64 v68 = At<u64>(frame, 0x50);
        u64 v69 = At<u64>(frame, 0x480);
        u64 t75 = (u64)(v69 + v68);
        At<u16>((void*)t75, 0xE) = (u16)(u32)t65;
        u64 t76 = (u64)((u64)((u64)v57 + 0x7) & 0xFFF8ull);
        At<u64>(frame, 0x50) = t76;
        u32 v70 = At<u32>(frame, 0x58);
        u32 t77 = (u32)(v70 + 0x1u);
        m144 = t77;
    }
    At<u32>(frame, 0x58) = m144;
    u32 m147;
    u32 t79 = __atomic_sub_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
    m147 = t79;
    if ((s32)m147 <= (s32)0x0u) {
        u64 v71 = At<u64>(G_7101825338, 0);  // cold
        u64 v72 = At<u64>((void*)v71, 0x8);  // cold
        ((void (*)(void*))v72)(G_7101825338);  // cold
    }
    u32 v73 = (u32)At<u8>(a3, 0x70);
    if (!(v73 == 0)) {
        u32 v74 = (u32)At<u8>(a3, 0x98);
        Fn_7100FD6240((frame + 0x490), (u64)v74, 0x0, 0x0, 0x0, 0x0);
        At<u32>(frame, 0x4C) = 0x6C;
        Fn_7100FD625C((frame + 0x50), (frame + 0x4C), (u8*)a3 + 0x60, (frame + 0x490), (u8*)a3 + 0x78);
    }
    if (!(((v19 >> 5) & 1) == 0)) {
        u64 v75 = (u64)(s32)At<u32>(frame, 0x60);
        u32 v76 = (u32)At<u8>(frame, 0x64);
        u64 t82 = (u64)((u64)((u64)v75 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
        u64 t83 = (u64)(t82 + 0x28ull);
        if (v76 != 0) {
            u64 v77 = (u64)(s32)At<u32>(frame, 0x474);  // cold
            if (!(t83 <= v77)) {  // cold
                u64 t84 = (u64)(v77 << 1);  // cold
                u64 t85 = (u64)(t83 - v75);  // cold
                u64 t86 = (u64)((t85 > t84) ? t85 : t84);  // cold
                u64 l2 = t86;  // cold
                for (;;) {  // cold
                    u64 t87 = (u64)(l2 << 1);  // cold
                    if (l2 < t83) {  // cold
                        l2 = t87;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                Fn_7100186820((frame + 0x60), l2);  // cold
            }
        } else {
            if (t83 > 0x400ull) {
                u64 t88 = (u64)(t83 - v75);  // cold
                u64 t89 = (u64)((t88 > 0x800ull) ? t88 : 0x800ull);  // cold
                u64 l3 = t89;  // cold
                for (;;) {  // cold
                    u64 t90 = (u64)(l3 << 1);  // cold
                    if (l3 < t83) {  // cold
                        l3 = t90;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                Fn_7100186820((frame + 0x60), l3);  // cold
            }
        }
        Fn_SmallByteBuffer186660_Resize((frame + 0x60), t83);
        u64 v78 = At<u64>(frame, 0x480);
        u64 t91 = (u64)(v78 + t82);
        At<u64>((void*)t91, 0x8) = 0xFFFF000300000030;
        At<u16>((void*)t91, 0x10) = 0x0;
        At<f32>((void*)t91, 0x14) = m42;
        At<f32>((void*)t91, 0x18) = m43;
        At<u64>((void*)t91, 0x1C) = 0x0;
        At<void*>((void*)t91, 0x0) = G_7101777908;
        u32 v79 = At<u32>(frame, 0x58);
        u32 m196;
        if (v79 == 0) {
            m196 = 0x1;
        } else {
            u64 v80 = At<u64>(frame, 0x50);
            u64 v81 = At<u64>(frame, 0x480);
            u64 t92 = (u64)(v81 + v80);
            At<u16>((void*)t92, 0xE) = (u16)(u32)t82;
            u64 t93 = (u64)((u64)((u64)v75 + 0x7) & 0xFFF8ull);
            At<u64>(frame, 0x50) = t93;
            u32 v82 = At<u32>(frame, 0x58);
            u32 t94 = (u32)(v82 + 0x1u);
            m196 = t94;
        }
        At<u32>(frame, 0x58) = m196;
    }
    u64 r24 = Fn_7100D9C190();
    new ((frame + 0x490)) Result(Fn_71001392A0((frame + 0x50), r24, 0x0, 0x0));
    u64 v83 = At<u64>(frame, 0x490);
    At<u64>(frame, 0x490) = 0x0;
    u64 v84 = self->mUnk150;
    if (!(v84 == v83)) {
        self->mUnk150 = v83;
        if (!(v84 == 0)) {
            u64 v85 = At<u64>((void*)v84, 0x0);
            u64 v86 = At<u64>((void*)v85, 0x8);
            ((void (*)(u64))v86)(v84);
            u64 v87 = At<u64>(frame, 0x490);
            if (!(v87 == 0)) {
                At<u64>(frame, 0x490) = 0x0;
                u64 v88 = At<u64>((void*)v87, 0x0);
                u64 v89 = At<u64>((void*)v88, 0x8);
                ((void (*)(u64))v89)(v87);
            }
        }
    }
    u64 v90 = self->mUnk150;
    u64 v91 = At<u64>((void*)v90, 0x0);
    u64 v92 = At<u64>((void*)v91, 0x18);
    u64 r28 = ((u64 (*)(u64, u64))v92)(v90, 0x2);
    self->mUnk168 = r28;
    u64 v93 = self->mUnk150;
    u64 v94 = At<u64>((void*)v93, 0x0);
    u64 v95 = At<u64>((void*)v94, 0x20);
    Pair2 p29 = ((Pair2 (*)(u64, u64))v95)(v93, 0x6C);
    u64 r29 = p29.x;
    u64 y29 = p29.y;
    u32 v96 = At<u32>(frame, 0x58);
    self->mUnk170 = r29;
    if (!(v96 == 0)) {
        u64 v97 = At<u64>(frame, 0x480);
        if (!(v97 == 0)) {
            u64 l4 = v97;
            u64 l5 = y29;
            for (;;) {
                u64 v98 = At<u64>((void*)l4, 0x0);
                u32 v99 = (u32)At<u16>((void*)l4, 0xE);
                u64 v100 = At<u64>(frame, 0x480);
                u64 t95 = (u64)(v100 + (u64)v99);
                u64 v101 = At<u64>((void*)v98, 0x0);
                Pair2 p30 = ((Pair2 (*)(u64))v101)(l4);
                u64 r30 = p30.x;
                u64 y30 = p30.y;
                if (((u64)v99 != 0xFFFFull) ? v100 != 0x0ull : 0) {
                    u64 nl4 = t95;
                    u64 nl5 = y30;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v102 = At<u64>(frame, 0x478);
    u64 m264;
    if (v102 != 0) {
        u64 v103 = At<u64>(G_710182C348, 0x10);
        u64 v104 = At<u64>(G_710182C348, 0);
        u64 t96 = (u64)(v102 - v104);
        u64 t97 = (u64)(t96 >> 17);
        u64 t98 = (u64)(t97 & 0x7FFFFFFFFFF8ull);
        u64 t99 = (u64)((u8*)v103) + t98;
        u64 v105 = At<u64>((void*)t99, 0x0);
        u64 v106 = At<u64>(G_710182C348, 0x20);
        u64 t100 = (u64)((v105 == 0x0ull) ? v106 : v105);
        u64 m256;
        if (t100 == 0) {
            m256 = v102;
        } else {
            u64 v107 = At<u64>((void*)t100, 0x0);
            u64 v108 = At<u64>((void*)v107, 0x30);
            Pair2 p31 = ((Pair2 (*)(u64, u64))v108)(t100, v102);
            u64 r31 = p31.x;
            u64 y31 = p31.y;
            m256 = y31;
        }
        m264 = m256;
    } else {
        m264 = v102;
    }
    u32 v109 = (u32)At<u8>(a3, 0x98);
    u32 t101 = (u32)((v109 >> 5) & 0x1);
    new ((frame + 0x50)) Result(Fn_7100ACC1C0((u64)t101, m264));
    u64 v110 = At<u64>(frame, 0x10);
    u64 v111 = At<u64>(frame, 0x50);
    At<u64>(frame, 0x50) = 0x0;
    u64 v112 = At<u64>((void*)v110, 0x0);
    if (!(v112 == v111)) {
        At<u64>((void*)v110, 0x0) = v111;
        if (!(v112 == 0)) {
            u64 v113 = At<u64>((void*)v112, 0x0);
            u64 v114 = At<u64>((void*)v113, 0x8);
            ((void (*)(u64))v114)(v112);
            u64 v115 = At<u64>(frame, 0x50);
            if (!(v115 == 0)) {
                At<u64>(frame, 0x50) = 0x0;
                u64 v116 = At<u64>((void*)v115, 0x0);
                u64 v117 = At<u64>((void*)v116, 0x8);
                ((void (*)(u64))v117)(v115);
            }
        }
    }
    At<u64>(frame, 0x50) = 0x0;
    At<u32>(frame, 0x58) = 0x0;
    At<u8>(frame, 0x5C) = 0x0;
    At<u32>(frame, 0x60) = 0x0;
    At<u8>(frame, 0x64) = 0x0;
    At<u64>(frame, 0x470) = 0x0;
    At<u64>(frame, 0x478) = 0x0;
    At<void*>(frame, 0x480) = (frame + 0x6C);
    At<u32>(frame, 0x68) = 0x0;
    At<u32>(frame, 0x488) = 0x0;
    Fn_SmallByteBuffer186660_Resize((frame + 0x60), 0x28);
    u64 v118 = At<u64>(frame, 0x480);
    At<u64>((void*)v118, 0x8) = 0xFFFF00030000002F;
    At<u16>((void*)v118, 0x10) = 0x0;
    At<void*>((void*)v118, 0x0) = G_7101777908;
    u64 v119 = At<u64>(a3, 0x18);
    u64 v120 = At<u64>(a3, 0x20);
    At<u64>((void*)v118, 0x1C) = v120;
    At<u64>((void*)v118, 0x14) = v119;
    u32 v121 = At<u32>(frame, 0x58);
    u32 m289;
    if (v121 == 0) {
        m289 = 0x1;
    } else {
        u64 v122 = At<u64>(frame, 0x50);
        u64 v123 = At<u64>(frame, 0x480);
        u64 t102 = (u64)(v123 + v122);
        At<u16>((void*)t102, 0xE) = 0x0;
        At<u64>(frame, 0x50) = 0x0;
        u32 v124 = At<u32>(frame, 0x58);
        u32 t103 = (u32)(v124 + 0x1u);
        m289 = t103;
    }
    At<u32>(frame, 0x58) = m289;
    if (!(((v19 >> 5) & 1) == 0)) {
        u64 v125 = (u64)(s32)At<u32>(frame, 0x60);
        u32 v126 = (u32)At<u8>(frame, 0x64);
        u64 t104 = (u64)((u64)((u64)v125 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
        u64 t105 = (u64)(t104 + 0x28ull);
        if (v126 != 0) {
            u64 v127 = (u64)(s32)At<u32>(frame, 0x474);  // cold
            if (!(t105 <= v127)) {  // cold
                u64 t106 = (u64)(v127 << 1);  // cold
                u64 t107 = (u64)(t105 - v125);  // cold
                u64 t108 = (u64)((t107 > t106) ? t107 : t106);  // cold
                u64 l6 = t108;  // cold
                for (;;) {  // cold
                    u64 t109 = (u64)(l6 << 1);  // cold
                    if (l6 < t105) {  // cold
                        l6 = t109;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                Fn_7100186820((frame + 0x60), l6);  // cold
            }
        } else {
            if (t105 > 0x400ull) {
                u64 t110 = (u64)(t105 - v125);  // cold
                u64 t111 = (u64)((t110 > 0x800ull) ? t110 : 0x800ull);  // cold
                u64 l7 = t111;  // cold
                for (;;) {  // cold
                    u64 t112 = (u64)(l7 << 1);  // cold
                    if (l7 < t105) {  // cold
                        l7 = t112;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                Fn_7100186820((frame + 0x60), l7);  // cold
            }
        }
        Fn_SmallByteBuffer186660_Resize((frame + 0x60), t105);
        u64 v128 = At<u64>(frame, 0x480);
        u64 t113 = (u64)(v128 + t104);
        At<u64>((void*)t113, 0x8) = 0xFFFF000300000030;
        At<u16>((void*)t113, 0x10) = 0x0;
        At<f32>((void*)t113, 0x14) = m42;
        At<f32>((void*)t113, 0x18) = m43;
        At<u64>((void*)t113, 0x1C) = 0x0;
        At<void*>((void*)t113, 0x0) = G_7101777908;
        u32 v129 = At<u32>(frame, 0x58);
        u32 m320;
        if (v129 == 0) {
            m320 = 0x1;
        } else {
            u64 v130 = At<u64>(frame, 0x50);
            u64 v131 = At<u64>(frame, 0x480);
            u64 t114 = (u64)(v131 + v130);
            At<u16>((void*)t114, 0xE) = (u16)(u32)t104;
            u64 t115 = (u64)((u64)((u64)v125 + 0x7) & 0xFFF8ull);
            At<u64>(frame, 0x50) = t115;
            u32 v132 = At<u32>(frame, 0x58);
            u32 t116 = (u32)(v132 + 0x1u);
            m320 = t116;
        }
        At<u32>(frame, 0x58) = m320;
    }
    u64 v133 = (u64)Got_71018231E8;
    new ((frame + 0x490)) Result(Fn_71001392A0((frame + 0x50), v133, 0x0, 0x0));
    u64 v134 = At<u64>(frame, 0x490);
    At<u64>(frame, 0x490) = 0x0;
    u64 v135 = self->mUnk148;
    u64 m351;
    if (v135 == v134) {
        m351 = 0x0;
    } else {
        self->mUnk148 = v134;
        u64 m344;
        if (v135 == 0) {
            m344 = 0x0;
        } else {
            u64 v136 = At<u64>((void*)v135, 0x0);
            u64 v137 = At<u64>((void*)v136, 0x8);
            Pair2 p40 = ((Pair2 (*)(u64))v137)(v135);
            u64 r40 = p40.x;
            u64 y40 = p40.y;
            u64 v138 = At<u64>(frame, 0x490);
            u64 m338;
            if (v138 == 0) {
                m338 = y40;
            } else {
                At<u64>(frame, 0x490) = 0x0;
                u64 v139 = At<u64>((void*)v138, 0x0);
                u64 v140 = At<u64>((void*)v139, 0x8);
                Pair2 p41 = ((Pair2 (*)(u64))v140)(v138);
                u64 r41 = p41.x;
                u64 y41 = p41.y;
                m338 = y41;
            }
            m344 = m338;
        }
        m351 = m344;
    }
    u32 v141 = At<u32>(frame, 0x58);
    if (!(v141 == 0)) {
        u64 v142 = At<u64>(frame, 0x480);
        if (!(v142 == 0)) {
            u64 l8 = v142;
            u64 l9 = m351;
            for (;;) {
                u64 v143 = At<u64>((void*)l8, 0x0);
                u32 v144 = (u32)At<u16>((void*)l8, 0xE);
                u64 v145 = At<u64>(frame, 0x480);
                u64 t117 = (u64)(v145 + (u64)v144);
                u64 v146 = At<u64>((void*)v143, 0x0);
                Pair2 p42 = ((Pair2 (*)(u64))v146)(l8);
                u64 r42 = p42.x;
                u64 y42 = p42.y;
                if (((u64)v144 != 0xFFFFull) ? v145 != 0x0ull : 0) {
                    u64 nl8 = t117;
                    u64 nl9 = y42;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v147 = At<u64>(frame, 0x478);
    if (v147 != 0) {
        u64 v148 = At<u64>(G_710182C348, 0x10);  // warm 1
        u64 v149 = At<u64>(G_710182C348, 0);  // warm 1
        u64 t118 = (u64)(v147 - v149);  // warm 1
        u64 t119 = (u64)(t118 >> 17);  // warm 1
        u64 t120 = (u64)(t119 & 0x7FFFFFFFFFF8ull);  // warm 1
        u64 t121 = (u64)((u8*)v148) + t120;  // warm 1
        u64 v150 = At<u64>((void*)t121, 0x0);  // warm 1
        u64 v151 = At<u64>(G_710182C348, 0x20);  // warm 1
        u64 t122 = (u64)((v150 == 0x0ull) ? v151 : v150);  // warm 1
        if (!(t122 == 0)) {  // warm 1
            u64 v152 = At<u64>((void*)t122, 0x0);  // warm 1
            u64 v153 = At<u64>((void*)v152, 0x30);  // warm 1
            ((void (*)(u64, u64))v153)(t122, v147);  // warm 1
        }
    }
    f32 v154 = At<f32>(a3, 0x28);
    u64 v155 = At<u64>(frame, 0x28);
    u64 v156 = At<u64>(frame, 0x30);
    u64 v157 = At<u64>(frame, 0x38);
    Fn_InitA838C0((frame + 0x50), v155, __builtin_bit_cast(f32, (u32)v156), v154);
    u64 v158 = At<u64>(frame, 0x50);
    At<u64>(frame, 0x50) = 0x0;
    u64 v159 = self->mUnk158;
    if (!(v159 == v158)) {
        self->mUnk158 = v158;
        if (!(v159 == 0)) {
            u64 v160 = At<u64>((void*)v159, 0x0);
            u64 v161 = At<u64>((void*)v160, 0x8);
            ((void (*)(u64))v161)(v159);
            u64 v162 = At<u64>(frame, 0x50);
            if (!(v162 == 0)) {
                At<u64>(frame, 0x50) = 0x0;
                u64 v163 = At<u64>((void*)v162, 0x0);
                u64 v164 = At<u64>((void*)v163, 0x8);
                ((void (*)(u64))v164)(v162);
            }
        }
    }
    u64 v165 = At<u64>(frame, 0x30);
    u64 v166 = At<u64>(frame, 0x38);
    Fn_InitA838C0((frame + 0x50), v155, __builtin_bit_cast(f32, (u32)v165), 0.0f);
    u64 v167 = At<u64>(frame, 0x50);
    At<u64>(frame, 0x50) = 0x0;
    u64 v168 = self->mUnk160;
    if (!(v168 == v167)) {
        self->mUnk160 = v167;
        if (!(v168 == 0)) {
            u64 v169 = At<u64>((void*)v168, 0x0);
            u64 v170 = At<u64>((void*)v169, 0x8);
            ((void (*)(u64))v170)(v168);
            u64 v171 = At<u64>(frame, 0x50);
            if (!(v171 == 0)) {
                At<u64>(frame, 0x50) = 0x0;
                u64 v172 = At<u64>((void*)v171, 0x0);
                u64 v173 = At<u64>((void*)v172, 0x8);
                ((void (*)(u64))v173)(v171);
            }
        }
    }
    u64 v174 = At<u64>(frame, 0x4F8);
    Fn_71001756D0((u8*)self + 0x50, v174, 0x0);
}
