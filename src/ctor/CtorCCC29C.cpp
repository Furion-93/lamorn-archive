// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u32 G_7101A06AC0 __asm__("g_7101A06AC0");
extern u32 G_7101A06AC4 __asm__("g_7101A06AC4");
extern u32 G_7101A06AC8 __asm__("g_7101A06AC8");
extern u32 G_7101A06ACC __asm__("g_7101A06ACC");
u64 Fn_7100065570(void*, void*, u64, u64) __asm__("Fn_7100065570");
void Fn_71005C36D0(void*, void*) __asm__("Fn_71005C36D0");
u64 Fn_ActiveList43F518_SetActive(void*, void*, u64, u64) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");

struct ObjCCC29C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 InitCCC29C(ObjCCC29C* self, u8* a1);

// 0x7100CCC29C
u64 InitCCC29C(ObjCCC29C* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    u64 v2 = At<u64>((void*)v1, 0x4038);
    u64 v3 = At<u64>((void*)v1, 0x4030);
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    void* m8;
    if (v3 == 0) {
        m8 = a1;
    } else {
        u64 v4 = At<u64>((void*)v3, 0x8);
        u64 v5 = At<u64>((void*)v4, 0x88);
        u64 v6 = At<u64>((void*)v5, 0x38);
        u64 v7 = At<u64>((void*)v6, 0x310);
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x30);
        ((void (*)(u64, void*, void*, u32))v9)(v7, (u8*)a1 + 0x38, self, 0x0);
        m8 = a1;
    }
    Fn_71005C36D0(self, m8);
    u32 v10 = G_7101A06AC0;
    u64 r2 = Fn_7100065570(self, (u8*)m8 + 0x38, (u64)v10, 0x25D40AC3);
    if (!((u32)((u32)r2 + 0x1u) == 0)) {
        u32 t4 = (u32)((u32)r2 & 0x1FFFFu);
        u64 t5 = (u64)((u64)(u64)m8 + ((u64)(u32)t4 << 4));
        u64 t6 = (u64)((u8*)t5) + 0x570160ull;
        u64 v11 = At<u64>((void*)t6, 0x0);
        if (!(v11 == 0)) {
            u32 v12 = At<u32>((void*)v11, 0x18);
            if (!(v12 != (u32)r2)) {
                u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                u32 t7 = (u32)(v13 & 0x6u);
                if (!(t7 != 0x2u)) {
                    u64 v14 = At<u64>((void*)v11, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x10);
                    u32 r3 = ((u32 (*)(u64))v15)(v11);
                    if (!(r3 != 0xC04D4753u)) {
                        u32 v16 = (u32)At<u8>((void*)v11, 0x38);
                        At<u8>((void*)v11, 0x38) = 0x1;
                        if (!(v16 != 0)) {
                            u32 v17 = (u32)At<u8>((void*)v11, 0x1C);
                            u32 t8 = (u32)(v17 & 0xF8u);
                            if (!(t8 != 0xD8u)) {
                                Fn_ActiveList43F518_SetActive((u8*)v11 + 0x40, m8, v11, 0x1);
                            }
                        }
                    }
                }
            }
        }
    }
    u32 v18 = G_7101A06AC4;
    u64 r5 = Fn_7100065570(self, (u8*)m8 + 0x38, (u64)v18, 0x25D40AC3);
    if (!((u32)((u32)r5 + 0x1u) == 0)) {
        u32 t9 = (u32)((u32)r5 & 0x1FFFFu);
        u64 t10 = (u64)((u64)(u64)m8 + ((u64)(u32)t9 << 4));
        u64 t11 = (u64)((u8*)t10) + 0x570160ull;
        u64 v19 = At<u64>((void*)t11, 0x0);
        if (!(v19 == 0)) {
            u32 v20 = At<u32>((void*)v19, 0x18);
            if (!(v20 != (u32)r5)) {
                u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
                u32 t12 = (u32)(v21 & 0x6u);
                if (!(t12 != 0x2u)) {
                    u64 v22 = At<u64>((void*)v19, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x10);
                    u32 r6 = ((u32 (*)(u64))v23)(v19);
                    if (!(r6 != 0xC04D4753u)) {
                        u32 v24 = (u32)At<u8>((void*)v19, 0x38);
                        At<u8>((void*)v19, 0x38) = 0x1;
                        if (!(v24 != 0)) {
                            u32 v25 = (u32)At<u8>((void*)v19, 0x1C);
                            u32 t13 = (u32)(v25 & 0xF8u);
                            if (!(t13 != 0xD8u)) {
                                Fn_ActiveList43F518_SetActive((u8*)v19 + 0x40, m8, v19, 0x1);
                            }
                        }
                    }
                }
            }
        }
    }
    u32 v26 = G_7101A06AC8;
    u64 r8 = Fn_7100065570(self, (u8*)m8 + 0x38, (u64)v26, 0x25D40AC3);
    if (!((u32)((u32)r8 + 0x1u) == 0)) {
        u32 t14 = (u32)((u32)r8 & 0x1FFFFu);
        u64 t15 = (u64)((u64)(u64)m8 + ((u64)(u32)t14 << 4));
        u64 t16 = (u64)((u8*)t15) + 0x570160ull;
        u64 v27 = At<u64>((void*)t16, 0x0);
        if (!(v27 == 0)) {
            u32 v28 = At<u32>((void*)v27, 0x18);
            if (!(v28 != (u32)r8)) {
                u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                u32 t17 = (u32)(v29 & 0x6u);
                if (!(t17 != 0x2u)) {
                    u64 v30 = At<u64>((void*)v27, 0x0);
                    u64 v31 = At<u64>((void*)v30, 0x10);
                    u32 r9 = ((u32 (*)(u64))v31)(v27);
                    if (!(r9 != 0xC04D4753u)) {
                        u32 v32 = (u32)At<u8>((void*)v27, 0x38);
                        At<u8>((void*)v27, 0x38) = 0x1;
                        if (!(v32 != 0)) {
                            u32 v33 = (u32)At<u8>((void*)v27, 0x1C);
                            u32 t18 = (u32)(v33 & 0xF8u);
                            if (!(t18 != 0xD8u)) {
                                Fn_ActiveList43F518_SetActive((u8*)v27 + 0x40, m8, v27, 0x1);
                            }
                        }
                    }
                }
            }
        }
    }
    u32 v34 = G_7101A06ACC;
    u64 r11 = Fn_7100065570(self, (u8*)m8 + 0x38, (u64)v34, 0x25D40AC3);
    u64 m111;
    if ((u32)((u32)r11 + 0x1u) == 0) {
        m111 = r11;
    } else {
        u32 t19 = (u32)((u32)r11 & 0x1FFFFu);
        u64 t20 = (u64)((u64)(u64)m8 + ((u64)(u32)t19 << 4));
        u64 t21 = (u64)((u8*)t20) + 0x570160ull;
        u64 v35 = At<u64>((void*)t21, 0x0);
        u64 m109;
        if (v35 == 0) {
            m109 = r11;
        } else {
            u32 v36 = At<u32>((void*)v35, 0x18);
            u64 m107;
            if (v36 != (u32)r11) {
                m107 = r11;
            } else {
                u32 v37 = (u32)At<u8>((void*)v35, 0x1C);
                u32 t22 = (u32)(v37 & 0x6u);
                u64 m105;
                if (t22 != 0x2u) {
                    m105 = r11;
                } else {
                    u64 v38 = At<u64>((void*)v35, 0x0);
                    u64 v39 = At<u64>((void*)v38, 0x10);
                    u64 r12 = ((u64 (*)(u64))v39)(v35);
                    u64 m103;
                    if ((u32)r12 != 0xC04D4753u) {
                        m103 = r12;
                    } else {
                        u32 v40 = (u32)At<u8>((void*)v35, 0x38);
                        At<u8>((void*)v35, 0x38) = 0x1;
                        u64 m97;
                        if (v40 != 0) {
                            m97 = r12;
                        } else {
                            u32 v41 = (u32)At<u8>((void*)v35, 0x1C);
                            u32 t23 = (u32)(v41 & 0xF8u);
                            u64 m91;
                            if (t23 != 0xD8u) {
                                m91 = r12;
                            } else {
                                u64 r13 = Fn_ActiveList43F518_SetActive((u8*)v35 + 0x40, m8, v35, 0x1);
                                m91 = r13;
                            }
                            m97 = m91;
                        }
                        m103 = m97;
                    }
                    m105 = m103;
                }
                m107 = m105;
            }
            m109 = m107;
        }
        m111 = m109;
    }
    u32 m114;
    u32 t25 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m114 = t25;
    if ((s32)m114 <= (s32)0x0u) {
        u64 v42 = At<u64>((void*)v2, 0x0);  // cold
        u64 v43 = At<u64>((void*)v42, 0x8);  // cold
        return ((u64 (*)(u64, u64))v43)(v2, v43);  // cold
    } else {
        return m111;
    }
}
