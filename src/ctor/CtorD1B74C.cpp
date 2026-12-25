// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100520400(u64, void*, u32) __asm__("Fn_7100520400");

struct ObjD1B74C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x9A8];
    u32 mUnk9D0;  // 0x9D0
    u32 mUnk9D4;  // 0x9D4
    u8 mPad9D8[0x4];
    u32 mUnk9DC;  // 0x9DC
    u32 mUnk9E0;  // 0x9E0
    u8 mPad9E4[0x4];
    u32 mUnk9E8;  // 0x9E8
    u32 mUnk9EC;  // 0x9EC
    u8 mPad9F0[0x4];
    u32 mUnk9F4;  // 0x9F4
    u32 mUnk9F8;  // 0x9F8
    u8 mPad9FC[0x4];
    u32 mUnkA00;  // 0xA00
    u32 mUnkA04;  // 0xA04
};

void InitD1B74C(ObjD1B74C* self, u8* a1);

// 0x7100D1B74C
void InitD1B74C(ObjD1B74C* self, u8* a1) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m36;
    if (t0 != 0xD8u) {
        u64 v1 = self->mUnk20;
        u32 v2 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t1 = (u32)(v2 & 0xF8u);
        u32 m8;
        void* m7;
        u64 m5;
        if (t1 != 0xD8u) {
            m8 = v2;
            m7 = a1;
            m5 = (u64)(u64)self;
        } else {
            u32 v3 = self->mUnk9D0;
            void* m4;
            u64 m2;
            if ((u32)(v3 + 0x1u) != 0) {
                u32 v4 = self->mUnk9D4;
                u64 t2 = (u64)(a1) + 0x6F0298ull;
                u64 v5 = At<u64>((void*)t2, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x8);
                u64 m0;
                if (v4 == 0) {
                    u64 v7 = At<u64>((void*)v6, 0x1A0);
                    u64 r0 = Fn_7100520400(v7, a1, (u64)v3);
                    m0 = r0;
                } else {
                    u64 v8 = At<u64>((void*)v6, 0x1C8);
                    u64 v9 = At<u64>((void*)v8, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x18);
                    u64 r1 = ((u64 (*)(u64))v10)(v8);
                    u64 v11 = At<u64>((void*)r1, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x18);
                    u64 r2 = ((u64 (*)(u64, void*, u64))v12)(r1, a1, (u64)v3);
                    m0 = r2;
                }
                m4 = a1;
                m2 = m0;
            } else {
                m4 = a1;
                m2 = (u64)(u64)self;
            }
            u64 v13 = self->mUnk20;
            self->mUnk9D0 = 0xFFFFFFFF;
            u32 v14 = (u32)At<u8>((void*)v13, 0x1C);
            m8 = v14;
            m7 = m4;
            m5 = m2;
        }
        u32 t3 = (u32)(m8 & 0xF8u);
        u32 m15;
        u64 m13;
        if (t3 != 0xD8u) {
            m15 = m8;
            m13 = m5;
        } else {
            u32 v15 = self->mUnk9DC;
            u64 m11;
            if ((u32)(v15 + 0x1u) != 0) {
                u32 v16 = self->mUnk9E0;
                u64 t4 = (u64)((u8*)m7) + 0x6F0298ull;
                u64 v17 = At<u64>((void*)t4, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x8);
                u64 m9;
                if (v16 == 0) {
                    u64 v19 = At<u64>((void*)v18, 0x1A0);
                    u64 r3 = Fn_7100520400(v19, m7, (u64)v15);
                    m9 = r3;
                } else {
                    u64 v20 = At<u64>((void*)v18, 0x1C8);
                    u64 v21 = At<u64>((void*)v20, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x18);
                    u64 r4 = ((u64 (*)(u64))v22)(v20);
                    u64 v23 = At<u64>((void*)r4, 0x0);
                    u64 v24 = At<u64>((void*)v23, 0x18);
                    u64 r5 = ((u64 (*)(u64, void*, u64))v24)(r4, m7, (u64)v15);
                    m9 = r5;
                }
                m11 = m9;
            } else {
                m11 = m5;
            }
            u64 v25 = self->mUnk20;
            self->mUnk9DC = 0xFFFFFFFF;
            u32 v26 = (u32)At<u8>((void*)v25, 0x1C);
            m15 = v26;
            m13 = m11;
        }
        u32 t5 = (u32)(m15 & 0xF8u);
        u32 m22;
        u64 m20;
        if (t5 != 0xD8u) {
            m22 = m15;
            m20 = m13;
        } else {
            u32 v27 = self->mUnk9E8;
            u64 m18;
            if ((u32)(v27 + 0x1u) != 0) {
                u32 v28 = self->mUnk9EC;
                u64 t6 = (u64)((u8*)m7) + 0x6F0298ull;
                u64 v29 = At<u64>((void*)t6, 0x0);
                u64 v30 = At<u64>((void*)v29, 0x8);
                u64 m16;
                if (v28 == 0) {
                    u64 v31 = At<u64>((void*)v30, 0x1A0);
                    u64 r6 = Fn_7100520400(v31, m7, (u64)v27);
                    m16 = r6;
                } else {
                    u64 v32 = At<u64>((void*)v30, 0x1C8);
                    u64 v33 = At<u64>((void*)v32, 0x0);
                    u64 v34 = At<u64>((void*)v33, 0x18);
                    u64 r7 = ((u64 (*)(u64))v34)(v32);
                    u64 v35 = At<u64>((void*)r7, 0x0);
                    u64 v36 = At<u64>((void*)v35, 0x18);
                    u64 r8 = ((u64 (*)(u64, void*, u64))v36)(r7, m7, (u64)v27);
                    m16 = r8;
                }
                m18 = m16;
            } else {
                m18 = m13;
            }
            u64 v37 = self->mUnk20;
            self->mUnk9E8 = 0xFFFFFFFF;
            u32 v38 = (u32)At<u8>((void*)v37, 0x1C);
            m22 = v38;
            m20 = m18;
        }
        u32 t7 = (u32)(m22 & 0xF8u);
        u32 m29;
        u64 m27;
        if (t7 != 0xD8u) {
            m29 = m22;
            m27 = m20;
        } else {
            u32 v39 = self->mUnk9F4;
            u64 m25;
            if ((u32)(v39 + 0x1u) != 0) {
                u32 v40 = self->mUnk9F8;
                u64 t8 = (u64)((u8*)m7) + 0x6F0298ull;
                u64 v41 = At<u64>((void*)t8, 0x0);
                u64 v42 = At<u64>((void*)v41, 0x8);
                u64 m23;
                if (v40 == 0) {
                    u64 v43 = At<u64>((void*)v42, 0x1A0);
                    u64 r9 = Fn_7100520400(v43, m7, (u64)v39);
                    m23 = r9;
                } else {
                    u64 v44 = At<u64>((void*)v42, 0x1C8);
                    u64 v45 = At<u64>((void*)v44, 0x0);
                    u64 v46 = At<u64>((void*)v45, 0x18);
                    u64 r10 = ((u64 (*)(u64))v46)(v44);
                    u64 v47 = At<u64>((void*)r10, 0x0);
                    u64 v48 = At<u64>((void*)v47, 0x18);
                    u64 r11 = ((u64 (*)(u64, void*, u64))v48)(r10, m7, (u64)v39);
                    m23 = r11;
                }
                m25 = m23;
            } else {
                m25 = m20;
            }
            u64 v49 = self->mUnk20;
            self->mUnk9F4 = 0xFFFFFFFF;
            u32 v50 = (u32)At<u8>((void*)v49, 0x1C);
            m29 = v50;
            m27 = m25;
        }
        u32 t9 = (u32)(m29 & 0xF8u);
        u64 m34;
        if (t9 != 0xD8u) {
            m34 = m27;
        } else {
            u32 v51 = self->mUnkA00;
            u64 m32;
            if ((u32)(v51 + 0x1u) != 0) {
                u32 v52 = self->mUnkA04;
                u64 t10 = (u64)((u8*)m7) + 0x6F0298ull;
                u64 v53 = At<u64>((void*)t10, 0x0);
                u64 v54 = At<u64>((void*)v53, 0x8);
                u64 m30;
                if (v52 == 0) {
                    u64 v55 = At<u64>((void*)v54, 0x1A0);
                    u64 r12 = Fn_7100520400(v55, m7, (u64)v51);
                    m30 = r12;
                } else {
                    u64 v56 = At<u64>((void*)v54, 0x1C8);
                    u64 v57 = At<u64>((void*)v56, 0x0);
                    u64 v58 = At<u64>((void*)v57, 0x18);
                    u64 r13 = ((u64 (*)(u64))v58)(v56);
                    u64 v59 = At<u64>((void*)r13, 0x0);
                    u64 v60 = At<u64>((void*)v59, 0x18);
                    u64 r14 = ((u64 (*)(u64, void*, u32))v60)(r13, m7, (u64)v51);
                    m30 = r14;
                }
                m32 = m30;
            } else {
                m32 = m27;
            }
            self->mUnkA00 = 0xFFFFFFFF;
            m34 = m32;
        }
        m36 = m34;
    } else {
        m36 = (u64)(u64)self;
    }

}
