// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101A4559C[] __asm__("g_7101A4559C") __attribute__((aligned(4)));
extern u8 G_7101A473C0[] __asm__("g_7101A473C0") __attribute__((aligned(8)));
u64 Fn_710017316C(void*, f32, f32, f32, f32) __asm__("Fn_710017316C");
void Fn_FireConnection(void*, void*, u64, void*, void*, f32, f32, f32, f32) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct ObjCEB14C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
};

void InitCEB14C(ObjCEB14C* self, u8* a1, u8* a2, u8* a3);

// 0x7100CEB14C
void InitCEB14C(ObjCEB14C* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x80];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u64 v1 = At<u64>(a2, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x80);
        u64 r0 = ((u64 (*)(void*))v2)(a2);
        At<u64>(frame, 0x10) = r0;
        if (!(r0 == 0)) {
            u64 v3 = At<u64>(a1, 0x6F02B8);
            At<void*>(frame, 0x8) = (u8*)a1 + 0x6F0288;
            u64 m2;
            if (v3 == 0) {
                Fn_710017316C(a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));  // warm 300
                u64 v4 = At<u64>(frame, 0x8);  // warm 300
                u64 v5 = At<u64>((void*)v4, 0x30);  // warm 300
                m2 = v5;  // warm 300
            } else {
                m2 = v3;
            }
            u32 v6 = self->mUnk18;
            At<u8>(frame, 0x7C) = 0x0;
            At<u32>(frame, 0x48) = v6;
            u64 v7 = self->mUnk10;
            u64 v8 = At<u64>((void*)v7, 0x38);
            u32 v9 = At<u32>(G_7101A473C0, 0);
            u32 v10 = At<u32>((void*)v7, 0x30);
            u64 t1 = (u64)(s32)v10;
            u64 t2 = (u64)(v8 + (t1 << 6));
            u32 m20;
            u64 m19;
            u64 m18;
            if (v9 == 0) {
                u32 m11;
                u64 m10;
                u64 m9;
                if (v10 == 0) {
                    m11 = v10;
                    m10 = v8;
                    m9 = v8;
                } else {
                    u64 t3 = (u64)(t1 << 6);
                    u64 m6;
                    u64 l1 = t3;
                    u64 l2 = v8;
                    for (;;) {
                        u64 v11 = At<u64>((void*)l2, 0x20);
                        if (v11 == 0) {
                            u64 t4 = (u64)(l1 - 0x40ull);  // cold
                            if (l1 != 0x40ull) {  // cold
                                u64 nl1 = t4;  // cold
                                u64 nl2 = (u64)((u64)l2 + 0x40);  // cold
                                l1 = nl1;  // cold
                                l2 = nl2;  // cold
                                continue;
                            } else {
                                m6 = t2;  // cold
                                break;
                            }
                        } else {
                            u64 v12 = At<u64>((void*)v11, 0x0);
                            u64 v13 = At<u64>((void*)v12, 0x10);
                            u64 r2 = ((u64 (*)(u64))v13)(v11);
                            if ((u32)r2 != 0xC1919E29u) {
                                u64 t5 = (u64)(l1 - 0x40ull);  // cold
                                if (l1 != 0x40ull) {  // cold
                                    u64 nl1 = t5;  // cold
                                    u64 nl2 = (u64)((u64)l2 + 0x40);  // cold
                                    l1 = nl1;  // cold
                                    l2 = nl2;  // cold
                                    continue;
                                } else {
                                    m6 = t2;  // cold
                                    break;
                                }
                            } else {
                                m6 = l2;
                                break;
                            }
                        }
                    }
                    u64 v14 = At<u64>((void*)v7, 0x38);
                    u32 v15 = At<u32>((void*)v7, 0x30);
                    m11 = v15;
                    m10 = v14;
                    m9 = m6;
                }
                m20 = m11;
                m19 = m10;
                m18 = m9;
            } else {
                u64 m16;
                if (v10 == 0) {
                    m16 = v8;
                } else {
                    u64 t6 = (u64)(t1 << 6);
                    u64 m13;
                    u64 l3 = 0x0;
                    for (;;) {
                        u64 t7 = (u64)((u8*)v8) + l3;
                        u32 v16 = At<u32>((void*)t7, 0x0);
                        if (v9 == v16) {
                            u64 t8 = (u64)(v8 + l3);
                            m13 = t8;
                            break;
                        } else {
                            if (t6 != (u64)((u64)l3 + 0x40)) {
                                l3 = (u64)((u64)l3 + 0x40);
                                continue;
                            } else {
                                m13 = t2;
                                break;
                            }
                        }
                    }
                    m16 = m13;
                }
                m20 = v10;
                m19 = v8;
                m18 = m16;
            }
            u64 t9 = (u64)(s32)m20;
            u64 t10 = (u64)(m19 + (t9 << 6));
            if (!(m18 == t10)) {
                At<void*>(frame, 0x0) = (u8*)m2 + 0x10;
                u64 v17 = At<u64>(G_7101822E08, 0);
                u64 l5 = m18;
                for (;;) {
                    u64 v18 = At<u64>((void*)l5, 0x20);
                    u64 v19 = At<u64>((void*)v18, 0x8);
                    if (!(v19 == 0)) {
                        u64 v20 = At<u64>((void*)v19, 0x0);
                        u64 v21 = At<u64>((void*)v20, 0x28);
                        new ((frame + 0x38)) Result(((Result (*)(u64, void*))v21)(v19, (u8*)v18 + 0x8));
                        u64 v22 = At<u64>(frame, 0x40);
                        if (!(v22 == 0)) {
                            u64 v23 = At<u64>(frame, 0x8);
                            u64 v24 = At<u64>((void*)v23, 0x0);
                            u64 v25 = At<u64>((void*)v22, 0x0);
                            u64 v26 = At<u64>((void*)v25, 0x18);
                            new ((frame + 0x28)) Result(((Result (*)(u64, u64, void*))v26)(v22, v24, self));
                            u64 v27 = At<u64>(frame, 0x28);
                            if (!(v27 == 0)) {
                                u64 v28 = (u64)(s32)At<u32>(a3, 0x48);
                                if (!((u32)v28 == 0)) {
                                    u64 v29 = At<u64>(a3, 0x968);
                                    u64 t11 = (u64)(v28 + (v28 << 3));
                                    u64 t12 = (u64)(t11 << 4);
                                    u64 l6 = t12;
                                    u64 l7 = v29;
                                    for (;;) {
                                        u64 v30 = At<u64>(frame, 0x10);
                                        u32 v31 = At<u32>((void*)l7, 0x30);
                                        u32 v32 = At<u32>((void*)v30, 0x0);
                                        u32 m22;
                                        u64 m21;
                                        if (v31 == v32) {
                                            u32 v33 = At<u32>((void*)l7, 0x78);  // cold
                                            m22 = v33;  // cold
                                            m21 = (u64)((u64)l7 + 0x48);  // cold
                                        } else {
                                            m22 = v31;
                                            m21 = l7;
                                        }
                                        if ((u32)(m22 + 0x1u) == 0) {
                                            u64 t13 = (u64)(l6 - 0x90ull);
                                            if (l6 != 0x90ull) {
                                                u64 nl6 = t13;
                                                u64 nl7 = (u64)((u64)l7 + 0x90);
                                                l6 = nl6;
                                                l7 = nl7;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 v34 = At<u64>(frame, 0x0);
                                            u32 t14 = (u32)(m22 & 0x7FFu);
                                            u64 t15 = (u64)((u8*)v34) + ((u64)(u32)t14 << 3);
                                            u64 v35 = At<u64>((void*)t15, 0x0);
                                            if (v35 == 0) {
                                                u64 t16 = (u64)(l6 - 0x90ull);
                                                if (l6 != 0x90ull) {
                                                    u64 nl6 = t16;
                                                    u64 nl7 = (u64)((u64)l7 + 0x90);
                                                    l6 = nl6;
                                                    l7 = nl7;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u32 v36 = At<u32>((void*)v35, 0x0);
                                                if (v36 != m22) {
                                                    u64 t17 = (u64)(l6 - 0x90ull);
                                                    if (l6 != 0x90ull) {
                                                        u64 nl6 = t17;
                                                        u64 nl7 = (u64)((u64)l7 + 0x90);
                                                        l6 = nl6;
                                                        l7 = nl7;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 v37 = At<u64>((void*)v35, 0x168);
                                                    if (v37 == 0) {
                                                        u64 t18 = (u64)(l6 - 0x90ull);
                                                        if (l6 != 0x90ull) {
                                                            u64 nl6 = t18;
                                                            u64 nl7 = (u64)((u64)l7 + 0x90);
                                                            l6 = nl6;
                                                            l7 = nl7;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    } else {
                                                        u64 v38 = At<u64>(frame, 0x28);
                                                        u64 v39 = At<u64>((void*)v38, 0x0);
                                                        u64 v40 = At<u64>((void*)v39, 0x18);
                                                        u64 r5 = ((u64 (*)(u64, u64, void*, void*))v40)(v38, v37, (u8*)m21 + 0x1C, (u8*)m21 + 0x8);
                                                        if ((((u32)r5 >> 0) & 1) == 0) {
                                                            u64 t19 = (u64)(l6 - 0x90ull);
                                                            if (l6 != 0x90ull) {
                                                                u64 nl6 = t19;
                                                                u64 nl7 = (u64)((u64)l7 + 0x90);
                                                                l6 = nl6;
                                                                l7 = nl7;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        } else {
                                                            At<u64>(frame, 0x18) = 0x0;
                                                            At<u64>(frame, 0x20) = v17;
                                                            __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            Fn_FireConnection(self, a1, l5, (frame + 0x18), (frame + 0x48), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                                            u64 v41 = At<u64>(frame, 0x20);
                                                            u32 m26;
                                                            u32 t25 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            m26 = t25;
                                                            if ((s32)m26 <= (s32)0x0u) {
                                                                u64 v42 = At<u64>(frame, 0x20);  // cold
                                                                u64 v43 = At<u64>((void*)v42, 0x0);  // cold
                                                                u64 v44 = At<u64>((void*)v43, 0x8);  // cold
                                                                ((void (*)(u64))v44)(v42);  // cold
                                                                break;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            u64 v45 = At<u64>(frame, 0x30);
                            u32 m31;
                            u32 t29 = __atomic_sub_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m31 = t29;
                            if ((s32)m31 <= (s32)0x0u) {
                                u64 v46 = At<u64>(frame, 0x30);  // cold
                                u64 v47 = At<u64>((void*)v46, 0x0);  // cold
                                u64 v48 = At<u64>((void*)v47, 0x8);  // cold
                                ((void (*)(u64, u64))v48)(v46, JUNK_X(1));  // cold
                            }
                        }
                        u32 v49 = (u32)At<u8>(frame, 0x38);
                        if (!(v49 == 0)) {
                            u64 v50 = At<u64>(frame, 0x40);
                            if (!(v50 == 0)) {
                                u64 v51 = At<u64>((void*)v50, 0x0);
                                u64 v52 = At<u64>((void*)v51, 0x8);
                                ((void (*)(u64, u64))v52)(v50, JUNK_X(1));
                            }
                        }
                    }
                    u64 v53 = At<u64>((void*)v7, 0x38);
                    u64 v54 = (u64)(s32)At<u32>((void*)v7, 0x30);
                    u64 t32 = (u64)(v53 + (v54 << 6));
                    u32 v55 = At<u32>(G_7101A4559C, 0);
                    u64 m42;
                    if (v9 == v55) {
                        u64 m37;  // cold
                        if ((u64)((u64)l5 + 0x40) == t32) {  // cold
                            m37 = (u64)((u64)l5 + 0x40);  // cold
                        } else {
                            u64 m36;  // cold
                            u64 l8 = (u64)((u64)l5 + 0x40);  // cold
                            for (;;) {  // cold
                                u64 v56 = At<u64>((void*)l8, 0x20);  // cold
                                if (v56 == 0) {  // cold
                                    if ((u64)((u64)l8 + 0x40) != t32) {  // cold
                                        l8 = (u64)((u64)l8 + 0x40);  // cold
                                        continue;
                                    } else {
                                        m36 = t32;  // cold
                                        break;
                                    }
                                } else {
                                    u64 v57 = At<u64>((void*)v56, 0x0);  // cold
                                    u64 v58 = At<u64>((void*)v57, 0x10);  // cold
                                    u64 r10 = ((u64 (*)(u64, u64))v58)(v56, JUNK_X(1));  // cold
                                    if ((u32)r10 == 0xC1919E29u) {  // cold
                                        m36 = l8;  // cold
                                        break;
                                    } else {
                                        if ((u64)((u64)l8 + 0x40) != t32) {  // cold
                                            l8 = (u64)((u64)l8 + 0x40);  // cold
                                            continue;
                                        } else {
                                            m36 = t32;  // cold
                                            break;
                                        }
                                    }
                                }
                            }
                            m37 = m36;  // cold
                        }
                        m42 = m37;  // cold
                    } else {
                        u64 m40;
                        if ((u64)((u64)l5 + 0x40) == t32) {
                            m40 = (u64)((u64)l5 + 0x40);
                        } else {
                            u64 m38;
                            u64 l9 = (u64)((u64)l5 + 0x40);
                            for (;;) {
                                u32 v59 = At<u32>((void*)l9, 0x0);
                                if (v9 == v59) {
                                    m38 = l9;
                                    break;
                                } else {
                                    if ((u64)((u64)l9 + 0x40) != t32) {
                                        l9 = (u64)((u64)l9 + 0x40);
                                        continue;
                                    } else {
                                        m38 = t32;
                                        break;
                                    }
                                }
                            }
                            m40 = m38;
                        }
                        m42 = m40;
                    }
                    if (m42 != t10) {
                        l5 = m42;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
}
