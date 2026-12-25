// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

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

u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjACCBB4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mUnk3C;  // 0x3C
    u8 mUnk3D;  // 0x3D
};

void Fn_7100ACCBB4(ObjACCBB4* self, u8* a1, u8* a2) __asm__("Fn_7100ACCBB4");

// 0x7100ACCBB4
void Fn_7100ACCBB4(ObjACCBB4* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x18];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc8, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc8, 0x0);
        m6 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc8, 0x0) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc8, 0x0);
                m8 = v8;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc8, 0x0) = 0x0;
            u32 m15;
            u32 m14;
            u32 m17;
            u32 m18;
            u32 m11;
            u32 m12;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc8, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                if (!(v16 != 0)) {
                    m15 = v15;
                    m14 = v16;
                    goto tail0;
                }
                m11 = v16;
                m12 = v15;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                if (v13 == 0) {
                    m15 = v19;
                    m14 = v13;
                    goto tail0;
                }
                m11 = v13;
                m12 = v19;
            }
            m17 = m11;
            m18 = m12;
            goto tail1;
            tail0:;
            {
                u32 t6 = (u32)(u32)(((m15 >> 8) & 0x00FF00FF) | ((m15 & 0x00FF00FF) << 8));
                m17 = m14;
                m18 = t6;
            }
            tail1:;
            if ((s32)m9 <= (s32)0xE351C76u) {
                if (m9 == 0xE26A5F41u) {
                    u32 v21 = (u32)At<u8>(a1, 0x29);
                    At<u32>(loc8, 0x0) = 0x0;
                    u32 m24;
                    u32 m27;
                    u32 m21;
                    if (v21 == 0) {
                        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                        u32 v22 = At<u32>(loc8, 0x0);
                        u32 v23 = At<u32>(a1, 0x38);
                        if (!(v23 != 0)) {
                            m24 = v22;
                            goto tail3;
                        }
                        m21 = v22;
                    } else {
                        u64 v24 = At<u64>(a1, 0x20);
                        u64 v25 = At<u64>(a1, 0x8);
                        u64 t7 = (u64)((u8*)v24) + v25;
                        u32 v26 = At<u32>((void*)t7, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
                        u64 v27 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v27 + 0x4;
                        if (m17 == 0) {
                            m24 = v26;
                            goto tail3;
                        }
                        m21 = v26;
                    }
                    m27 = m21;
                    goto tail4;
                    tail3:;
                    {
                        u32 t8 = (u32)__builtin_bswap32(m24);
                        m27 = t8;
                    }
                    tail4:;
                    self->mUnk38 = m27;
                } else {
                    if (m9 != 0x78C7CF7u) {
                        goto tail2;
                    }
                    u32 v28 = (u32)At<u8>(a1, 0x29);
                    At<u8>(loc8, 0x0) = 0x0;
                    u32 m29;
                    if (v28 == 0) {
                        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
                        u32 v29 = (u32)At<u8>(loc8, 0x0);
                        m29 = v29;
                    } else {
                        u64 v30 = At<u64>(a1, 0x20);
                        u64 v31 = At<u64>(a1, 0x8);
                        u64 t9 = (u64)((u8*)v30) + v31;
                        u32 v32 = (u32)At<u8>((void*)t9, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v31 + 0x1;
                        u64 v33 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v33 + 0x1;
                        m29 = v32;
                    }
                    u32 t10 = (u32)((m29 != 0x0u) ? 1 : 0);
                    self->mUnk3C = (u8)t10;
                }
            } else {
                u32 m87;
                if (m9 == 0x7D6C0FBAu) {
                    u64 v34 = At<u64>(a2, 0x8);
                    new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v34));
                    u64 v35 = self->mUnk28;
                    u64 v36 = At<u64>(loc8, 0x8);
                    if (v35 == 0) {
                        goto tail6;
                    } else {
                        if ((u8*)v36 == (u8*)v35) {
                            u64 v37 = At<u64>(loc8, 0x0);
                            self->mUnk20 = v37;
                            u64 v38 = At<u64>(loc8, 0x10);
                            self->mUnk30 = v38;
                            goto tail7;
                        } else {
                            goto tail6;
                        }
                        tail7:;
                        {
                            u32 m83;
                            for (;;) {
                                u32 t11 = __atomic_load_n((u32*)((u8*)v35 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t12 = (u32)(t11 - 0x1u);
                                u32 t13 = t11;
                                u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v35 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t14 != 0) {
                                    continue;
                                } else {
                                    m83 = (u32)(t11 == 0x1u);
                                    break;
                                }
                            }
                            m87 = (u32)(m83 != 0);
                            goto tail5;
                        }
                    }
                    tail6:;
                    {
                        u64 m42;
                        if (v35 != 0) {
                            u32 m38;
                            for (;;) {
                                u32 t15 = __atomic_load_n((u32*)((u8*)v35 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t16 = (u32)(t15 - 0x1u);
                                u32 t17 = t15;
                                u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v35 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t18 != 0) {
                                    continue;
                                } else {
                                    m38 = (u32)(t15 == 0x1u);
                                    break;
                                }
                            }
                            if (m38 != 0) {
                                u64 v39 = self->mUnk28;
                                if (!(v39 == 0)) {
                                    HeapFree((void*)v39);
                                }
                            }
                            u64 v46 = At<u64>(loc8, 0x8);
                            m42 = v46;
                        } else {
                            m42 = v36;
                        }
                        u64 v47 = At<u64>(loc8, 0x0);
                        self->mUnk20 = v47;
                        self->mUnk28 = m42;
                        u64 v48 = At<u64>(loc8, 0x10);
                        self->mUnk30 = v48;
                        if (!(m42 == 0)) {
                            for (;;) {
                                u32 t24 = __atomic_load_n((u32*)((u8*)m42 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t25 = (u32)(t24 + 0x1u);
                                u32 t26 = t24;
                                u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m42 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t27 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v49 = At<u64>(loc8, 0x8);
                            if (!(v49 == 0)) {
                                u32 m84;
                                for (;;) {
                                    u32 t28 = __atomic_load_n((u32*)((u8*)v49 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t29 = (u32)(t28 - 0x1u);
                                    u32 t30 = t28;
                                    u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v49 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t31 != 0) {
                                        continue;
                                    } else {
                                        m84 = (u32)(t28 == 0x1u);
                                        break;
                                    }
                                }
                                m87 = (u32)(m84 != 0);
                                goto tail5;
                            }
                        }
                    }
                } else {
                    if (m9 == 0x550550A7u) {
                        u32 v50 = (u32)At<u8>(a1, 0x29);
                        At<u8>(loc8, 0x0) = 0x0;
                        u32 m54;
                        if (v50 == 0) {
                            Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
                            u32 v51 = (u32)At<u8>(loc8, 0x0);
                            m54 = v51;
                        } else {
                            u64 v52 = At<u64>(a1, 0x20);
                            u64 v53 = At<u64>(a1, 0x8);
                            u64 t32 = (u64)((u8*)v52) + v53;
                            u32 v54 = (u32)At<u8>((void*)t32, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v53 + 0x1;
                            u64 v55 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v55 + 0x1;
                            m54 = v54;
                        }
                        u32 t33 = (u32)((m54 != 0x0u) ? 1 : 0);
                        self->mUnk3D = (u8)t33;
                    } else {
                        if (m9 != 0xE351C77u) {
                            goto tail2;
                        }
                        u64 v56 = At<u64>(a2, 0x8);
                        new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v56));
                        u64 v57 = self->mUnk10;
                        u64 v58 = At<u64>(loc8, 0x8);
                        if (v57 == 0) {
                            goto tail10;
                        } else {
                            if ((u8*)v58 == (u8*)v57) {
                                u64 v59 = At<u64>(loc8, 0x0);
                                self->mUnk08 = v59;
                                u64 v60 = At<u64>(loc8, 0x10);
                                self->mUnk18 = v60;
                                goto tail11;
                            } else {
                                goto tail10;
                            }
                            tail11:;
                            {
                                u32 m85;
                                for (;;) {
                                    u32 t34 = __atomic_load_n((u32*)((u8*)v57 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t35 = (u32)(t34 - 0x1u);
                                    u32 t36 = t34;
                                    u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v57 + 0x8), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t37 != 0) {
                                        continue;
                                    } else {
                                        m85 = (u32)(t34 == 0x1u);
                                        break;
                                    }
                                }
                                m87 = (u32)(m85 != 0);
                                goto tail5;
                            }
                        }
                        tail10:;
                        {
                            u64 m65;
                            if (v57 != 0) {
                                u32 m61;
                                for (;;) {
                                    u32 t38 = __atomic_load_n((u32*)((u8*)v57 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t39 = (u32)(t38 - 0x1u);
                                    u32 t40 = t38;
                                    u32 t41 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v57 + 0x8), &t40, t39, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t41 != 0) {
                                        continue;
                                    } else {
                                        m61 = (u32)(t38 == 0x1u);
                                        break;
                                    }
                                }
                                if (m61 != 0) {
                                    u64 v61 = self->mUnk10;
                                    if (!(v61 == 0)) {
                                        HeapFree((void*)v61);
                                    }
                                }
                                u64 v68 = At<u64>(loc8, 0x8);
                                m65 = v68;
                            } else {
                                m65 = v58;
                            }
                            u64 v69 = At<u64>(loc8, 0x0);
                            self->mUnk08 = v69;
                            self->mUnk10 = m65;
                            u64 v70 = At<u64>(loc8, 0x10);
                            self->mUnk18 = v70;
                            if (!(m65 == 0)) {
                                for (;;) {
                                    u32 t47 = __atomic_load_n((u32*)((u8*)m65 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t48 = (u32)(t47 + 0x1u);
                                    u32 t49 = t47;
                                    u32 t50 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m65 + 0x8), &t49, t48, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t50 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v71 = At<u64>(loc8, 0x8);
                                if (!(v71 == 0)) {
                                    u32 m86;
                                    for (;;) {
                                        u32 t51 = __atomic_load_n((u32*)((u8*)v71 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t52 = (u32)(t51 - 0x1u);
                                        u32 t53 = t51;
                                        u32 t54 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v71 + 0x8), &t53, t52, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t54 != 0) {
                                            continue;
                                        } else {
                                            m86 = (u32)(t51 == 0x1u);
                                            break;
                                        }
                                    }
                                    m87 = (u32)(m86 != 0);
                                    goto tail5;
                                }
                            }
                        }
                    }
                }
                goto tail14;
                tail5:;
                {
                    if (m87 != 0) {
                        u64 v72 = At<u64>(loc8, 0x8);
                        if (!(v72 == 0)) {
                            HeapFree((void*)v72);
                        }
                    }
                }
                tail14:;
            }
            goto tail15;
            tail2:;
            {
                u64 v79 = At<u64>(a1, 0x8);
                u64 m101;
                if (m18 == 0) {
                    m101 = v79;
                    goto tail16;
                }
                {
                    u64 v80 = At<u64>(a1, 0x10);
                    u64 l2 = (u64)m18;
                    u64 l3 = v79;
                    for (;;) {
                        u64 t60 = (u64)(v80 - l3);
                        u64 t61 = (u64)((l2 < t60) ? l2 : t60);
                        if (t61 == 0) {
                            u64 v81 = At<u64>(a1, 0x0);
                            u64 v82 = At<u64>((void*)v81, 0x20);
                            u64 r11 = ((u64 (*)(void*, u64))v82)(a1, l2);
                            if ((((u32)r11 >> 0) & 1) != 0) {
                                m101 = l3;
                                goto tail16;
                            } else {
                                break;
                            }
                        } else {
                            u64 t62 = (u64)(t61 + l3);
                            u64 t63 = (u64)(l2 - t61);
                            if ((u8*)t61 != (u8*)l2) {
                                u64 nl2 = t63;
                                u64 nl3 = t62;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m101 = t62;
                                goto tail16;
                            }
                        }
                    }
                    goto tail17;
                }
                tail16:;
                {
                    u64 v83 = At<u64>(a1, 0x30);
                    At<u64>(a1, 0x8) = m101;
                    u64 t64 = (u64)(v83 + (u64)m18);
                    At<u64>(a1, 0x30) = t64;
                }
                tail17:;
            }
            tail15:;
            u32 t65 = (u32)((u32)l1 + 0x1u);
            if (t65 != t2) {
                l1 = (u64)t65;
                continue;
            } else {
                break;
            }
        }
    }
}
