// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1185434 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u8 mUnk18;  // 0x18
    u8 mPad19[0xB];
    u8 mUnk24;  // 0x24
    u8 mUnk25;  // 0x25
    u8 mUnk26;  // 0x26
};

u32 Init1185434(Obj1185434* self, u8* a1, u8* a2);

// 0x7101185434
u32 Init1185434(Obj1185434* self, u8* a1, u8* a2) {
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0xA8);
    bool r0 = ((bool (*)(void*))v1)(self);
    bool m2;
    if (r0) {
        m2 = 0x1;
    } else {
        u64 v2 = self->mUnk00;
        u64 v3 = At<u64>((void*)v2, 0xB0);
        bool r1 = ((bool (*)(void*))v3)(self);
        m2 = r1;
    }
    u32 v4 = (u32)self->mUnk25;
    u32 v5 = (u32)self->mUnk26;
    u32 t0 = (u32)(v4 | v5);
    u32 v6 = (u32)self->mUnk24;
    u32 v7 = At<u32>(a2, 0x0);
    u32 t1 = (u32)((t0 != 0x0u) ? 1 : 0);
    u32 m50;
    if (v7 != 0) {
        u32 m28;
        if (v7 != 0x1u) {
            m28 = 0x0;
        } else {
            u32 v8 = (u32)At<u8>(a2, 0x4);
            void* m19;
            u32 m20;
            if (v8 != 0) {
                void* m8;
                u32 m9;
                if (v5 == 0) {
                    self->mUnk26 = 0x1;
                    void* m5;
                    if (m2) {
                        m5 = a1;
                    } else {
                        u64 v9 = self->mUnk08;
                        u64 v10 = At<u64>((void*)v9, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x38);
                        u64 r2 = ((u64 (*)(u64))v11)(v9);
                        u64 v12 = At<u64>(a1, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x58);
                        ((void (*)(void*, u64))v13)(a1, r2);
                        m5 = a1;
                    }
                    m8 = m5;
                    m9 = 0x1;
                } else {
                    m8 = a1;
                    m9 = 0x0;
                }
                m19 = m8;
                m20 = m9;
            } else {
                void* m15;
                u32 m16;
                if (v4 != 0) {
                    m15 = a1;
                    m16 = 0x0;
                } else {
                    self->mUnk25 = 0x1;
                    void* m12;
                    if (m2) {
                        m12 = a1;
                    } else {
                        u64 v14 = self->mUnk08;
                        u64 v15 = At<u64>((void*)v14, 0x0);
                        u64 v16 = At<u64>((void*)v15, 0x38);
                        u64 r4 = ((u64 (*)(u64))v16)(v14);
                        u64 v17 = At<u64>(a1, 0x0);
                        u64 v18 = At<u64>((void*)v17, 0x58);
                        ((void (*)(void*, u64))v18)(a1, r4);
                        m12 = a1;
                    }
                    m15 = m12;
                    m16 = 0x1;
                }
                m19 = m15;
                m20 = m16;
            }
            u32 v19 = (u32)self->mUnk24;
            bool t2 = (v6 != 0x0u);
            bool t3 = (v19 != 0x0u);
            bool t4 = t2 ^ t3;
            if (t4) {
                u64 v20 = self->mUnk08;
                u64 v21 = At<u64>((void*)v20, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x78);
                ((void (*)(u64, void*))v22)(v20, m19);
            } else {
                u32 v23 = (u32)self->mUnk25;
                u32 v24 = (u32)self->mUnk26;
                u32 t5 = (u32)(v23 | v24);
                u32 t6 = (u32)((t5 != 0x0u) ? 1 : 0);
                if (t1 != t6) {
                    u64 v25 = self->mUnk08;
                    u64 v26 = At<u64>((void*)v25, 0x0);
                    u64 v27 = At<u64>((void*)v26, 0x78);
                    ((void (*)(u64, void*))v27)(v25, m19);
                }
            }
            m28 = m20;
        }
        m50 = m28;
    } else {
        u32 m45;
        if (v6 == 0) {
            self->mUnk24 = 0x1;
            void* m32;
            if (v4 != 0) {
                m32 = a1;
            } else {
                u64 v28 = self->mUnk08;
                u32 v29 = (u32)self->mUnk18;
                u64 v30 = At<u64>((void*)v28, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x38);
                u64 r8 = ((u64 (*)(u64))v31)(v28);
                u64 v32 = At<u64>(a1, 0x0);
                u64 m29;
                if (v29 == 0) {
                    u64 v33 = At<u64>((void*)v32, 0x70);
                    m29 = v33;
                } else {
                    u64 v34 = At<u64>((void*)v32, 0x68);
                    m29 = v34;
                }
                ((void (*)(void*, u64))m29)(a1, r8);
                m32 = a1;
            }
            if (!(m2)) {
                u64 v35 = self->mUnk08;
                u64 v36 = At<u64>((void*)v35, 0x0);
                u64 v37 = At<u64>((void*)v36, 0x38);
                u64 r10 = ((u64 (*)(u64))v37)(v35);
                u64 v38 = At<u64>((void*)m32, 0x0);
                u64 v39 = At<u64>((void*)v38, 0x58);
                ((void (*)(void*, u64))v39)(m32, r10);
            }
            u32 v40 = (u32)self->mUnk24;
            bool t7 = (v6 != 0x0u);
            bool t8 = (v40 != 0x0u);
            bool t9 = t7 ^ t8;
            if (t9) {
                u64 v41 = self->mUnk08;
                u64 v42 = At<u64>((void*)v41, 0x0);
                u64 v43 = At<u64>((void*)v42, 0x78);
                ((void (*)(u64, void*))v43)(v41, m32);
            } else {
                u32 v44 = (u32)self->mUnk25;
                u32 v45 = (u32)self->mUnk26;
                u32 t10 = (u32)(v44 | v45);
                u32 t11 = (u32)((t10 != 0x0u) ? 1 : 0);
                if (t1 != t11) {
                    u64 v46 = self->mUnk08;
                    u64 v47 = At<u64>((void*)v46, 0x0);
                    u64 v48 = At<u64>((void*)v47, 0x78);
                    ((void (*)(u64, void*))v48)(v46, m32);
                }
            }
            m45 = 0x1;
        } else {
            u32 t12 = (u32)(v4 | v5);
            u32 t13 = (u32)((t12 != 0x0u) ? 1 : 0);
            if (t1 != t13) {
                u64 v49 = self->mUnk08;
                u64 v50 = At<u64>((void*)v49, 0x0);
                u64 v51 = At<u64>((void*)v50, 0x78);
                ((void (*)(u64, void*))v51)(v49, a1);
            }
            m45 = 0x0;
        }
        m50 = m45;
    }
    return m50;
}
