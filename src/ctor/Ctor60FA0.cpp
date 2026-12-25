// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C32CC[] __asm__("g_71013C32CC");
extern u8 G_7101823700[] __asm__("g_7101823700") __attribute__((aligned(8)));
extern u8 G_7101823740[] __asm__("g_7101823740") __attribute__((aligned(8)));
extern u8 G_7101823758[] __asm__("g_7101823758") __attribute__((aligned(8)));
extern u64 G_710182EA28 __asm__("g_710182EA28");
extern u64 G_710182EA38 __asm__("g_710182EA38");
extern u8 G_710182EF8C[] __asm__("g_710182EF8C") __attribute__((aligned(4)));
extern u8 G_710182EF90[] __asm__("g_710182EF90");
extern u8 G_710182EF98[] __asm__("g_710182EF98") __attribute__((aligned(8)));
u64 Fn_710001F770(void*, void*, u64, u64, u64) __asm__("Fn_710001F770");
u64 Fn_7100020BC0(void*, u64, u64, u64, u64) __asm__("Fn_7100020BC0");
u64 Fn_710007BF50(void*, void*) __asm__("Fn_710007BF50");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
u64 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj60FA0 {
    u8 mPad0[0x630];
    u64 mUnk630;  // 0x630
    u8 mPad638[0x8];
    u64 mUnk640;  // 0x640
    u8 mPad648[0x8];
    u32 mUnk650;  // 0x650
    u8 mPad654[0x44];
    u64 mUnk698;  // 0x698
    u8 mPad6A0[0x8];
    u32 mUnk6A8;  // 0x6A8
    u8 mPad6AC[0x44];
    u64 mUnk6F0;  // 0x6F0
    u8 mPad6F8[0x8];
    u32 mUnk700;  // 0x700
    u8 mPad704[0x138];
    u32 mUnk83C;  // 0x83C
    u8 mPad840[0x8];
    u64 mUnk848;  // 0x848
    u8 mPad850[0x128];
    u64 mUnk978;  // 0x978
    u8 mPad980[0x28];
    u64 mUnk9A8;  // 0x9A8
};

u64 Fn_7100060FA0(Obj60FA0* self, u8* a1, u64 a2, u64 a3, u64 a4) __asm__("Fn_7100060FA0");

