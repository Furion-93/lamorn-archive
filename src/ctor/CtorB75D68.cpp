// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_71003715DC(void*, void*) __asm__("Fn_71003715DC");
void Fn_InitB760DC(void*, void*, void*, f32, f32, f32, f32) __asm__("_Z10InitB760DCP9ObjB760DCPhS1_ffff");

struct ObjB75D68 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mPad58[0x7];
    u8 mUnk5F;  // 0x5F
    u8 mUnk60;  // 0x60
    u8 mUnk61;  // 0x61
    u8 mPad62[0x6];
    f32 mUnk68;  // 0x68
    f32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
    f32 mUnk78;  // 0x78
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    u8 mUnk94;  // 0x94
};

u32 InitB75D68(ObjB75D68* self, u8* a1, u64 a2, u8* a3, u8* a4);

// 0x7100B75D68
u32 InitB75D68(ObjB75D68* self, u8* a1, u64 a2, u8* a3, u8* a4) {
    alignas(4) u8 locC[0x8];
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc20[0xC];
    alignas(4) u8 loc2C[0x74];
    u32 v0 = (u32)self->mUnk60;
    At<u32>(loc2C, 0x1C) = 0x0;
    u32 v1 = (u32)self->mUnk61;
    At<u64>(loc2C, 0x14) = 0x0;
    u64 v2 = self->mUnk18;
    At<u64>(loc2C, 0x3C) = 0x0;
    u64 v3 = At<u64>((void*)v2, 0x0);
    At<u32>(loc2C, 0xC) = v0;
    At<u32>(loc2C, 0x10) = 0x0;
    At<u32>(loc2C, 0x4) = v1;
    At<u32>(loc2C, 0x8) = 0x0;
    At<u32>(loc2C, 0x0) = 0x0;
    u64 v4 = At<u64>((void*)v3, 0x30);
    ((void (*)(u64, void*, u64, void*))v4)(v2, a1, a2, (loc2C + 0x14));
    u64 v5 = self->mUnk20;
    u64 v6 = At<u64>((void*)v5, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x28);
    ((void (*)(u64, void*, u64, void*))v7)(v5, a1, (u64)(u32)a2, (loc2C + 0x40));
    u64 v8 = self->mUnk28;
    u64 v9 = At<u64>((void*)v8, 0x0);
    u64 v10 = At<u64>((void*)v9, 0x28);
    ((void (*)(u64, void*, u64, void*))v10)(v8, a1, (u64)(u32)a2, (loc2C + 0x3C));
    u64 v11 = self->mUnk30;
    u64 v12 = At<u64>((void*)v11, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x28);
    ((void (*)(u64, void*, u64, void*))v13)(v11, a1, (u64)(u32)a2, (loc2C + 0x10));
    if (v0 == 0) {
        u64 v14 = self->mUnk38;
        u64 v15 = At<u64>((void*)v14, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x20);
        ((void (*)(u64, void*, u64, void*))v16)(v14, a1, (u64)(u32)a2, (loc2C + 0xC));
    }
    u64 v17 = self->mUnk40;
    u64 v18 = At<u64>((void*)v17, 0x0);
    u64 v19 = At<u64>((void*)v18, 0x28);
    ((void (*)(u64, void*, u64, void*))v19)(v17, a1, (u64)(u32)a2, (loc2C + 0x8));
    if (v1 == 0) {
        u64 v20 = self->mUnk48;
        u64 v21 = At<u64>((void*)v20, 0x0);
        u64 v22 = At<u64>((void*)v21, 0x20);
        ((void (*)(u64, void*, u64, void*))v22)(v20, a1, (u64)(u32)a2, (loc2C + 0x4));
    }
    u64 v23 = self->mUnk50;
    u64 v24 = At<u64>((void*)v23, 0x0);
    u64 v25 = At<u64>((void*)v24, 0x28);
    ((void (*)(u64, void*, u64, void*))v25)(v23, a1, (u64)(u32)a2, (loc2C + 0x0));
    u32 v26 = At<u32>(loc2C, 0xC);
    u32 v27 = At<u32>(loc2C, 0x4);
    u32 v28 = (u32)self->mUnk5F;
    u32 t0 = (u32)(((s32)v26 > (s32)0x1u) ? v26 : 0x0u + 1);
    u32 t1 = (u32)(((s32)v27 > (s32)0x1u) ? v27 : 0x0u + 1);
    At<u32>(loc2C, 0xC) = t0;
    At<u32>(loc2C, 0x4) = t1;
    void* m18;
    u32 m20;
    if (((v28 >> 6) & 1) != 0) {
        u32 r8 = Fn_71003715DC((u8*)self + 0x58, a1);
        u32 t2 = (u32)(r8 & 0xFFu);
        m18 = a1;
        m20 = t2;
    } else {
        u64 v29 = At<u64>(a1, 0x8);
        u32 t3 = (u32)(t1 * t0);
        u64 v30 = At<u64>((void*)v29, 0x0);
        u64 v31 = At<u64>((void*)v30, 0x68);
        u32 r9 = ((u32 (*)(u64))v31)(v29);
        u32 t4 = (u32)(t3 == 0 ? 0 : ((s32)r9 == (u32)1 << 31 && (s32)t3 == -1) ? (s32)r9 : (s32)r9 / (s32)t3);
        u32 t5 = (u32)(r9 - t4 * t3);
        m18 = a1;
        m20 = t5;
    }
    u64 v32 = At<u64>((void*)m18, 0x10);
    u32 v33 = At<u32>(loc2C, 0xC);
    At<u32>(loc20, 0x4) = 0x0;
    f32 v34 = At<f32>(loc2C, 0x3C);
    At<u32>(loc14, 0x0) = 0x0;
    At<u32>(loc14, 0x8) = 0x0;
    f32 v35 = At<f32>(loc2C, 0x8);
    f32 t6 = v34 + v34;
    u32 v36 = At<u32>((void*)v32, 0x0);
    f32 t7 = (f32)(s32)v33;
    u32 t8 = (u32)(0x3039u + v36 * 0x41C64E6Du);
    At<u32>((void*)v32, 0x0) = t8;
    u32 t9 = (u32)(t8 & 0xFFFFFFFu);
    u64 v37 = At<u64>((void*)m18, 0x10);
    f32 v38 = At<f32>(loc2C, 0x4);
    f32 v39 = At<f32>(loc2C, 0x10);
    f32 t10 = t6 / t7;
    u32 v40 = At<u32>((void*)v37, 0x0);
    f32 t11 = (f32)__builtin_bit_cast(s32, v38);
    f32 t12 = v39 + v39;
    u32 t13 = (u32)(0x3039u + v40 * 0x41C64E6Du);
    u32 t14 = (u32)(v33 == 0 ? 0 : ((s32)m20 == (u32)1 << 31 && (s32)v33 == -1) ? (s32)m20 : (s32)m20 / (s32)v33);
    f32 t15 = t12 / t11;
    f32 t16 = t10 * 0.5f;
    f32 t17 = (f32)(u32)t9;
    u32 t18 = (u32)(t13 & 0xFFFFFFFu);
    f32 t19 = v35 * t16;
    u32 t20 = (u32)(m20 - t14 * v33);
    f32 t21 = t15 * 0.5f;
    f32 t22 = (f32)(s32)t20;
    f32 t23 = __builtin_elementwise_fma(t22, t10, t16);
    f32 t24 = (f32)(s32)t14;
    f32 v41 = At<f32>(loc2C, 0x0);
    f32 t25 = __builtin_elementwise_fma(t24, t15, t21);
    f32 t26 = v41 * t21;
    f32 t27 = (f32)(u32)t18;
    f32 t28 = t17 * 3.725290298461914e-09f;
    f32 t29 = t27 * 3.725290298461914e-09f;
    f32 t30 = t19 + t19;
    f32 t31 = __builtin_elementwise_fma(t28, t30, -(t19));
    f32 t32 = t26 + t26;
    f32 t33 = __builtin_elementwise_fma(t29, t32, -(t26));
    f32 v42 = At<f32>(loc2C, 0x3C);
    At<u32>((void*)v37, 0x0) = t13;
    f32 v43 = At<f32>(loc2C, 0x10);
    u32 v44 = (u32)self->mUnk94;
    f32 t34 = t23 + t31;
    f32 v45 = At<f32>(loc2C, 0x40);
    f32 t35 = t25 + t33;
    f32 t36 = t34 - v42;
    At<f32>(loc14, 0x4) = v45;
    f32 t37 = t35 - v43;
    At<f32>(loc20, 0x0) = t36;
    At<f32>(loc20, 0x8) = t37;
    f32 m26;
    f32 m25;
    f32 m21;
    f32 m24;
    f32 m23;
    if (v44 != 0) {
        f32 v46 = At<f32>(loc2C, 0x3C);
        f32 v47 = self->mUnk8C;
        f32 v48 = self->mUnk90;
        At<f32>(locC, 0x0) = t37;
        At<f32>(locC, 0x4) = t36;
        Fn_InitB760DC((loc20 + 0x0), (loc14 + 0x0), (loc14 + 0x0), v46, v43, v48, v47);
        f32 v49 = At<f32>(locC, 0x0);
        f32 v50 = At<f32>(locC, 0x4);
        f32 v51 = At<f32>(loc14, 0x0);
        f32 v52 = At<f32>(loc14, 0x4);
        f32 v53 = At<f32>(loc14, 0x8);
        m26 = v50;
        m25 = v49;
        m21 = v52;
        m24 = v51;
        m23 = v53;
    } else {
        m26 = t36;
        m25 = t37;
        m21 = v45;
        m24 = 0.0f;
        m23 = 0.0f;
    }
    f32 v54 = self->mUnk68;
    f32 v55 = self->mUnk6C;
    f32 v56 = self->mUnk78;
    f32 v57 = self->mUnk7C;
    f32 t38 = v55 * 0.0f;
    f32 v58 = self->mUnk70;
    f32 v59 = self->mUnk74;
    f32 t39 = __builtin_elementwise_fma(m26, v54, t38);
    f32 t40 = v56 * 0.0f;
    f32 t41 = __builtin_elementwise_fma(m26, v59, t40);
    f32 t42 = __builtin_elementwise_fma(m25, v58, t39);
    f32 v60 = self->mUnk80;
    f32 v61 = self->mUnk84;
    f32 t43 = v61 * 0.0f;
    f32 t44 = __builtin_elementwise_fma(m25, v57, t41);
    f32 v62 = At<f32>(loc2C, 0x1C);
    f32 t45 = __builtin_elementwise_fma(m26, v60, t43);
    f32 v63 = self->mUnk88;
    f32 t46 = __builtin_elementwise_fma(m25, v63, t45);
    f32 t47 = t46 + v62;
    f32 v64 = At<f32>(loc2C, 0x14);
    f32 v65 = At<f32>(loc2C, 0x18);
    f32 t48 = t42 + v64;
    f32 t49 = t44 + v65;
    At<f32>(a3, 0x0) = t48;
    At<f32>(a3, 0x4) = t49;
    At<f32>(a3, 0x8) = t47;
    f32 v66 = self->mUnk68;
    f32 v67 = self->mUnk6C;
    f32 t50 = m21 * v67;
    f32 v68 = self->mUnk78;
    f32 v69 = self->mUnk7C;
    f32 t51 = __builtin_elementwise_fma(m24, v66, t50);
    f32 v70 = self->mUnk70;
    f32 v71 = self->mUnk74;
    f32 t52 = m21 * v68;
    f32 v72 = self->mUnk80;
    f32 v73 = self->mUnk84;
    f32 t53 = __builtin_elementwise_fma(m24, v71, t52);
    f32 v74 = self->mUnk88;
    f32 t54 = m21 * v73;
    f32 t55 = __builtin_elementwise_fma(m24, v72, t54);
    f32 t56 = __builtin_elementwise_fma(m23, v70, t51);
    f32 t57 = __builtin_elementwise_fma(m23, v69, t53);
    f32 t58 = __builtin_elementwise_fma(m23, v74, t55);
    At<f32>(a4, 0x0) = t56;
    At<f32>(a4, 0x4) = t57;
    At<f32>(a4, 0x8) = t58;
    return 0x1;
}
