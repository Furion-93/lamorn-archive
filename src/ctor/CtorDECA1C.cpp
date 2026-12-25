// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDECA1C {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x160];
    u64 mUnk1A0;  // 0x1A0
};

void InitDECA1C(ObjDECA1C* self, u8* a1, u8* a2);

// 0x7100DECA1C
void InitDECA1C(ObjDECA1C* self, u8* a1, u8* a2) {
    u32 v0 = (u32)At<u8>(a1, 0x90);
    u64 m3;
    if (v0 != 0) {
        u64 v1 = At<u64>(a1, 0x88);
        u64 m0;
        if (v1 == 0) {
            m0 = (u64)(u64)self;
        } else {
            u64 v2 = At<u64>((void*)v1, 0x8);
            u64 v3 = At<u64>((void*)v2, 0x18);
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x178);
            u64 r0 = ((u64 (*)(u64))v5)(v3);
            u64 v6 = At<u64>((void*)v2, 0x18);
            u64 v7 = At<u64>((void*)v6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x180);
            u64 r1 = ((u64 (*)(u64))v8)(v6);
            u64 v9 = At<u64>((void*)v2, 0x18);
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x188);
            u64 r2 = ((u64 (*)(u64))v11)(v9);
            u64 v12 = At<u64>((void*)v1, 0x10);
            At<u64>(a2, 0x30) = v12;
            u32 v13 = At<u32>((void*)r1, 0x0);
            u64 t0 = (u64)(((u64)v13 >> 26) & 0x7);
            u64 t1 = (u64)((u64)v13 & 0x7FFull);
            u64 t2 = (u64)&((u64*)(a2 + 0x18))[t0];
            u64 v14 = At<u64>((void*)t2, 0x0);
            u64 t3 = (u64)&((f32*)(v14))[t1];
            u64 v15 = At<u64>((void*)t3, 0x0);
            u64 v16 = At<u64>((void*)t3, 0x8);
            At<u64>(a1, 0x8) = v15;
            At<u64>(a1, 0x10) = v16;
            u32 v17 = At<u32>((void*)r0, 0x0);
            u64 t4 = (u64)(((u64)v17 >> 26) & 0x7);
            u64 t5 = (u64)((u64)v17 & 0x7FFull);
            u64 t6 = (u64)&((u64*)(a2 + 0x18))[t4];
            u64 v18 = At<u64>((void*)t6, 0x0);
            u64 t7 = (u64)&((f32*)(v18))[t5];
            u64 v19 = At<u64>((void*)t7, 0x0);
            u32 v20 = At<u32>((void*)t7, 0x8);
            At<u32>(a1, 0x2C) = v20;
            At<u64>(a1, 0x24) = v19;
            u32 v21 = At<u32>((void*)r2, 0x0);
            u64 t8 = (u64)(((u64)v21 >> 26) & 0x7);
            u64 t9 = (u64)((u64)v21 & 0x7FFull);
            u64 t10 = (u64)&((u64*)(a2 + 0x18))[t8];
            u64 v22 = At<u64>((void*)t10, 0x0);
            u64 t11 = (u64)&((f32*)(v22))[t9];
            u32 v23 = At<u32>((void*)t11, 0x8);
            u64 v24 = At<u64>((void*)t11, 0x0);
            At<u64>(a1, 0x18) = v24;
            At<u32>(a1, 0x20) = v23;
            m0 = r2;
        }
        m3 = m0;
    } else {
        u64 v25 = self->mUnk38;
        u64 v26 = self->mUnk1A0;
        u32 v27 = At<u32>((void*)v26, 0x28C);
        u64 t12 = (u64)((u64)v27 & 0x7FFull);
        u64 t13 = (u64)&((f32*)(v25))[t12];
        u64 v28 = At<u64>((void*)t13, 0x0);
        u64 v29 = At<u64>((void*)t13, 0x8);
        At<u64>(a1, 0x8) = v28;
        At<u64>(a1, 0x10) = v29;
        u64 v30 = self->mUnk1A0;
        u64 v31 = self->mUnk38;
        u32 v32 = At<u32>((void*)v30, 0x288);
        u64 t14 = (u64)((u64)v32 & 0x7FFull);
        u64 t15 = (u64)&((f32*)(v31))[t14];
        u64 v33 = At<u64>((void*)t15, 0x0);
        u32 v34 = At<u32>((void*)t15, 0x8);
        At<u32>(a1, 0x2C) = v34;
        At<u64>(a1, 0x24) = v33;
        u64 v35 = self->mUnk1A0;
        u64 v36 = self->mUnk38;
        u32 v37 = At<u32>((void*)v35, 0x290);
        u64 t16 = (u64)((u64)v37 & 0x7FFull);
        u64 t17 = (u64)&((f32*)(v36))[t16];
        u64 v38 = At<u64>((void*)t17, 0x0);
        u32 v39 = At<u32>((void*)t17, 0x8);
        At<u32>(a1, 0x20) = v39;
        At<u64>(a1, 0x18) = v38;
        m3 = (u64)(u64)self;
    }
    u64 v40 = self->mUnk1A0;
    u64 v41 = self->mUnk38;
    u32 v42 = At<u32>((void*)v40, 0x294);
    u64 t18 = (u64)((u64)v42 & 0x7FFull);
    u64 t19 = (u64)&((f32*)(v41))[t18];
    u64 v43 = At<u64>((void*)t19, 0x0);
    u64 v44 = At<u64>((void*)t19, 0x8);
    At<u64>(a1, 0x30) = v43;
    At<u64>(a1, 0x38) = v44;

}