// 0x7100060FA0
u64 Fn_7100060FA0(Obj60FA0* self, u8* a1, u64 a2, u64 a3, u64 a4) {
    alignas(16) u8 frame[0x190];
    u8 t0 = __atomic_load_n((u8*)(G_710182EF98), __ATOMIC_ACQUIRE);
    u64 m10;
    if ((((u32)t0 >> 0) & 1) == 0) {
        u64 r0 = Fn___cxa_guard_acquire(G_710182EF98);  // cold
        u64 m4;  // cold
        if ((u32)r0 == 0) {  // cold
            m4 = r0;  // cold
        } else {
            At<u64>(G_710182EF8C, 0) = 0x2;  // warm 1
            At<u32>(G_710182EF8C, 0x8) = 0x0;  // warm 1
            u64 r1 = Fn___cxa_guard_release(G_710182EF98);  // warm 1
            m4 = r1;  // warm 1
        }
        m10 = m4;  // warm 2
    } else {
        m10 = (u64)(u64)self;
    }
    u64 m22;
    if ((u64)((u64)self + 0x83C) == (u64)(u64)G_710182EF8C) {
        m22 = m10;
    } else {
        u32 v0 = At<u32>(G_710182EF8C, 0);
        u64 m16;
        if (v0 == 0) {
            m16 = m10;
        } else {
            u64 t1 = (u64)(s32)v0;
            u64 t2 = (u64)(t1 << 2);
            u64 r2 = Fn_memcpy((u8*)self + 0x840, G_710182EF90, t2);
            m16 = r2;
        }
        self->mUnk83C = v0;
        m22 = m16;
    }
    u32 v1 = At<u32>(a1, 0x0);
    if (v1 == 0) {
        self->mUnk640 = 0x0;
        self->mUnk650 = 0x0;
        At<u64>(self, 0x648) = 0xFFFFFFFFFFFFFFFF;
        u32 v2 = At<u32>(a1, 0x30);
        if (v2 != 0) {
            u32 v3 = At<u32>(a1, 0x58);
            self->mUnk698 = 0x0;
            At<u32>(self, 0x6A0) = 0x0;
            self->mUnk6A8 = 0x0;
            At<u32>(self, 0x6A4) = v3;
            u64 v4 = (u64)(s32)At<u32>(a1, 0x30);
            if (!((u32)v4 == 0)) {
                u64 t3 = (u64)(v4 << 4);
                u64 l0 = (u64)((u64)a1 + 0x40);
                u64 l1 = 0x0;
                u64 l2 = t3;
                for (;;) {
                    u64 v5 = At<u64>((void*)l0, -0x8);
                    u64 m25;
                    if (v5 == 0) {
                        m25 = l1;
                    } else {
                        u64 v6 = self->mUnk698;
                        u64 t4 = (u64)((u64)((u64)self + 0x6B0) + ((u64)(s32)(u32)l1 << 4));
                        u64 t5 = (u64)(v6 + v5);
                        u32 v7 = At<u32>(self, 0x6A0);
                        self->mUnk698 = t5;
                        u32 v8 = At<u32>((void*)v5, 0xA0);
                        u32 t6 = (u32)(v7 + v8);
                        At<u32>(self, 0x6A0) = t6;
                        u32 v9 = At<u32>((void*)l0, 0x0);
                        u64 v10 = At<u64>((void*)v5, 0x90);
                        u64 v11 = At<u64>((void*)v5, 0x98);
                        u64 t7 = (u64)(v10 + (u64)v9);
                        u64 t8 = (u64)(v11 - (u64)v9);
                        At<u64>((void*)t4, 0x0) = t7;
                        At<u64>((void*)t4, 0x8) = t8;
                        u32 v12 = self->mUnk6A8;
                        u32 t9 = (u32)(v12 + 0x1u);
                        self->mUnk6A8 = t9;
                        m25 = (u64)t9;
                    }
                    u64 t10 = (u64)(l2 - 0x10ull);
                    if (l2 != 0x10ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x10);
                        u64 nl1 = m25;
                        u64 nl2 = t10;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        } else {
            self->mUnk698 = 0x0;
            self->mUnk6A8 = 0x0;
            At<u64>(self, 0x6A0) = 0xFFFFFFFFFFFFFFFF;
        }
    } else {
        u32 v13 = At<u32>(a1, 0x28);
        self->mUnk640 = 0x0;
        At<u32>(self, 0x648) = 0x0;
        self->mUnk650 = 0x0;
        At<u32>(self, 0x64C) = v13;
        u64 v14 = (u64)(s32)At<u32>(a1, 0x0);
        if (!((u32)v14 == 0)) {
            u64 t11 = (u64)(v14 << 4);
            u64 l3 = (u64)((u64)a1 + 0x10);
            u64 l4 = 0x0;
            u64 l5 = t11;
            for (;;) {
                u64 v15 = At<u64>((void*)l3, -0x8);
                u64 m33;
                if (v15 == 0) {
                    m33 = l4;
                } else {
                    u64 v16 = self->mUnk640;
                    u64 t12 = (u64)((u64)((u64)self + 0x658) + ((u64)(s32)(u32)l4 << 4));
                    u64 t13 = (u64)(v16 + v15);
                    u32 v17 = At<u32>(self, 0x648);
                    self->mUnk640 = t13;
                    u32 v18 = At<u32>((void*)v15, 0xA0);
                    u32 t14 = (u32)(v17 + v18);
                    At<u32>(self, 0x648) = t14;
                    u32 v19 = At<u32>((void*)l3, 0x0);
                    u64 v20 = At<u64>((void*)v15, 0x90);
                    u64 v21 = At<u64>((void*)v15, 0x98);
                    u64 t15 = (u64)(v20 + (u64)v19);
                    u64 t16 = (u64)(v21 - (u64)v19);
                    At<u64>((void*)t12, 0x0) = t15;
                    At<u64>((void*)t12, 0x8) = t16;
                    u32 v22 = self->mUnk650;
                    u32 t17 = (u32)(v22 + 0x1u);
                    self->mUnk650 = t17;
                    m33 = (u64)t17;
                }
                u64 t18 = (u64)(l5 - 0x10ull);
                if (l5 != 0x10ull) {
                    u64 nl3 = (u64)((u64)l3 + 0x10);
                    u64 nl4 = m33;
                    u64 nl5 = t18;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v23 = At<u32>(a1, 0x30);
        if (v23 == 0) {
            self->mUnk698 = 0x0;
            self->mUnk6A8 = 0x0;
            At<u64>(self, 0x6A0) = 0xFFFFFFFFFFFFFFFF;
        } else {
            u32 v24 = At<u32>(a1, 0x58);
            self->mUnk698 = 0x0;
            At<u32>(self, 0x6A0) = 0x0;
            self->mUnk6A8 = 0x0;
            At<u32>(self, 0x6A4) = v24;
            u64 v25 = (u64)(s32)At<u32>(a1, 0x30);
            if (!((u32)v25 == 0)) {
                u64 t19 = (u64)(v25 << 4);
                u64 l6 = (u64)((u64)a1 + 0x40);
                u64 l7 = 0x0;
                u64 l8 = t19;
                for (;;) {
                    u64 v26 = At<u64>((void*)l6, -0x8);
                    u64 m40;
                    if (v26 == 0) {
                        m40 = l7;
                    } else {
                        u64 v27 = self->mUnk698;
                        u64 t20 = (u64)((u64)((u64)self + 0x6B0) + ((u64)(s32)(u32)l7 << 4));
                        u64 t21 = (u64)(v27 + v26);
                        u32 v28 = At<u32>(self, 0x6A0);
                        self->mUnk698 = t21;
                        u32 v29 = At<u32>((void*)v26, 0xA0);
                        u32 t22 = (u32)(v28 + v29);
                        At<u32>(self, 0x6A0) = t22;
                        u32 v30 = At<u32>((void*)l6, 0x0);
                        u64 v31 = At<u64>((void*)v26, 0x90);
                        u64 v32 = At<u64>((void*)v26, 0x98);
                        u64 t23 = (u64)(v31 + (u64)v30);
                        u64 t24 = (u64)(v32 - (u64)v30);
                        At<u64>((void*)t20, 0x0) = t23;
                        At<u64>((void*)t20, 0x8) = t24;
                        u32 v33 = self->mUnk6A8;
                        u32 t25 = (u32)(v33 + 0x1u);
                        self->mUnk6A8 = t25;
                        m40 = (u64)t25;
                    }
                    u64 t26 = (u64)(l8 - 0x10ull);
                    if (l8 != 0x10ull) {
                        u64 nl6 = (u64)((u64)l6 + 0x10);
                        u64 nl7 = m40;
                        u64 nl8 = t26;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    u64 v34 = self->mUnk6F0;
    u64 m287;
    if (v34 == 0) {
        m287 = m22;
    } else {
        u64 v35 = self->mUnk978;
        At<u32>(frame, 0x1C) = (u32)a4;
        u64 r3 = Fn_710007BF50((u8*)self + 0x9B0, self);
        u64 v36 = self->mUnk640;
        u64 m226;
        if (v36 == 0) {
            m226 = r3;
        } else {
            u64 v37 = self->mUnk630;
            u32 v38 = At<u32>(self, 0x64C);
            u64 v39 = At<u64>((void*)v37, 0x3010);
            u64 v40 = self->mUnk698;
            u64 m218;
            if (v40 == 0) {
                u64 v41 = self->mUnk6F0;
                u32 v42 = At<u32>((void*)v41, 0x18);
                u64 r4 = Fn_710001F770((u8*)self + 0xFB0, self, v39, (u64)v42, (u64)v38);
                u64 m126;
                if (r4 == 0) {
                    m126 = r4;
                } else {
                    u32 v43 = At<u32>((void*)r4, 0x70);
                    At<u32>(frame, 0x20) = v43;
                    if (!((s32)v43 < (s32)0x1u)) {
                        u64 l9 = (u64)(u64)(frame + 0x28);
                        u64 l10 = 0x0;
                        for (;;) {
                            u64 v44 = At<u64>((void*)r4, 0x78);
                            u64 t27 = (u64)((u8*)v44) + l10;
                            u32 v45 = (u32)At<u8>((void*)t27, 0x0);
                            u64 t28 = (u64)((u64)((u64)self + 0x658) + ((u64)v45 << 4));
                            u64 v46 = At<u64>((void*)t28, 0x0);
                            u64 v47 = At<u64>((void*)t28, 0x8);
                            At<u64>((void*)l9, 0x0) = v46;
                            At<u64>((void*)l9, 0x8) = v47;
                            if ((u64)v43 != (u64)((u64)l10 + 0x1)) {
                                u64 nl9 = (u64)((u64)l9 + 0x10);
                                u64 nl10 = (u64)((u64)l10 + 0x1);
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u32 v48 = self->mUnk700;
                    u64 t29 = (u64)(s32)v43;
                    u64 m113;
                    if (v43 != v48) {
                        if (!((u64)((u64)self + 0x700) == (u64)(u64)((frame + 0x20)))) {
                            if (!(v43 == 0)) {
                                u64 t30 = (u64)(t29 << 4);
                                Fn_memcpy((u8*)self + 0x708, (frame + 0x28), t30);
                            }
                            self->mUnk700 = v43;
                        }
                        u64 v49 = At<u64>(G_7101823700, 0x18);
                        u64 v50 = At<u64>((void*)v49, 0x0);
                        u64 r6 = ((u64 (*)(void*, u64, u64, void*))v50)((u8*)v35 + 0x28, 0x0, (u64)v43, (frame + 0x28));
                        m113 = r6;
                    } else {
                        u64 m106;
                        if (v43 == 0) {
                            u64 t31 = (u64)((u64)(u64)((frame + 0x28)) + (t29 << 4));
                            u64 m80;
                            if ((u64)(u64)((frame + 0x28)) == t31) {
                                m80 = r4;
                            } else {
                                if (!((u64)((u64)self + 0x700) == (u64)(u64)((frame + 0x20)))) {
                                    if (!(v43 == 0)) {
                                        u64 t32 = (u64)(t29 << 4);
                                        Fn_memcpy((u8*)self + 0x708, (frame + 0x28), t32);
                                    }
                                    self->mUnk700 = v43;
                                }
                                u64 v51 = At<u64>(G_7101823700, 0x18);
                                u64 v52 = At<u64>((void*)v51, 0x0);
                                u64 r8 = ((u64 (*)(void*, u64, u64, void*))v52)((u8*)v35 + 0x28, 0x0, (u64)v43, (frame + 0x28));
                                m80 = r8;
                            }
                            m106 = m80;
                        } else {
                            u64 t33 = (u64)(t29 << 4);
                            u64 m99;
                            u64 l11 = (u64)(u64)(frame + 0x28);
                            u64 l12 = (u64)((u64)self + 0x708);
                            u64 l13 = t33;
                            for (;;) {
                                u64 v53 = At<u64>((void*)l11, 0x0);
                                u64 v54 = At<u64>((void*)l11, 0x8);
                                u64 v55 = At<u64>((void*)l12, 0x0);
                                u64 v56 = At<u64>((void*)l12, 0x8);
                                if ((v53 == v55) ? v54 != v56 : 1) {
                                    u64 t34 = (u64)((u64)(u64)((frame + 0x28)) + (t29 << 4));
                                    if (l11 == t34) {
                                        m99 = r4;
                                        break;
                                    } else {
                                        if (!((u64)((u64)self + 0x700) == (u64)(u64)((frame + 0x20)))) {
                                            if (!(v43 == 0)) {
                                                u64 t35 = (u64)(t29 << 4);
                                                Fn_memcpy((u8*)self + 0x708, (frame + 0x28), t35);
                                            }
                                            self->mUnk700 = v43;
                                        }
                                        u64 v57 = At<u64>(G_7101823700, 0x18);
                                        u64 v58 = At<u64>((void*)v57, 0x0);
                                        u64 r10 = ((u64 (*)(void*, u64, u64, void*))v58)((u8*)v35 + 0x28, 0x0, (u64)v43, (frame + 0x28));
                                        m99 = r10;
                                        break;
                                    }
                                } else {
                                    u64 t36 = (u64)(l13 - 0x10ull);
                                    if (l13 != 0x10ull) {
                                        u64 nl11 = (u64)((u64)l11 + 0x10);
                                        u64 nl12 = (u64)((u64)l12 + 0x10);
                                        u64 nl13 = t36;
                                        l11 = nl11;
                                        l12 = nl12;
                                        l13 = nl13;
                                        continue;
                                    } else {
                                        m99 = r4;
                                        break;
                                    }
                                }
                            }
                            m106 = m99;
                        }
                        m113 = m106;
                    }
                    u64 v59 = self->mUnk848;
                    u64 m120;
                    if (v59 == r4) {
                        m120 = m113;
                    } else {
                        u32 v60 = At<u32>((void*)r4, 0x28);
                        u64 v61 = At<u64>((void*)r4, 0x30);
                        u64 v62 = At<u64>(G_7101823700, 0);
                        u64 v63 = At<u64>((void*)v62, 0x0);
                        ((void (*)(void*, u64, u64))v63)((u8*)v35 + 0x28, (u64)v60, v61);
                        u32 v64 = At<u32>((void*)r4, 0x40);
                        u64 v65 = At<u64>((void*)r4, 0x48);
                        u64 v66 = At<u64>(G_7101823700, 0x8);
                        u64 v67 = At<u64>((void*)v66, 0x0);
                        u64 r12 = ((u64 (*)(void*, u64, u64))v67)((u8*)v35 + 0x28, (u64)v64, v65);
                        self->mUnk848 = r4;
                        m120 = r12;
                    }
                    m126 = m120;
                }
                m218 = m126;
            } else {
                u64 v68 = self->mUnk6F0;
                u32 v69 = At<u32>(self, 0x6A4);
                u32 v70 = At<u32>((void*)v68, 0x18);
                u64 r13 = Fn_7100020BC0((u8*)self + 0xFB0, v39, (u64)v38, (u64)v69, (u64)v38);
                u64 r14 = Fn_710001F770((u8*)self + 0xFB0, self, v39, (u64)v70, (u64)(u32)r13);
                u64 m209;
                if (r14 == 0) {
                    m209 = r14;
                } else {
                    u32 v71 = At<u32>((void*)r14, 0x70);
                    At<u32>(frame, 0x20) = v71;
                    if (!((s32)v71 < (s32)0x1u)) {
                        u64 l14 = (u64)(u64)(frame + 0x30);
                        u64 l15 = 0x0;
                        for (;;) {
                            u64 v72 = At<u64>((void*)r14, 0x78);
                            u64 v73 = At<u64>((void*)r14, 0x60);
                            u64 t37 = (u64)((u8*)v72) + l15;
                            u32 v74 = (u32)At<u8>((void*)t37, 0x0);
                            u64 t38 = (u64)((u8*)v73) + l15;
                            u32 v75 = (u32)At<u8>((void*)t38, 0x0);
                            void* m131;
                            u64 m130;
                            if (v75 == 0) {
                                m131 = (u8*)self + 0x658;  // warm 3
                                m130 = 0x0;  // warm 3
                            } else {
                                u64 t39 = (u64)((u8*)self + 0x840) + ((u64)v74 << 2);
                                u32 v76 = At<u32>((void*)t39, 0x0);
                                m131 = (u8*)self + 0x6B0;
                                m130 = (u64)v76;
                            }
                            u64 t40 = (u64)((u64)(u64)m131 + ((u64)v74 << 4));
                            u64 v77 = At<u64>((void*)t40, 0x0);
                            u64 v78 = At<u64>((void*)t40, 0x8);
                            u64 t41 = (u64)(v77 + m130);
                            u64 t42 = (u64)(v78 - m130);
                            At<u64>((void*)l14, -0x8) = t41;
                            At<u64>((void*)l14, 0x0) = t42;
                            if ((u64)v71 != (u64)((u64)l15 + 0x1)) {
                                u64 nl14 = (u64)((u64)l14 + 0x10);
                                u64 nl15 = (u64)((u64)l15 + 0x1);
                                l14 = nl14;
                                l15 = nl15;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u32 v79 = self->mUnk700;
                    u64 t43 = (u64)(s32)v71;
                    u64 m196;
                    if (v71 != v79) {
                        if (!((u64)((u64)self + 0x700) == (u64)(u64)((frame + 0x20)))) {
                            if (!(v71 == 0)) {
                                u64 t44 = (u64)(t43 << 4);
                                Fn_memcpy((u8*)self + 0x708, (frame + 0x28), t44);
                            }
                            self->mUnk700 = v71;
                        }
                        u64 v80 = At<u64>(G_7101823700, 0x18);
                        u64 v81 = At<u64>((void*)v80, 0x0);
                        u64 r16 = ((u64 (*)(void*, u32, u64, void*))v81)((u8*)v35 + 0x28, 0x0, (u64)v71, (frame + 0x28));
                        m196 = r16;
                    } else {
                        u64 m189;
                        if (v71 == 0) {
                            u64 t45 = (u64)((u64)(u64)((frame + 0x28)) + (t43 << 4));
                            u64 m163;
                            if ((u64)(u64)((frame + 0x28)) == t45) {
                                m163 = r14;
                            } else {
                                if (!((u64)((u64)self + 0x700) == (u64)(u64)((frame + 0x20)))) {
                                    if (!(v71 == 0)) {
                                        u64 t46 = (u64)(t43 << 4);
                                        Fn_memcpy((u8*)self + 0x708, (frame + 0x28), t46);
                                    }
                                    self->mUnk700 = v71;
                                }
                                u64 v82 = At<u64>(G_7101823700, 0x18);
                                u64 v83 = At<u64>((void*)v82, 0x0);
                                u64 r18 = ((u64 (*)(void*, u64, u64, void*))v83)((u8*)v35 + 0x28, 0x0, (u64)v71, (frame + 0x28));
                                m163 = r18;
                            }
                            m189 = m163;
                        } else {
                            u64 t47 = (u64)(t43 << 4);
                            u64 m182;
                            u64 l16 = (u64)(u64)(frame + 0x28);
                            u64 l17 = (u64)((u64)self + 0x708);
                            u64 l18 = t47;
                            for (;;) {
                                u64 v84 = At<u64>((void*)l16, 0x0);
                                u64 v85 = At<u64>((void*)l16, 0x8);
                                u64 v86 = At<u64>((void*)l17, 0x0);
                                u64 v87 = At<u64>((void*)l17, 0x8);
                                if ((v84 == v86) ? v85 != v87 : 1) {
                                    u64 t48 = (u64)((u64)(u64)((frame + 0x28)) + (t43 << 4));
                                    if (l16 == t48) {
                                        m182 = r14;
                                        break;
                                    } else {
                                        if (!((u64)((u64)self + 0x700) == (u64)(u64)((frame + 0x20)))) {
                                            if (!(v71 == 0)) {
                                                u64 t49 = (u64)(t43 << 4);
                                                Fn_memcpy((u8*)self + 0x708, (frame + 0x28), t49);
                                            }
                                            self->mUnk700 = v71;
                                        }
                                        u64 v88 = At<u64>(G_7101823700, 0x18);
                                        u64 v89 = At<u64>((void*)v88, 0x0);
                                        u64 r20 = ((u64 (*)(void*, u32, u64, void*))v89)((u8*)v35 + 0x28, 0x0, (u64)v71, (frame + 0x28));
                                        m182 = r20;
                                        break;
                                    }
                                } else {
                                    u64 t50 = (u64)(l18 - 0x10ull);
                                    if (l18 != 0x10ull) {
                                        u64 nl16 = (u64)((u64)l16 + 0x10);
                                        u64 nl17 = (u64)((u64)l17 + 0x10);
                                        u64 nl18 = t50;
                                        l16 = nl16;
                                        l17 = nl17;
                                        l18 = nl18;
                                        continue;
                                    } else {
                                        m182 = r14;
                                        break;
                                    }
                                }
                            }
                            m189 = m182;
                        }
                        m196 = m189;
                    }
                    u64 v90 = self->mUnk848;
                    u64 m203;
                    if (v90 == r14) {
                        m203 = m196;
                    } else {
                        u32 v91 = At<u32>((void*)r14, 0x28);
                        u64 v92 = At<u64>((void*)r14, 0x30);
                        u64 v93 = At<u64>(G_7101823700, 0);
                        u64 v94 = At<u64>((void*)v93, 0x0);
                        ((void (*)(void*, u64, u64))v94)((u8*)v35 + 0x28, (u64)v91, v92);
                        u32 v95 = At<u32>((void*)r14, 0x40);
                        u64 v96 = At<u64>((void*)r14, 0x48);
                        u64 v97 = At<u64>(G_7101823700, 0x8);
                        u64 v98 = At<u64>((void*)v97, 0x0);
                        u64 r22 = ((u64 (*)(void*, u64, u64))v98)((u8*)v35 + 0x28, (u64)v95, v96);
                        self->mUnk848 = r14;
                        m203 = r22;
                    }
                    m209 = m203;
                }
                m218 = m209;
            }
            m226 = m218;
        }
        u64 v99 = self->mUnk6F0;
        At<u32>(frame, 0x18) = (u32)a3;
        u64 v100 = self->mUnk978;
        At<void*>(frame, 0x8) = (u8*)v35 + 0x28;
        At<u64>(frame, 0x10) = (u64)(u32)a2;
        u64 v101 = self->mUnk9A8;
        u64 v102 = At<u64>((void*)v99, 0xB0);
        u32 v103 = At<u32>((void*)v99, 0x38);
        u64 t51 = (u64)(v102 + (u64)v103);
        u32 v104 = (u32)At<u8>((void*)t51, 0x0);
        if (v104 != 0) {
            u64 v105 = At<u64>(G_7101823740, 0);  // warm 4
            u64 m233;  // warm 4
            u64 l19 = m226;  // warm 4
            u64 l20 = (u64)v104;  // warm 4
            u64 l21 = (u64)(u64)a1;  // warm 4
            u64 l22 = (u64)((u64)t51 + 0x1);  // warm 4
            for (;;) {  // warm 4
                u32 v106 = (u32)At<u8>((void*)l22, 0x0);  // warm 4
                u32 v107 = (u32)At<u8>((void*)l22, 0x1);  // warm 4
                u64 t52 = (u64)((u64)v106 >> 4);  // warm 4
                u32 t53 = (u32)(v106 & 0xFu);  // warm 4
                u64 v108 = At<u64>((void*)v101, 0x18);  // warm 4
                u32 t54 = (u32)((v107 < 0x8u) ? v107 : 0x8u);  // warm 4
                u64 t55 = (u64)((u8*)v101 + 0x8) + t52;  // warm 4
                u32 v109 = (u32)At<u8>((void*)t55, 0x0);  // warm 4
                u64 t56 = (u64)(v108 + ((u64)v109 << 3));  // warm 4
                u64 v110 = G_710182EA28;  // warm 4
                ((void (*)(void*, u64, u64, u64, u64))v110)((u8*)v100 + 0x28, (u64)t53, 0x0, (u64)v107, t56);  // warm 4
                u64 t57 = (u64)((u8*)v101 + 0x8) + t52;  // warm 4
                u32 v111 = (u32)At<u8>((void*)t57, 0x0);  // warm 4
                u64 v112 = At<u64>((void*)v101, 0x20);  // warm 4
                u64 t58 = (u64)(v112 + ((u64)v111 << 3));  // warm 4
                u64 v113 = At<u64>((void*)v105, 0x0);  // warm 4
                u64 r24 = ((u64 (*)(void*, u64, u64, u64, u64))v113)((u8*)v100 + 0x28, (u64)t53, 0x0, (u64)t54, t58);  // warm 4
                u32 t59 = (u32)((u32)l20 - 0x1u);  // warm 4
                if ((u32)l20 != 0x1u) {  // warm 4
                    u64 nl19 = r24;  // warm 4
                    u64 nl20 = (u64)t59;  // warm 4
                    u64 nl21 = t52;  // warm 4
                    u64 nl22 = (u64)((u64)l22 + 0x2);  // warm 4
                    l19 = nl19;  // warm 4
                    l20 = nl20;  // warm 4
                    l21 = nl21;  // warm 4
                    l22 = nl22;  // warm 4
                    continue;
                } else {
                    m233 = r24;  // warm 5
                    break;
                }
            }
            u64 v114 = At<u64>((void*)v99, 0xB0);  // warm 6
            u32 v115 = (u32)At<u8>((void*)l22, 0x2);  // warm 6
            if (v115 != 0) {  // warm 6
                At<void*>(frame, 0x0) = (u8*)v114 + 0x4;  // warm 6
                u64 l23 = m233;  // warm 6
                u64 l24 = 0x0;  // warm 6
                u64 l25 = (u64)((u64)l22 + 0x2);  // warm 6
                for (;;) {  // warm 6
                    u32 v116 = (u32)At<u8>((void*)l25, 0x1);  // warm 6
                    u64 t60 = (u64)((u64)v116 >> 1);  // warm 6
                    u64 t61 = (u64)(t60 & 0x78ull);  // warm 6
                    u64 t62 = (u64)(v99 + t61);  // warm 6
                    u32 v117 = At<u32>((void*)t62, 0x6C);  // warm 6
                    u64 m245;  // warm 6
                    if (v117 == 0) {  // warm 6
                        m245 = l23;  // warm 6
                    } else {
                        u32 t63 = (u32)(v116 & 0xFu);  // warm 7
                        u32 v118 = At<u32>((void*)t62, 0x68);  // warm 7
                        u64 v119 = At<u64>(frame, 0x0);  // warm 7
                        u64 t64 = (u64)(v119 + (u64)v118);  // warm 7
                        u64 m242;  // warm 7
                        u64 l26 = l23;  // warm 7
                        u64 l27 = 0x0;  // warm 7
                        u64 l28 = t64;  // warm 7
                        for (;;) {  // warm 7
                            u32 v120 = At<u32>((void*)l28, -0x4);  // warm 7
                            u32 v121 = At<u32>((void*)l28, 0x0);  // warm 7
                            u64 v122 = At<u64>((void*)v101, 0x30);  // warm 7
                            u64 v123 = At<u64>((void*)v101, 0x38);  // warm 7
                            u64 t65 = (u64)((u8*)v122) + ((u64)v121 << 3);  // warm 7
                            u64 v124 = At<u64>((void*)t65, 0x0);  // warm 7
                            u64 t66 = (u64)((u8*)v123) + ((u64)v121 << 2);  // warm 7
                            u32 v125 = At<u32>((void*)t66, 0x0);  // warm 7
                            u64 v126 = G_710182EA38;  // warm 7
                            u64 r25 = ((u64 (*)(void*, u64, u64, u64, u64))v126)((u8*)v100 + 0x28, (u64)t63, (u64)v120, v124, (u64)v125);  // warm 7
                            u32 v127 = At<u32>((void*)t62, 0x6C);  // warm 7
                            if ((u64)((u64)l27 + 0x1) < (u64)v127) {  // warm 7
                                u64 nl26 = r25;  // warm 7
                                u64 nl27 = (u64)((u64)l27 + 0x1);  // warm 7
                                u64 nl28 = (u64)((u64)l28 + 0x8);  // warm 7
                                l26 = nl26;  // warm 7
                                l27 = nl27;  // warm 7
                                l28 = nl28;  // warm 7
                                continue;
                            } else {
                                m242 = r25;  // warm 8
                                break;
                            }
                        }
                        m245 = m242;  // warm 9
                    }
                    u32 t67 = (u32)((u32)l24 + 0x1u);  // warm 10
                    if (t67 != v115) {  // warm 10
                        u64 nl23 = m245;  // warm 10
                        u64 nl24 = (u64)t67;  // warm 10
                        u64 nl25 = (u64)((u64)l25 + 0x1);  // warm 10
                        l23 = nl23;  // warm 10
                        l24 = nl24;  // warm 10
                        l25 = nl25;  // warm 10
                        continue;
                    } else {
                        break;
                    }
                }
            }
        } else {
            u32 v128 = (u32)At<u8>((void*)t51, 0x1);
            if (!(v128 == 0)) {
                At<void*>(frame, 0x0) = (u8*)v102 + 0x4;
                u64 l29 = m226;
                u64 l30 = 0x0;
                u64 l31 = (u64)((u64)t51 + 0x1);
                u64 l32 = (u64)v103;
                for (;;) {
                    u32 v129 = (u32)At<u8>((void*)l31, 0x1);
                    u64 t68 = (u64)((u64)v129 >> 1);
                    u64 t69 = (u64)(t68 & 0x78ull);
                    u64 t70 = (u64)(v99 + t69);
                    u32 v130 = At<u32>((void*)t70, 0x6C);
                    u64 m263;
                    if (v130 == 0) {
                        m263 = l29;
                    } else {
                        u32 t71 = (u32)(v129 & 0xFu);
                        u32 v131 = At<u32>((void*)t70, 0x68);
                        u64 v132 = At<u64>(frame, 0x0);
                        u64 t72 = (u64)(v132 + (u64)v131);
                        u64 m260;
                        u64 l33 = l29;
                        u64 l34 = 0x0;
                        u64 l35 = t72;
                        for (;;) {
                            u32 v133 = At<u32>((void*)l35, -0x4);
                            u32 v134 = At<u32>((void*)l35, 0x0);
                            u64 v135 = At<u64>((void*)v101, 0x30);
                            u64 v136 = At<u64>((void*)v101, 0x38);
                            u64 t73 = (u64)((u8*)v135) + ((u64)v134 << 3);
                            u64 v137 = At<u64>((void*)t73, 0x0);
                            u64 t74 = (u64)((u8*)v136) + ((u64)v134 << 2);
                            u32 v138 = At<u32>((void*)t74, 0x0);
                            u64 v139 = G_710182EA38;
                            u64 r26 = ((u64 (*)(void*, u64, u64, u64, u64))v139)((u8*)v100 + 0x28, (u64)t71, (u64)v133, v137, (u64)v138);
                            u32 v140 = At<u32>((void*)t70, 0x6C);
                            if ((u64)((u64)l34 + 0x1) < (u64)v140) {
                                u64 nl33 = r26;
                                u64 nl34 = (u64)((u64)l34 + 0x1);
                                u64 nl35 = (u64)((u64)l35 + 0x8);
                                l33 = nl33;
                                l34 = nl34;
                                l35 = nl35;
                                continue;
                            } else {
                                m260 = r26;
                                break;
                            }
                        }
                        m263 = m260;
                    }
                    u32 t75 = (u32)((u32)l30 + 0x1u);
                    if (t75 != v128) {
                        u64 nl29 = m263;
                        u64 nl30 = (u64)t75;
                        u64 nl31 = (u64)((u64)l31 + 0x1);
                        l29 = nl29;
                        l30 = nl30;
                        l31 = nl31;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        u64 v141 = At<u64>(frame, 0x10);
        u32 t76 = (u32)((u32)v141 & 0xFFu);
        u32 m280;
        if (t76 > 0x8u) {
            m280 = 0x4;
        } else {
            u64 t77 = (u64)(s8)(u32)v141;
            u64 t78 = (u64)(G_71013C32CC) + (t77 << 2);
            u32 v142 = At<u32>((void*)t78, 0x0);
            m280 = v142;
        }
        u32 v143 = At<u32>(frame, 0x18);
        u32 v144 = At<u32>(frame, 0x1C);
        u64 v145 = At<u64>(frame, 0x8);
        u64 v146 = At<u64>(G_7101823758, 0);
        u64 v147 = At<u64>((void*)v146, 0x0);
        u64 r27 = ((u64 (*)(u64, u64, u64, u64))v147)(v145, (u64)m280, (u64)v143, (u64)v144);
        m287 = r27;
    }
    return m287;
}
