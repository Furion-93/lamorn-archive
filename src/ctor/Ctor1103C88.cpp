// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1103C88 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void Init1103C88(Obj1103C88* self, u8* a1, u8* a2);

// 0x7101103C88
void Init1103C88(Obj1103C88* self, u8* a1, u8* a2) {
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0xB);
    u64 m2;
    void* m0;
    void* m1;
    if (v1 != 0) {
        u64 t0 = (u64)(a1) + 0x6F02C8ull;
        u64 v2 = At<u64>((void*)t0, 0x0);
        u64 t1 = (u64)((u8*)v2) + 0xAEE74ull;
        u32 v3 = At<u32>((void*)t1, 0x0);
        u32 v4 = At<u32>(a2, 0x4C);
        u32 t2 = (u32)(v4 | v3);
        At<u32>(a2, 0x4C) = t2;
        u64 v5 = self->mUnk08;
        m2 = v5;
        m0 = a1;
        m1 = a2;
    } else {
        m2 = v0;
        m0 = a1;
        m1 = a2;
    }
    u32 v6 = (u32)At<u8>((void*)m2, 0xA);
    u64 m4;
    if (v6 != 0) {
        u64 t3 = (u64)((u8*)m0) + 0x6F02C8ull;
        u64 v7 = At<u64>((void*)t3, 0x0);
        u64 t4 = (u64)((u8*)v7) + 0xAEE5Cull;
        u32 v8 = At<u32>((void*)t4, 0x0);
        u32 v9 = At<u32>((void*)m1, 0x4C);
        u32 t5 = (u32)(v9 | v8);
        At<u32>((void*)m1, 0x4C) = t5;
        u64 v10 = self->mUnk08;
        m4 = v10;
    } else {
        m4 = m2;
    }
    u32 v11 = (u32)At<u8>((void*)m4, 0x8);
    u64 m6;
    if (v11 != 0) {
        u64 t6 = (u64)((u8*)m0) + 0x6F02C8ull;
        u64 v12 = At<u64>((void*)t6, 0x0);
        u64 t7 = (u64)((u8*)v12) + 0xAEE6Cull;
        u32 v13 = At<u32>((void*)t7, 0x0);
        u32 v14 = At<u32>((void*)m1, 0x4C);
        u32 t8 = (u32)(v14 | v13);
        At<u32>((void*)m1, 0x4C) = t8;
        u64 v15 = self->mUnk08;
        m6 = v15;
    } else {
        m6 = m4;
    }
    u32 v16 = (u32)At<u8>((void*)m6, 0xD);
    u64 m8;
    if (v16 != 0) {
        u64 t9 = (u64)((u8*)m0) + 0x6F02C8ull;
        u64 v17 = At<u64>((void*)t9, 0x0);
        u64 t10 = (u64)((u8*)v17) + 0xAEE60ull;
        u32 v18 = At<u32>((void*)t10, 0x0);
        u32 v19 = At<u32>((void*)m1, 0x4C);
        u32 t11 = (u32)(v19 | v18);
        At<u32>((void*)m1, 0x4C) = t11;
        u64 v20 = self->mUnk08;
        m8 = v20;
    } else {
        m8 = m6;
    }
    u32 v21 = (u32)At<u8>((void*)m8, 0xC);
    u64 m10;
    if (v21 != 0) {
        u64 t12 = (u64)((u8*)m0) + 0x6F02C8ull;
        u64 v22 = At<u64>((void*)t12, 0x0);
        u64 t13 = (u64)((u8*)v22) + 0xAEE70ull;
        u32 v23 = At<u32>((void*)t13, 0x0);
        u32 v24 = At<u32>((void*)m1, 0x4C);
        u32 t14 = (u32)(v24 | v23);
        At<u32>((void*)m1, 0x4C) = t14;
        u64 v25 = self->mUnk08;
        m10 = v25;
    } else {
        m10 = m8;
    }
    u32 v26 = (u32)At<u8>((void*)m10, 0x9);
    u64 m12;
    if (v26 == 0) {
        m12 = m10;
    } else {
        u64 t15 = (u64)((u8*)m0) + 0x6F02C8ull;
        u64 v27 = At<u64>((void*)t15, 0x0);
        u64 t16 = (u64)((u8*)v27) + 0xAEE78ull;
        u32 v28 = At<u32>((void*)t16, 0x0);
        u32 v29 = At<u32>((void*)m1, 0x4C);
        u32 t17 = (u32)(v29 | v28);
        At<u32>((void*)m1, 0x4C) = t17;
        u64 v30 = self->mUnk08;
        m12 = v30;
    }
    u32 v31 = (u32)At<u8>((void*)m12, 0xE);
    if (v31 != 0) {
        u64 t18 = (u64)((u8*)m0) + 0x6F02C8ull;
        u64 v32 = At<u64>((void*)t18, 0x0);
        u64 t19 = (u64)((u8*)v32) + 0xAEE7Cull;
        u32 v33 = At<u32>((void*)t19, 0x0);
        u32 v34 = At<u32>((void*)m1, 0x4C);
        u32 t20 = (u32)(v34 | v33);
        At<u32>((void*)m1, 0x4C) = t20;
    }
}
