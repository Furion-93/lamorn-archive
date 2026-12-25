// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100349C1C[] __asm__("g_7100349C1C");
extern u8 G_7101AACF40[] __asm__("g_7101AACF40") __attribute__((aligned(8)));
extern u8 G_7101AACF48[] __asm__("g_7101AACF48") __attribute__((aligned(8)));
extern u8 G_7101AACF4C[] __asm__("g_7101AACF4C") __attribute__((aligned(4)));
extern u8 G_7101AACF84[] __asm__("g_7101AACF84") __attribute__((aligned(4)));
extern u8 G_7101AACF88[] __asm__("g_7101AACF88") __attribute__((aligned(8)));
extern u8 G_7101AACF8C[] __asm__("g_7101AACF8C") __attribute__((aligned(4)));
extern u8 G_7101AACF90[] __asm__("g_7101AACF90") __attribute__((aligned(8)));
Floats2f Fn_7100065950(void*, void*, u64, void*) __asm__("Fn_7100065950");
u64 Fn_7100AFED58(u64, u64, u64, void*) __asm__("Fn_7100AFED58");
void Fn_7100D21760(u64, u64, u64, u64, void*, u64, f32, f32) __asm__("Fn_7100D21760");

struct ObjB3B838 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x290];
    u32 mUnk2C8;  // 0x2C8
    u8 mPad2CC[0x35C];
    u32 mUnk628;  // 0x628
};

u64 Fn_7100B3B838(ObjB3B838* self, u8* a1) __asm__("Fn_7100B3B838");

