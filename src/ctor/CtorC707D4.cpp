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

u64 Fn_71003628D0(void*, void*, void*) __asm__("Fn_71003628D0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjC707D4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u32 mUnk40;  // 0x40
};

void InitC707D4(ObjC707D4* self, u8* a1, u8* a2);

// 0x7100C707D4
void InitC707D4(ObjC707D4* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x78];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc8, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc8, 0x0);
        m16 = v1;
        m8 = r0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m255;
    if (t2 == 0) {
        m255 = m8;
    } else {
        u64 m239;
        u64 l0 = m8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc8, 0x0) = 0x0;
            u32 m24;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc8, 0x0);
                m24 = v8;
                m22 = r1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
                m22 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);
                m27 = t4;
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc8, 0x0) = 0x0;
            u32 m35;
            u32 m36;
            u64 m32;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc8, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                m35 = v16;
                m36 = v15;
                m32 = r2;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m35 = v13;
                m36 = v19;
                m32 = m22;
            }
            u32 m37;
            if (m35 == 0) {
                u32 t6 = (u32)(u32)(((m36 >> 8) & 0x00FF00FF) | ((m36 & 0x00FF00FF) << 8));
                m37 = t6;
            } else {
                m37 = m36;
            }
            u64 m229;
            if ((s32)m27 <= (s32)0xADA0D5Cu) {
                u64 m64;
                if (m27 != 0x84ECE391u) {
                    u64 m48;
                    if (m27 != 0xB947228Du) {
                        u64 m42;
                        if (m27 != 0x9594F84Bu) {
                            u64 r3 = Fn_CInputStream_Skip(a1, (u64)m37);
                            m42 = r3;
                        } else {
                            u64 r4 = Fn_71003628D0((u8*)self + 0x3C, a1, a2);
                            m42 = r4;
                        }
                        m48 = m42;
                    } else {
                        u64 r5 = Fn_71003628D0((u8*)self + 0x38, a1, a2);
                        m48 = r5;
                    }
                    m64 = m48;
                } else {
                    u32 v21 = (u32)At<u8>(a1, 0x29);
                    At<u32>(loc8, 0x0) = 0x0;
                    u32 m57;
                    u32 m58;
                    u64 m54;
                    if (v21 == 0) {
                        u64 r6 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                        u32 v22 = At<u32>(loc8, 0x0);
                        u32 v23 = At<u32>(a1, 0x38);
                        m57 = v23;
                        m58 = v22;
                        m54 = r6;
                    } else {
                        u64 v24 = At<u64>(a1, 0x20);
                        u64 v25 = At<u64>(a1, 0x8);
                        u64 t7 = (u64)((u8*)v24) + v25;
                        u32 v26 = At<u32>((void*)t7, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
                        u64 v27 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v27 + 0x4;
                        m57 = m35;
                        m58 = v26;
                        m54 = m32;
                    }
                    u32 m59;
                    if (m57 == 0) {
                        u32 t8 = (u32)__builtin_bswap32(m58);
                        m59 = t8;
                    } else {
                        m59 = m58;
                    }
                    self->mUnk40 = m59;
                    m64 = m54;
                }
                m229 = m64;
            } else {
                u64 m219;
                if (m27 != 0x69AE86F5u) {
                    u64 m209;
                    if (m27 != 0xADA0D5Du) {
                        u64 r7 = Fn_CInputStream_Skip(a1, (u64)m37);
                        m209 = r7;
                    } else {
                        u64 v28 = At<u64>(a2, 0x8);
                        new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v28));
                        u64 v29 = self->mUnk28;
                        u64 v30 = At<u64>(loc8, 0x8);
                        u64 m200;
                        if (v29 == 0) {
                            u64 m89;
                            u64 m85;
                            if (v29 != 0) {
                                u32 m71;
                                for (;;) {
                                    u32 t9 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t10 = (u32)(t9 - 0x1u);
                                    u32 t11 = t9;
                                    u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t12 != 0) {
                                        continue;
                                    } else {
                                        m71 = (u32)(t9 == 0x1u);
                                        break;
                                    }
                                }
                                u64 m76;
                                if (m71 != 0) {
                                    u64 v31 = self->mUnk28;
                                    u64 r9 = Fn_Free(v31);
                                    m76 = r9;
                                } else {
                                    m76 = 0x0;
                                }
                                u64 v32 = At<u64>(loc8, 0x8);
                                m89 = v32;
                                m85 = m76;
                            } else {
                                m89 = v30;
                                m85 = 0x0;
                            }
                            u64 v33 = At<u64>(loc8, 0x0);
                            self->mUnk20 = v33;
                            self->mUnk28 = m89;
                            u64 v34 = At<u64>(loc8, 0x10);
                            self->mUnk30 = v34;
                            u64 m117;
                            if (m89 == 0) {
                                m117 = m85;
                            } else {
                                for (;;) {
                                    u32 t13 = __atomic_load_n((u32*)((u8*)m89 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t14 = (u32)(t13 + 0x1u);
                                    u32 t15 = t13;
                                    u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m89 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t16 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v35 = At<u64>(loc8, 0x8);
                                u64 m108;
                                if (v35 == 0) {
                                    m108 = m85;
                                } else {
                                    u32 m94;
                                    for (;;) {
                                        u32 t17 = __atomic_load_n((u32*)((u8*)v35 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t18 = (u32)(t17 - 0x1u);
                                        u32 t19 = t17;
                                        u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v35 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t20 != 0) {
                                            continue;
                                        } else {
                                            m94 = (u32)(t17 != 0x1u);
                                            break;
                                        }
                                    }
                                    u64 m99;
                                    if (m94 != 0) {
                                        m99 = m85;
                                    } else {
                                        u64 v36 = At<u64>(loc8, 0x8);
                                        u64 r10 = Fn_Free(v36);
                                        m99 = r10;
                                    }
                                    m108 = m99;
                                }
                                m117 = m108;
                            }
                            m200 = m117;
                        } else {
                            u64 m191;
                            if ((u8*)v29 == (u8*)v30) {
                                u64 v37 = At<u64>(loc8, 0x0);
                                self->mUnk20 = v37;
                                u64 v38 = At<u64>(loc8, 0x10);
                                self->mUnk30 = v38;
                                u32 m124;
                                for (;;) {
                                    u32 t21 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t22 = (u32)(t21 - 0x1u);
                                    u32 t23 = t21;
                                    u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t24 != 0) {
                                        continue;
                                    } else {
                                        m124 = (u32)(t21 != 0x1u);
                                        break;
                                    }
                                }
                                u64 m129;
                                if (m124 != 0) {
                                    m129 = 0x0;
                                } else {
                                    u64 v39 = At<u64>(loc8, 0x8);
                                    u64 r11 = Fn_Free(v39);
                                    m129 = r11;
                                }
                                m191 = m129;
                            } else {
                                u64 m154;
                                u64 m150;
                                if (v29 != 0) {
                                    u32 m136;
                                    for (;;) {
                                        u32 t25 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t26 = (u32)(t25 - 0x1u);
                                        u32 t27 = t25;
                                        u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t28 != 0) {
                                            continue;
                                        } else {
                                            m136 = (u32)(t25 == 0x1u);
                                            break;
                                        }
                                    }
                                    u64 m141;
                                    if (m136 != 0) {
                                        u64 v40 = self->mUnk28;
                                        u64 r12 = Fn_Free(v40);
                                        m141 = r12;
                                    } else {
                                        m141 = 0x0;
                                    }
                                    u64 v41 = At<u64>(loc8, 0x8);
                                    m154 = v41;
                                    m150 = m141;
                                } else {
                                    m154 = v30;
                                    m150 = 0x0;
                                }
                                u64 v42 = At<u64>(loc8, 0x0);
                                self->mUnk20 = v42;
                                self->mUnk28 = m154;
                                u64 v43 = At<u64>(loc8, 0x10);
                                self->mUnk30 = v43;
                                u64 m182;
                                if (m154 == 0) {
                                    m182 = m150;
                                } else {
                                    for (;;) {
                                        u32 t29 = __atomic_load_n((u32*)((u8*)m154 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t30 = (u32)(t29 + 0x1u);
                                        u32 t31 = t29;
                                        u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m154 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t32 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v44 = At<u64>(loc8, 0x8);
                                    u64 m173;
                                    if (v44 == 0) {
                                        m173 = m150;
                                    } else {
                                        u32 m159;
                                        for (;;) {
                                            u32 t33 = __atomic_load_n((u32*)((u8*)v44 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t34 = (u32)(t33 - 0x1u);
                                            u32 t35 = t33;
                                            u32 t36 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v44 + 0x8), &t35, t34, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t36 != 0) {
                                                continue;
                                            } else {
                                                m159 = (u32)(t33 != 0x1u);
                                                break;
                                            }
                                        }
                                        u64 m164;
                                        if (m159 != 0) {
                                            m164 = m150;
                                        } else {
                                            u64 v45 = At<u64>(loc8, 0x8);
                                            u64 r13 = Fn_Free(v45);
                                            m164 = r13;
                                        }
                                        m173 = m164;
                                    }
                                    m182 = m173;
                                }
                                m191 = m182;
                            }
                            m200 = m191;
                        }
                        m209 = m200;
                    }
                    m219 = m209;
                } else {
                    u64 r14 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                    u64 v46 = At<u64>(loc8, 0x0);
                    u64 v47 = At<u64>(loc8, 0x8);
                    self->mUnk08 = v46;
                    self->mUnk10 = v47;
                    u32 v48 = At<u32>(loc8, 0x10);
                    self->mUnk18 = v48;
                    m219 = r14;
                }
                m229 = m219;
            }
            u32 t37 = (u32)((u32)l1 + 0x1u);
            if (t37 != t2) {
                u64 nl0 = m229;
                u64 nl1 = (u64)t37;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m239 = m229;
                break;
            }
        }
        m255 = m239;
    }

}
