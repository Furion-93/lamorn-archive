// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BDFD8[] __asm__("g_71017BDFD8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_710011B5A4(void*, u64) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE13MoveToHeapForEm");
u64 Fn_71002C4598(void*, u64) __asm__("Fn_71002C4598");
u64 Fn__ZnwmPKcPv(u64, u64, u64) __asm__("_ZnwmPKcPv");

struct Obj2C4150 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

void Fn_71002C4150(Obj2C4150* self, u8* a1) __asm__("Fn_71002C4150");

// 0x71002C4150
void Fn_71002C4150(Obj2C4150* self, u8* a1) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0x18);
    u64 t0 = (u64)(s32)v1;
    u64 r0 = Fn_710011B5A4(a1, t0);
    u32 v2 = (u32)At<u8>(a1, 0x4);
    u64 m64;
    if (v2 != 0) {
        u64 r1 = Fn_71002C4598((u8*)a1 + 0x20, t0);
        u64 v3 = At<u64>(a1, 0x28);
        At<u64>(a1, 0x30) = v3;
        m64 = r1;
    } else {
        u64 v4 = (u64)(s32)At<u32>(a1, 0x8);
        u64 m49;
        if ((u32)v4 != v1) {
            u64 m34;
            if ((u32)v4 > v1) {
                u64 t1 = (u64)((u64)((u64)a1 + 0x10) + (t0 << 4));
                u64 t2 = (u64)((u64)((u64)a1 + 0x10) + (v4 << 4));
                u64 m15;
                u64 l0 = t1;
                for (;;) {
                    u64 v5 = At<u64>((void*)l0, 0x8);
                    u32 m1;
                    u32 t4 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m1 = t4;
                    u64 m6;
                    if ((s32)m1 <= (s32)0x0u) {
                        u64 v6 = At<u64>((void*)l0, 0x8);
                        u64 v7 = At<u64>((void*)v6, 0x0);
                        u64 v8 = At<u64>((void*)v7, 0x8);
                        u64 r2 = ((u64 (*)(u64))v8)(v6);
                        m6 = r2;
                    } else {
                        m6 = 0x0;
                    }
                    if ((u64)((u64)l0 + 0x10) == t2) {
                        m15 = m6;
                        break;
                    } else {
                        l0 = (u64)((u64)l0 + 0x10);
                        continue;
                    }
                }
                m34 = m15;
            } else {
                u64 t7 = (u64)(t0 - v4);
                if (!((s64)t7 < (s64)0x1ull)) {
                    u64 t8 = (u64)((u64)(u64)a1 + (v4 << 4));
                    u64 v9 = (u64)Got_7101822E08;
                    u64 t9 = (u64)(t8 + 0x10ull);
                    u64 l1 = t9;
                    u64 l2 = 0x0;
                    for (;;) {
                        At<u64>((void*)l1, 0x0) = 0x0;
                        At<u64>((void*)l1, 0x8) = v9;
                        __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        if ((u8*)((u64)l2 + 0x1) != (u8*)t7) {
                            u64 nl1 = (u64)((u64)l1 + 0x10);
                            u64 nl2 = (u64)((u64)l2 + 0x1);
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m34 = r0;
            }
            At<u32>(a1, 0x8) = v1;
            m49 = m34;
        } else {
            m49 = r0;
        }
        m64 = m49;
    }
    At<u32>(a1, 0x0) = v1;
    u64 v10 = self->mUnk30;
    u32 v11 = At<u32>((void*)v10, 0x18);
    u64 m326;
    if (v11 != 0) {
        u64 v12 = (u64)Got_7101822E08;
        u64 m311;
        u64 l3 = m64;
        u64 l4 = (u64)(u64)a1;
        u64 l5 = (u64)(u64)self;
        u64 l6 = (u64)(u64)G_71013B3A56;
        u64 l7 = 0x0;
        u64 l8 = v10;
        for (;;) {
            u64 v13 = At<u64>((void*)l4, 0x30);
            u64 t14 = (u64)(v13 + (l7 << 4));
            u64 v14 = At<u64>((void*)l8, 0x20);
            u64 t15 = (u64)(v14 + (l7 << 4));
            u64 v15 = At<u64>((void*)t14, 0x0);
            u64 m298;
            u64 m301;
            if (v15 == 0) {
                u64 v16 = At<u64>((void*)t15, 0x0);
                u64 m77;
                u64 m76;
                if (v16 == 0) {
                    At<u8>(frame, 0x10) = 0x0;
                    At<u64>(frame, 0x18) = 0x0;
                    m77 = 0x0;
                    m76 = v16;
                } else {
                    u64 v17 = At<u64>((void*)v16, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x28);
                    new ((frame + 0x10)) Result(((Result (*)(u64, u64))v18)(v16, t15));
                    u32 v19 = (u32)At<u8>(frame, 0x10);
                    u64 m75;
                    if (v19 == 0) {
                        m75 = 0x0;
                    } else {
                        u64 v20 = At<u64>(frame, 0x18);
                        At<u8>(frame, 0x10) = 0x0;
                        m75 = v20;
                    }
                    m77 = m75;
                    m76 = 0x0;
                }
                u64 v21 = At<u64>((void*)t14, 0x0);
                u64 m106;
                if (v21 == m77) {
                    m106 = m76;
                } else {
                    u64 v22 = At<u64>((void*)t14, 0x8);
                    u32 m81;
                    u32 t17 = __atomic_sub_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m81 = t17;
                    u64 m86;
                    if ((s32)m81 <= (s32)0x0u) {
                        u64 v23 = At<u64>((void*)t14, 0x8);
                        u64 v24 = At<u64>((void*)v23, 0x0);
                        u64 v25 = At<u64>((void*)v24, 0x8);
                        u64 r4 = ((u64 (*)(u64))v25)(v23);
                        m86 = r4;
                    } else {
                        m86 = m76;
                    }
                    At<u64>((void*)t14, 0x0) = m77;
                    u64 m97;
                    if (m77 == 0) {
                        At<u64>((void*)t14, 0x8) = v12;
                        __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m97 = m86;
                    } else {
                        u64 r5 = Fn__ZnwmPKcPv(0x18, l6, 0x0);
                        At<u64>((void*)r5, 0x10) = m77;
                        At<u32>((void*)r5, 0x8) = 0x1;
                        At<void*>((void*)r5, 0x0) = G_71017BDFD8;
                        At<u64>((void*)t14, 0x8) = r5;
                        m97 = r5;
                    }
                    m106 = m97;
                }
                u32 v26 = (u32)At<u8>(frame, 0x10);
                u64 m124;
                if (v26 == 0) {
                    m124 = m106;
                } else {
                    u64 v27 = At<u64>(frame, 0x18);
                    u64 m115;
                    if (v27 == 0) {
                        m115 = v27;
                    } else {
                        u64 v28 = At<u64>((void*)v27, 0x0);
                        u64 v29 = At<u64>((void*)v28, 0x8);
                        u64 r6 = ((u64 (*)(u64))v29)(v27);
                        m115 = r6;
                    }
                    m124 = m115;
                }
                m298 = m124;
                m301 = l4;
            } else {
                u64 v30 = At<u64>((void*)t14, 0x8);
                u32 v31 = At<u32>((void*)v30, 0x8);
                u64 m258;
                u64 m254;
                u64 m257;
                if ((s32)v31 > (s32)0x1u) {
                    goto tail0;
                }
                {
                    u64 v32 = At<u64>((void*)v30, 0x0);
                    u64 v33 = At<u64>((void*)v32, 0x0);
                    bool r7 = ((bool (*)(u64))v33)(v30);
                    u64 m185;
                    u32 m190;
                    bool m191;
                    u64 m189;
                    u64 m214;
                    u64 m210;
                    u64 m188;
                    u64 m213;
                    if (!r7) {
                        goto tail0;
                    }
                    {
                        u64 v34 = At<u64>((void*)t14, 0x0);
                        u64 v35 = At<u64>((void*)t14, 0x8);
                        u64 v36 = At<u64>((void*)v35, 0x0);
                        u64 v37 = At<u64>((void*)v36, 0x8);
                        ((void (*)(u64))v37)(v35);
                        At<u64>((void*)t14, 0x0) = 0x0;
                        At<u64>((void*)t14, 0x8) = v12;
                        __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v38 = At<u64>((void*)t15, 0x0);
                        u32 t28 = (u32)((v34 != 0x0ull) ? 1 : 0);
                        bool t29 = (v34 == 0x0ull);
                        bool t30 = (v38 == 0x0ull);
                        bool t31 = t29 ^ t30;
                        u64 m145;
                        u32 m178;
                        u64 m177;
                        u64 m173;
                        u64 m148;
                        u64 m176;
                        if (!(!t31)) {
                            m145 = v38;
                            m148 = l4;
                            goto tail2;
                        }
                        {
                            u64 m135;
                            u64 m138;
                            if (v34 == 0) {
                                m135 = v38;
                                m138 = l4;
                            } else {
                                u64 v39 = At<u64>((void*)v34, 0x0);
                                At<u64>(frame, 0x8) = l4;
                                u64 v40 = At<u64>((void*)v39, 0x10);
                                u64 r9 = ((u64 (*)(u64))v40)(v34);
                                u64 v41 = At<u64>((void*)t15, 0x0);
                                u64 v42 = At<u64>((void*)v41, 0x0);
                                u64 v43 = At<u64>((void*)v42, 0x10);
                                u64 r10 = ((u64 (*)(u64))v43)(v41);
                                if ((u32)r9 != (u32)r10) {
                                    u64 v44 = At<u64>((void*)t15, 0x0);
                                    u64 v45 = At<u64>(frame, 0x8);
                                    m145 = v44;
                                    m148 = v45;
                                    goto tail2;
                                }
                                u64 v46 = At<u64>(frame, 0x8);
                                m135 = r10;
                                m138 = v46;
                            }
                            m178 = t28;
                            m177 = v34;
                            m173 = m135;
                            m176 = m138;
                            goto tail3;
                        }
                        tail2:;
                        {
                            if (!(m145 == 0)) {
                                m185 = m145;
                                m190 = t28;
                                m191 = t29;
                                m189 = v34;
                                m188 = m148;
                                goto tail1;
                            }
                            At<u8>(frame, 0x10) = 0x0;
                            At<u64>(frame, 0x18) = 0x0;
                            u64 m164;
                            if (t28 == 0) {
                                m164 = m145;
                            } else {
                                u64 m155;
                                if (t29) {
                                    m155 = m145;
                                } else {
                                    u64 v47 = At<u64>((void*)v34, 0x0);
                                    u64 v48 = At<u64>((void*)v47, 0x8);
                                    u64 r11 = ((u64 (*)(u64))v48)(v34);
                                    m155 = r11;
                                }
                                m164 = m155;
                            }
                            u32 v49 = (u32)At<u8>(frame, 0x10);
                            u64 v50 = At<u64>(frame, 0x18);
                            m178 = v49;
                            m177 = v50;
                            m173 = m164;
                            m176 = m148;
                        }
                        tail3:;
                        u64 t32 = (u64)((m178 == 0x0u) ? 0x0ull : m177);
                        m214 = t32;
                        m210 = m173;
                        m213 = m176;
                        goto tail4;
                    }
                    tail1:;
                    {
                        u64 v51 = At<u64>((void*)m185, 0x0);
                        u64 v52 = At<u64>((void*)v51, 0x28);
                        new ((frame + 0x10)) Result(((Result (*)(u64, u64))v52)(m185, t15));
                        u64 m204;
                        if (m190 == 0) {
                            m204 = 0x0;
                        } else {
                            u64 m198;
                            if (m191) {
                                m198 = 0x0;
                            } else {
                                u64 v53 = At<u64>((void*)m189, 0x0);
                                u64 v54 = At<u64>((void*)v53, 0x8);
                                u64 r13 = ((u64 (*)(u64))v54)(m189);
                                m198 = r13;
                            }
                            m204 = m198;
                        }
                        u32 v55 = (u32)At<u8>(frame, 0x10);
                        u64 v56 = At<u64>(frame, 0x18);
                        u64 t33 = (u64)((v55 == 0x0u) ? 0x0ull : v56);
                        m214 = t33;
                        m210 = m204;
                        m213 = m188;
                    }
                    tail4:;
                    m258 = m214;
                    m254 = m210;
                    m257 = m213;
                    goto tail5;
                }
                tail0:;
                {
                    u64 v57 = At<u64>((void*)t15, 0x0);
                    u64 m245;
                    u64 m243;
                    if (v57 == 0) {
                        m245 = 0x0;
                        m243 = v57;
                    } else {
                        u64 v58 = At<u64>((void*)v57, 0x0);
                        u64 v59 = At<u64>((void*)v58, 0x28);
                        new ((frame + 0x10)) Result(((Result (*)(u64, u64))v59)(v57, t15));
                        u64 m237;
                        if (0x0u == 0) {
                            m237 = 0x0;
                        } else {
                            u64 m231;
                            if (((0x1u >> 0) & 1) != 0) {
                                m231 = 0x0;
                            } else {
                                u64 t34 = ({ u64 z_ = 0x0; __asm__("" : "+r"(z_)); z_; });
                                u64 v60 = At<u64>((void*)t34, 0x0);
                                u64 v61 = At<u64>((void*)v60, 0x8);
                                u64 r15 = ((u64 (*)(u64))v61)(0x0);
                                m231 = r15;
                            }
                            m237 = m231;
                        }
                        u32 v62 = (u32)At<u8>(frame, 0x10);
                        u64 v63 = At<u64>(frame, 0x18);
                        u64 t35 = (u64)((v62 == 0x0u) ? 0x0ull : v63);
                        m245 = t35;
                        m243 = m237;
                    }
                    m258 = m245;
                    m254 = m243;
                    m257 = l4;
                }
                tail5:;
                u64 v64 = At<u64>((void*)t14, 0x0);
                u64 m289;
                if (v64 == m258) {
                    m289 = m254;
                } else {
                    u64 v65 = At<u64>((void*)t14, 0x8);
                    u32 m264;
                    u32 t37 = __atomic_sub_fetch((u32*)((u8*)v65 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m264 = t37;
                    u64 m269;
                    if ((s32)m264 <= (s32)0x0u) {
                        u64 v66 = At<u64>((void*)t14, 0x8);
                        u64 v67 = At<u64>((void*)v66, 0x0);
                        u64 v68 = At<u64>((void*)v67, 0x8);
                        u64 r16 = ((u64 (*)(u64))v68)(v66);
                        m269 = r16;
                    } else {
                        m269 = m254;
                    }
                    At<u64>((void*)t14, 0x0) = m258;
                    u64 m280;
                    if (m258 == 0) {
                        At<u64>((void*)t14, 0x8) = v12;
                        __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m280 = m269;
                    } else {
                        u64 r17 = Fn__ZnwmPKcPv(0x18, l6, 0x0);
                        At<u64>((void*)r17, 0x10) = m258;
                        At<u32>((void*)r17, 0x8) = 0x1;
                        At<void*>((void*)r17, 0x0) = G_71017BDFD8;
                        At<u64>((void*)t14, 0x8) = r17;
                        m280 = r17;
                    }
                    m289 = m280;
                }
                m298 = m289;
                m301 = m257;
            }
            u64 v69 = At<u64>((void*)l5, 0x30);
            u64 v70 = (u64)(s32)At<u32>((void*)v69, 0x18);
            if ((u64)((u64)l7 + 0x1) < v70) {
                u64 nl3 = m298;
                u64 nl4 = m301;
                u64 nl7 = (u64)((u64)l7 + 0x1);
                u64 nl8 = v69;
                l3 = nl3;
                l4 = nl4;
                l7 = nl7;
                l8 = nl8;
                continue;
            } else {
                m311 = m298;
                break;
            }
        }
        m326 = m311;
    } else {
        m326 = m64;
    }
}