// 0x7100B3B838
u64 Fn_7100B3B838(ObjB3B838* self, u8* a1) {
    alignas(16) u8 frame[0x130];
    u32 v0 = self->mUnk628;
    At<void*>(frame, 0x30) = a1;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((u64)((u64)a1 + 0x38) + (t0 << 4));
    u64 t2 = (u64)((u8*)t1) + 0x570128ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    u64 r0 = ((u64 (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x2E8);
    u64 v5 = self->mUnk10;
    u32 v6 = At<u32>(G_7101AACF48, 0);
    u32 v7 = At<u32>(G_7101AACF88, 0);
    u64 v8 = At<u64>((void*)v4, 0x0);
    At<void*>(frame, 0x48) = (frame + 0xA0);
    u64 v9 = self->mUnk30;
    At<void*>(frame, 0xA0) = (u8*)v5 + 0x40;
    u64 v10 = At<u64>((void*)v5, 0x58);
    At<void*>(frame, 0xA8) = self;
    At<void*>(frame, 0xB0) = (u8*)a1 + 0x38;
    u64 v11 = (u64)(s32)At<u32>((void*)v5, 0x50);
    At<u64>(frame, 0xC0) = 0x0;
    At<u8>(frame, 0x68) = 0x0;
    At<u64>(frame, 0x20) = v9;
    At<u64>(frame, 0x28) = v8;
    u32 v12 = At<u32>(G_7101AACF84, 0);
    u32 v13 = At<u32>(G_7101AACF40, 0);
    u32 v14 = At<u32>(G_7101AACF40, 0x4);
    u64 t3 = (u64)(v10 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x30u);
    At<u32>(frame, 0x70) = 0xFFFFFFFF;
    u32 v15 = At<u32>(G_7101AACF8C, 0);
    At<u64>(frame, 0x78) = 0x0;
    At<u64>(frame, 0x80) = 0x0;
    At<u64>(frame, 0x38) = v10;
    At<u64>(frame, 0x40) = t3;
    At<u32>(frame, 0x98) = 0xFFFFFFFF;
    At<u32>(frame, 0xB8) = v12;
    u32 v16 = At<u32>(G_7101AACF90, 0);
    At<u32>(frame, 0x1C) = v16;
    u32 v17 = At<u32>(G_7101AACF4C, 0);
    At<u64>(frame, 0x88) = 0x0;
    At<u64>(frame, 0x90) = 0x0;
    At<u64>(frame, 0x8) = (u64)v14;
    At<u64>(frame, 0x10) = (u64)v17;
    u64 m16;
    if ((u32)v11 == 0) {
        m16 = r0;
    } else {
        Floats2f r1 = Fn_7100065950((frame + 0xA0), (frame + 0x38), t3, (frame + 0x50));
        u64 v18 = At<u64>(frame, 0x38);
        u64 v19 = At<u64>(frame, 0x40);
        u64 m10;
        if (v18 == v19) {
            m10 = 0x0;
        } else {
            u32 v20 = At<u32>(frame, 0x98);
            u64 m4;
            if ((u32)(v20 + 0x1u) == 0) {
                m4 = 0x0;
            } else {
                u64 v21 = At<u64>(frame, 0x20);
                u64 v22 = At<u64>(frame, 0x28);
                u64 v23 = At<u64>((void*)v22, 0x8);
                u64 v24 = (u64)(s32)self->mUnk2C8;
                u64 t4 = (u64)((u64)((u64)self + 0x2D0) + (u64)(s64)(s32)(u32)v24 * (u64)(s64)(s32)0x68u);
                Fn_7100D21760(t4, (u64)v20, v23, 0x1, (u8*)v21 + 0x278, (u64)v13, r1.f0, r1.f1);
                u64 v25 = (u64)(s32)self->mUnk2C8;
                u64 v26 = At<u64>(frame, 0x30);
                At<u64>(frame, 0x48) = 0x0;
                At<u64>(frame, 0x50) = 0x0;
                u32 t5 = (u32)((u32)v25 + 0x1u);
                self->mUnk2C8 = t5;
                u64 t6 = (u64)((u64)((u64)self + 0x2D0) + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0x68u);
                At<void*>(frame, 0x38) = self;
                At<void*>(frame, 0x40) = G_7100349C1C;
                u64 r3 = Fn_7100AFED58(t6, v26, (u64)v20, (frame + 0x38));
                m4 = r3;
            }
            m10 = m4;
        }
        m16 = m10;
    }
    u64 v27 = self->mUnk10;
    At<u32>(frame, 0xB8) = v15;
    At<void*>(frame, 0x48) = (frame + 0xA0);
    u64 v28 = At<u64>((void*)v27, 0x58);
    u64 v29 = (u64)(s32)At<u32>((void*)v27, 0x50);
    At<u64>(frame, 0xC0) = 0x0;
    At<void*>(frame, 0xA8) = self;
    At<void*>(frame, 0xB0) = (u8*)a1 + 0x38;
    u64 t7 = (u64)(v28 + (u64)(s64)(s32)(u32)v29 * (u64)(s64)(s32)0x30u);
    At<u8>(frame, 0x68) = 0x0;
    At<u32>(frame, 0x70) = 0xFFFFFFFF;
    At<void*>(frame, 0xA0) = (u8*)v27 + 0x40;
    At<u64>(frame, 0x78) = 0x0;
    At<u64>(frame, 0x80) = 0x0;
    At<u32>(frame, 0x98) = 0xFFFFFFFF;
    At<u64>(frame, 0x88) = 0x0;
    At<u64>(frame, 0x90) = 0x0;
    At<u64>(frame, 0x38) = v28;
    At<u64>(frame, 0x40) = t7;
    u64 m36;
    if ((u32)v29 == 0) {
        m36 = m16;
    } else {
        Floats2f r4 = Fn_7100065950((frame + 0xA0), (frame + 0x38), t7, (frame + 0x50));
        u64 v30 = At<u64>(frame, 0x38);
        u64 v31 = At<u64>(frame, 0x40);
        u64 m29;
        if (v30 == v31) {
            m29 = 0x0;
        } else {
            u32 v32 = At<u32>(frame, 0x98);
            u64 m22;
            if ((u32)(v32 + 0x1u) == 0) {
                m22 = 0x0;
            } else {
                u64 v33 = At<u64>(frame, 0x20);
                u64 v34 = At<u64>(frame, 0x28);
                u64 v35 = At<u64>((void*)v34, 0x8);
                u64 v36 = (u64)(s32)self->mUnk2C8;
                u64 t8 = (u64)((u64)((u64)self + 0x2D0) + (u64)(s64)(s32)(u32)v36 * (u64)(s64)(s32)0x68u);
                Fn_7100D21760(t8, (u64)v32, v35, 0x2, (u8*)v33 + 0x280, (u64)v6, r4.f0, r4.f1);
                u64 v37 = (u64)(s32)self->mUnk2C8;
                u64 v38 = At<u64>(frame, 0x30);
                At<u64>(frame, 0x48) = 0x0;
                At<u64>(frame, 0x50) = 0x0;
                u64 t9 = (u64)((u64)((u64)self + 0x2D0) + (u64)(s64)(s32)(u32)v37 * (u64)(s64)(s32)0x68u);
                u32 t10 = (u32)((u32)v37 + 0x1u);
                self->mUnk2C8 = t10;
                At<void*>(frame, 0x38) = self;
                At<void*>(frame, 0x40) = G_7100349C1C;
                u64 r6 = Fn_7100AFED58(t9, v38, (u64)v32, (frame + 0x38));
                m22 = r6;
            }
            m29 = m22;
        }
        m36 = m29;
    }
    u64 v39 = self->mUnk10;
    At<u32>(frame, 0xB8) = v7;
    At<void*>(frame, 0x48) = (frame + 0xA0);
    u64 v40 = At<u64>((void*)v39, 0x58);
    u64 v41 = (u64)(s32)At<u32>((void*)v39, 0x50);
    At<u64>(frame, 0xC0) = 0x0;
    At<void*>(frame, 0xA8) = self;
    At<void*>(frame, 0xB0) = (u8*)a1 + 0x38;
    u64 t11 = (u64)(v40 + (u64)(s64)(s32)(u32)v41 * (u64)(s64)(s32)0x30u);
    At<u8>(frame, 0x68) = 0x0;
    At<u32>(frame, 0x70) = 0xFFFFFFFF;
    At<void*>(frame, 0xA0) = (u8*)v39 + 0x40;
    At<u64>(frame, 0x78) = 0x0;
    At<u64>(frame, 0x80) = 0x0;
    At<u32>(frame, 0x98) = 0xFFFFFFFF;
    At<u64>(frame, 0x88) = 0x0;
    At<u64>(frame, 0x90) = 0x0;
    At<u64>(frame, 0x38) = v40;
    At<u64>(frame, 0x40) = t11;
    u64 m58;
    if ((u32)v41 == 0) {
        m58 = m36;
    } else {
        Floats2f r7 = Fn_7100065950((frame + 0xA0), (frame + 0x38), t11, (frame + 0x50));
        u64 v42 = At<u64>(frame, 0x38);
        u64 v43 = At<u64>(frame, 0x40);
        u64 m50;
        if (v42 == v43) {
            m50 = 0x0;
        } else {
            u32 v44 = At<u32>(frame, 0x98);
            u64 m43;
            if ((u32)(v44 + 0x1u) == 0) {
                m43 = 0x0;
            } else {
                u64 v45 = At<u64>(frame, 0x20);
                u64 v46 = At<u64>(frame, 0x8);
                u64 v47 = At<u64>(frame, 0x28);
                u64 v48 = At<u64>((void*)v47, 0x8);
                u64 v49 = (u64)(s32)self->mUnk2C8;
                u64 t12 = (u64)((u64)((u64)self + 0x2D0) + (u64)(s64)(s32)(u32)v49 * (u64)(s64)(s32)0x68u);
                Fn_7100D21760(t12, (u64)v44, v48, 0x3, (u8*)v45 + 0x288, v46, r7.f0, r7.f1);
                u64 v50 = (u64)(s32)self->mUnk2C8;
                u64 v51 = At<u64>(frame, 0x30);
                At<u64>(frame, 0x48) = 0x0;
                At<u64>(frame, 0x50) = 0x0;
                u64 t13 = (u64)((u64)((u64)self + 0x2D0) + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x68u);
                u32 t14 = (u32)((u32)v50 + 0x1u);
                self->mUnk2C8 = t14;
                At<void*>(frame, 0x38) = self;
                At<void*>(frame, 0x40) = G_7100349C1C;
                u64 r9 = Fn_7100AFED58(t13, v51, (u64)v44, (frame + 0x38));
                m43 = r9;
            }
            m50 = m43;
        }
        m58 = m50;
    }
    u64 v52 = self->mUnk10;
    At<u64>(frame, 0xC0) = 0x0;
    u32 v53 = At<u32>(frame, 0x1C);
    At<void*>(frame, 0x48) = (frame + 0xA0);
    At<void*>(frame, 0xA8) = self;
    At<void*>(frame, 0xB0) = (u8*)a1 + 0x38;
    u64 v54 = (u64)(s32)At<u32>((void*)v52, 0x50);
    At<u32>(frame, 0xB8) = v53;
    u64 v55 = At<u64>((void*)v52, 0x58);
    u64 t15 = (u64)(v55 + (u64)(s64)(s32)(u32)v54 * (u64)(s64)(s32)0x30u);
    At<u8>(frame, 0x68) = 0x0;
    At<u32>(frame, 0x70) = 0xFFFFFFFF;
    At<u64>(frame, 0x78) = 0x0;
    At<u64>(frame, 0x80) = 0x0;
    At<void*>(frame, 0xA0) = (u8*)v52 + 0x40;
    At<u32>(frame, 0x98) = 0xFFFFFFFF;
    At<u64>(frame, 0x88) = 0x0;
    At<u64>(frame, 0x90) = 0x0;
    At<u64>(frame, 0x38) = v55;
    At<u64>(frame, 0x40) = t15;
    u64 m81;
    if ((u32)v54 == 0) {
        m81 = m58;
    } else {
        Floats2f r10 = Fn_7100065950((frame + 0xA0), (frame + 0x38), t15, (frame + 0x50));
        u64 v56 = At<u64>(frame, 0x38);
        u64 v57 = At<u64>(frame, 0x40);
        u64 m73;
        if (v56 == v57) {
            m73 = 0x0;
        } else {
            u32 v58 = At<u32>(frame, 0x98);
            u64 m66;
            if ((u32)(v58 + 0x1u) == 0) {
                m66 = 0x0;
            } else {
                u64 v59 = At<u64>(frame, 0x20);
                u64 v60 = At<u64>(frame, 0x10);
                u64 v61 = At<u64>(frame, 0x28);
                u64 v62 = At<u64>((void*)v61, 0x8);
                u64 v63 = (u64)(s32)self->mUnk2C8;
                u64 t16 = (u64)((u64)((u64)self + 0x2D0) + (u64)(s64)(s32)(u32)v63 * (u64)(s64)(s32)0x68u);
                Fn_7100D21760(t16, (u64)v58, v62, 0x4, (u8*)v59 + 0x290, v60, r10.f0, r10.f1);
                u64 v64 = (u64)(s32)self->mUnk2C8;
                u64 v65 = At<u64>(frame, 0x30);
                At<u64>(frame, 0x48) = 0x0;
                At<u64>(frame, 0x50) = 0x0;
                u64 t17 = (u64)((u64)((u64)self + 0x2D0) + (u64)(s64)(s32)(u32)v64 * (u64)(s64)(s32)0x68u);
                u32 t18 = (u32)((u32)v64 + 0x1u);
                self->mUnk2C8 = t18;
                At<void*>(frame, 0x38) = self;
                At<void*>(frame, 0x40) = G_7100349C1C;
                u64 r12 = Fn_7100AFED58(t17, v65, (u64)v58, (frame + 0x38));
                m66 = r12;
            }
            m73 = m66;
        }
        m81 = m73;
    }
    return m81;
}
