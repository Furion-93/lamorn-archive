// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj11852F8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x14];
    u8 mUnk24;  // 0x24
    u8 mUnk25;  // 0x25
    u8 mUnk26;  // 0x26
};

u32 Init11852F8(Obj11852F8* self, u8* a1, u8* a2);

// 0x71011852F8
u32 Init11852F8(Obj11852F8* self, u8* a1, u8* a2) {
    u32 v0 = (u32)self->mUnk25;
    u32 v1 = (u32)self->mUnk26;
    u32 t0 = (u32)(v0 | v1);
    u32 v2 = (u32)self->mUnk24;
    u32 v3 = At<u32>(a2, 0x0);
    u32 t1 = (u32)((t0 != 0x0u) ? 1 : 0);
    bool m119;
    if (v3 != 0x1u) {
        bool m47;  // cold
        if (v3 != 0) {  // cold
            m47 = 0x0;  // cold
        } else {
            bool m39;  // warm 1
            if (v2 != 0) {  // warm 1
                self->mUnk24 = 0x0;  // warm 1
                u64 v4 = self->mUnk00;  // warm 1
                u64 v5 = At<u64>((void*)v4, 0xA8);  // warm 1
                bool r0 = ((bool (*)(void*))v5)(self);  // warm 1
                void* m13;  // warm 1
                if (r0) {  // warm 1
                    m13 = a1;  // warm 1
                } else {
                    u64 v6 = self->mUnk00;  // warm 1
                    u64 v7 = At<u64>((void*)v6, 0xB0);  // warm 1
                    bool r1 = ((bool (*)(void*))v7)(self);  // warm 1
                    void* m6;  // warm 1
                    if (r1) {  // warm 1
                        m6 = a1;  // warm 1
                    } else {
                        u64 v8 = self->mUnk08;  // warm 1
                        u64 v9 = At<u64>((void*)v8, 0x0);  // warm 1
                        u64 v10 = At<u64>((void*)v9, 0x38);  // warm 1
                        u64 r2 = ((u64 (*)(u64))v10)(v8);  // warm 1
                        u64 v11 = At<u64>(a1, 0x0);  // warm 1
                        u64 v12 = At<u64>((void*)v11, 0x60);  // warm 1
                        ((void (*)(void*, u64))v12)(a1, r2);  // warm 1
                        m6 = a1;  // warm 1
                    }
                    m13 = m6;  // warm 1
                }
                u32 v13 = (u32)self->mUnk24;  // warm 1
                bool t2 = (v2 != 0x0u);  // warm 1
                bool t3 = (v13 != 0x0u);  // warm 1
                bool t4 = t2 ^ t3;  // warm 1
                if (t4) {  // warm 1
                    u64 v14 = self->mUnk08;  // warm 1
                    u64 v15 = At<u64>((void*)v14, 0x0);  // warm 1
                    u64 v16 = At<u64>((void*)v15, 0x78);  // warm 1
                    ((void (*)(u64, void*))v16)(v14, m13);  // warm 1
                } else {
                    u32 v17 = (u32)self->mUnk25;  // warm 1
                    u32 v18 = (u32)self->mUnk26;  // warm 1
                    u32 t5 = (u32)(v17 | v18);  // warm 1
                    u32 t6 = (u32)((t5 != 0x0u) ? 1 : 0);  // warm 1
                    if (t1 != t6) {  // warm 1
                        u64 v19 = self->mUnk08;  // warm 1
                        u64 v20 = At<u64>((void*)v19, 0x0);  // warm 1
                        u64 v21 = At<u64>((void*)v20, 0x78);  // warm 1
                        ((void (*)(u64, void*))v21)(v19, m13);  // warm 1
                    }
                }
                m39 = 0x1;  // warm 1
            } else {
                u32 t7 = (u32)(v0 | v1);  // warm 1
                u32 t8 = (u32)((t7 != 0x0u) ? 1 : 0);  // warm 1
                if (t1 != t8) {  // warm 1
                    u64 v22 = self->mUnk08;  // warm 1
                    u64 v23 = At<u64>((void*)v22, 0x0);  // warm 1
                    u64 v24 = At<u64>((void*)v23, 0x78);  // warm 1
                    ((void (*)(u64, void*))v24)(v22, a1);  // warm 1
                }
                m39 = 0x0;  // warm 1
            }
            m47 = m39;  // warm 1
        }
        m119 = m47;  // warm 1
    } else {
        u32 v25 = (u32)At<u8>(a2, 0x4);
        void* m98;
        bool m99;
        if (v25 != 0) {
            void* m68;  // warm 1
            bool m69;  // warm 1
            if (v0 == 0) {  // warm 1
                m68 = a1;  // warm 1
                m69 = 0x0;  // warm 1
            } else {
                self->mUnk25 = 0x0;  // warm 1
                u64 v26 = self->mUnk00;  // warm 1
                u64 v27 = At<u64>((void*)v26, 0xA8);  // warm 1
                bool r7 = ((bool (*)(void*))v27)(self);  // warm 1
                void* m61;  // warm 1
                if (r7) {  // warm 1
                    m61 = a1;  // warm 1
                } else {
                    u64 v28 = self->mUnk00;  // warm 1
                    u64 v29 = At<u64>((void*)v28, 0xB0);  // warm 1
                    bool r8 = ((bool (*)(void*))v29)(self);  // warm 1
                    void* m54;  // warm 1
                    if (r8) {  // warm 1
                        m54 = a1;  // warm 1
                    } else {
                        u64 v30 = self->mUnk08;  // warm 1
                        u64 v31 = At<u64>((void*)v30, 0x0);  // warm 1
                        u64 v32 = At<u64>((void*)v31, 0x38);  // warm 1
                        u64 r9 = ((u64 (*)(u64))v32)(v30);  // warm 1
                        u64 v33 = At<u64>(a1, 0x0);  // warm 1
                        u64 v34 = At<u64>((void*)v33, 0x60);  // warm 1
                        ((void (*)(void*, u64))v34)(a1, r9);  // warm 1
                        m54 = a1;  // warm 1
                    }
                    m61 = m54;  // warm 1
                }
                m68 = m61;  // warm 1
                m69 = 0x1;  // warm 1
            }
            m98 = m68;  // warm 1
            m99 = m69;  // warm 1
        } else {
            void* m90;
            bool m91;
            if (v1 != 0) {
                self->mUnk26 = 0x0;  // warm 1
                u64 v35 = self->mUnk00;  // warm 1
                u64 v36 = At<u64>((void*)v35, 0xA8);  // warm 1
                bool r11 = ((bool (*)(void*))v36)(self);  // warm 1
                void* m83;  // warm 1
                if (r11) {  // warm 1
                    m83 = a1;  // warm 1
                } else {
                    u64 v37 = self->mUnk00;  // warm 1
                    u64 v38 = At<u64>((void*)v37, 0xB0);  // warm 1
                    bool r12 = ((bool (*)(void*))v38)(self);  // warm 1
                    void* m76;  // warm 1
                    if (r12) {  // warm 1
                        m76 = a1;  // warm 1
                    } else {
                        u64 v39 = self->mUnk08;  // warm 1
                        u64 v40 = At<u64>((void*)v39, 0x0);  // warm 1
                        u64 v41 = At<u64>((void*)v40, 0x38);  // warm 1
                        u64 r13 = ((u64 (*)(u64))v41)(v39);  // warm 1
                        u64 v42 = At<u64>(a1, 0x0);  // warm 1
                        u64 v43 = At<u64>((void*)v42, 0x60);  // warm 1
                        ((void (*)(void*, u64))v43)(a1, r13);  // warm 1
                        m76 = a1;  // warm 1
                    }
                    m83 = m76;  // warm 1
                }
                m90 = m83;  // warm 1
                m91 = 0x1;  // warm 1
            } else {
                m90 = a1;
                m91 = 0x0;
            }
            m98 = m90;
            m99 = m91;
        }
        u32 v44 = (u32)self->mUnk24;
        bool t9 = (v2 != 0x0u);
        bool t10 = (v44 != 0x0u);
        bool t11 = t9 ^ t10;
        if (t11) {
            u64 v45 = self->mUnk08;  // warm 1
            u64 v46 = At<u64>((void*)v45, 0x0);  // warm 1
            u64 v47 = At<u64>((void*)v46, 0x78);  // warm 1
            ((void (*)(u64, void*))v47)(v45, m98);  // warm 1
        } else {
            u32 v48 = (u32)self->mUnk25;
            u32 v49 = (u32)self->mUnk26;
            u32 t12 = (u32)(v48 | v49);
            u32 t13 = (u32)((t12 != 0x0u) ? 1 : 0);
            if (t1 != t13) {
                u64 v50 = self->mUnk08;  // warm 1
                u64 v51 = At<u64>((void*)v50, 0x0);  // warm 1
                u64 v52 = At<u64>((void*)v51, 0x78);  // warm 1
                ((void (*)(u64, void*))v52)(v50, m98);  // warm 1
            }
        }
        m119 = m99;
    }
    return m119;
}
