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

void Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
void Fn_7100429010(u64, void*, void*) __asm__("Fn_7100429010");
void Fn_710053AAFC(u64, void*, void*) __asm__("Fn_710053AAFC");
void Fn_7100CC8000(u64, void*, void*) __asm__("Fn_7100CC8000");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_Props9CF5B8_Load(u64, void*, void*) __asm__("_ZN11Props9CF5B84LoadER12CInputStreamRK14LooseDataScope");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProps53A160(u64, void*, void*) __asm__("_Z15ReadProps53A160P11Props53A160R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps9CEF54(u64, void*, void*) __asm__("_Z15ReadProps9CEF54P11Props9CEF54R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps9CFA0C(u64, void*, void*) __asm__("_Z15ReadProps9CFA0CP11Props9CFA0CR12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsCC824C(u64, void*) __asm__("_Z15ReadPropsCC824CP11PropsCC824CR12CInputStream");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjB02E80 {
    u8 mPad0[0x1A0];
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u8 mPad1B0[0x80];
    u64 mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    u8 mPad240[0x7A8];
    u64 mUnk9E8;  // 0x9E8
    u64 mUnk9F0;  // 0x9F0
    u64 mUnk9F8;  // 0x9F8
    u64 mUnkA00;  // 0xA00
    u64 mUnkA08;  // 0xA08
    u64 mUnkA10;  // 0xA10
    u8 mPadA18[0x6C0];
    u32 mUnk10D8;  // 0x10D8
    u32 mUnk10DC;  // 0x10DC
    u32 mUnk10E0;  // 0x10E0
};

void Fn_7100B02E80(ObjB02E80* self, u8* a1, u8* a2) __asm__("Fn_7100B02E80");

// 0x7100B02E80
void Fn_7100B02E80(ObjB02E80* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x70];
    alignas(8) u8 loc78[0x78];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc78, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (loc78 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc78, 0x0);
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
        u64 t3 = (u64)((u64)(u64)self + 0x10C8ull);
        At<u64>(loc8, 0x60) = t3;
        At<void*>(loc8, 0x68) = (u8*)self + 0xF58;
        At<void*>(loc8, 0x50) = (u8*)self + 0xD88;
        At<void*>(loc8, 0x58) = (u8*)self + 0xDEC;
        At<void*>(loc8, 0x48) = (u8*)self + 0xA18;
        At<void*>(loc8, 0x38) = (u8*)self + 0x2E8;
        At<void*>(loc8, 0x40) = (u8*)self + 0x300;
        At<void*>(loc8, 0x28) = (u8*)self + 0x2C0;
        At<void*>(loc8, 0x30) = (u8*)self + 0x2D4;
        At<void*>(loc8, 0x18) = (u8*)self + 0x1B0;
        At<void*>(loc8, 0x20) = (u8*)self + 0x240;
        At<void*>(loc8, 0x8) = (u8*)self + 0xC8;
        At<void*>(loc8, 0x10) = (u8*)self + 0x188;
        At<void*>(loc8, 0x0) = (u8*)self + 0x8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc78, 0x0) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (loc78 + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc78, 0x0);
                m8 = v8;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t4 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t4, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                u32 t5 = (u32)__builtin_bswap32(m8);
                m9 = t5;
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc78, 0x0) = 0x0;
            u32 m15;
            u32 m14;
            u32 m17;
            u32 m18;
            u32 m11;
            u32 m12;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (loc78 + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc78, 0x0);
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
                u64 t6 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t6, 0x0);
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
                u32 t7 = (u32)(u32)(((m15 >> 8) & 0x00FF00FF) | ((m15 & 0x00FF00FF) << 8));
                m17 = m14;
                m18 = t7;
            }
            tail1:;
            u32 m209;
            if ((s32)m9 <= (s32)0x2F52807Eu) {
                if ((s32)m9 > (s32)0xEA33E88Fu) {
                    u64 m41;
                    u64 m42;
                    u64 m43;
                    if ((s32)m9 <= (s32)0x19E08E55u) {
                        if (!(m9 == 0xEA33E890u)) {
                            if (m9 != 0xFA67EFB7u) {
                                goto tail3;
                            } else {
                                Fn_ReadIdGuid16D604((loc78 + 0x0), a1);
                                u64 v28 = At<u64>(loc78, 0x0);
                                u64 v29 = At<u64>(loc78, 0x8);
                                u64 v30 = At<u64>(loc8, 0x28);
                                m41 = v30;
                                m42 = v28;
                                m43 = v29;
                                goto tail4;
                            }
                        }
                        u32 v21 = (u32)At<u8>(a1, 0x29);
                        At<u32>(loc78, 0x0) = 0x0;
                        u32 m24;
                        u32 m27;
                        u32 m21;
                        if (v21 == 0) {
                            Fn_CInputStream_Read(a1, (loc78 + 0x0), 0x4, 0x0);
                            u32 v22 = At<u32>(loc78, 0x0);
                            u32 v23 = At<u32>(a1, 0x38);
                            if (!(v23 != 0)) {
                                m24 = v22;
                                goto tail5;
                            }
                            m21 = v22;
                        } else {
                            u64 v24 = At<u64>(a1, 0x20);
                            u64 v25 = At<u64>(a1, 0x8);
                            u64 t8 = (u64)((u8*)v24) + v25;
                            u32 v26 = At<u32>((void*)t8, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
                            u64 v27 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v27 + 0x4;
                            if (m17 == 0) {
                                m24 = v26;
                                goto tail5;
                            }
                            m21 = v26;
                        }
                        m27 = m21;
                        goto tail6;
                        tail5:;
                        {
                            u32 t9 = (u32)__builtin_bswap32(m24);
                            m27 = t9;
                        }
                        tail6:;
                        self->mUnk10E0 = m27;
                    } else {
                        if (m9 == 0x19E08E56u) {
                            u64 v31 = At<u64>(loc8, 0x40);
                            Fn_ReadProps53A160(v31, a1, a2);
                        } else {
                            if (!(m9 == 0x1F152C84u)) {
                                if (m9 != 0x20A87830u) {
                                    goto tail3;
                                } else {
                                    Fn_ReadIdGuid16D604((loc78 + 0x0), a1);
                                    u64 v33 = At<u64>(loc78, 0x0);
                                    u64 v34 = At<u64>(loc78, 0x8);
                                    u64 v35 = At<u64>(loc8, 0x30);
                                    m41 = v35;
                                    m42 = v33;
                                    m43 = v34;
                                    goto tail4;
                                }
                            }
                            u64 v32 = At<u64>(loc8, 0x60);
                            Fn_7100429010(v32, a1, a2);
                        }
                    }
                    goto tail7;
                    tail4:;
                    {
                        At<u64>((void*)m41, 0x0) = m42;
                        At<u64>((void*)m41, 0x8) = m43;
                        u32 v36 = At<u32>(loc78, 0x10);
                        At<u32>((void*)m41, 0x10) = v36;
                    }
                    tail7:;
                } else {
                    if ((s32)m9 <= (s32)0xDF2E0749u) {
                        if (m9 == 0x86D398E3u) {
                            u64 v37 = At<u64>(loc8, 0x10);
                            Fn_Props9CF5B8_Load(v37, a1, a2);
                        } else {
                            if (m9 != 0xAABC589Bu) {
                                goto tail3;
                            }
                            u64 v38 = At<u64>(loc8, 0x50);
                            Fn_ReadProps9CEF54(v38, a1, a2);
                        }
                    } else {
                        if (m9 == 0xDF2E074Au) {
                            u64 v39 = At<u64>(loc8, 0x0);
                            Fn_7100CC8000(v39, a1, a2);
                        } else {
                            if (m9 == 0xDFD17126u) {
                                Fn_7100144F8C((loc78 + 0x0), a1);
                                u64 v40 = At<u64>(loc78, 0x0);
                                u64 v41 = At<u64>(loc78, 0x8);
                                self->mUnk1A0 = v40;
                                self->mUnk1A8 = v41;
                            } else {
                                if (m9 != 0xE7352A03u) {
                                    goto tail3;
                                }
                                u64 v42 = At<u64>(a2, 0x8);
                                new ((loc78 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v42));
                                u64 v43 = self->mUnkA08;
                                u64 v44 = At<u64>(loc78, 0x8);
                                if (v43 == 0) {
                                    goto tail9;
                                } else {
                                    if (v43 == v44) {
                                        u64 v45 = At<u64>(loc78, 0x0);
                                        self->mUnkA00 = v45;
                                        u64 v46 = At<u64>(loc78, 0x10);
                                        self->mUnkA10 = v46;
                                        goto tail10;
                                    } else {
                                        goto tail9;
                                    }
                                    tail10:;
                                    {
                                        u32 m205;
                                        for (;;) {
                                            u32 t10 = __atomic_load_n((u32*)((u8*)v43 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t11 = (u32)(t10 - 0x1u);
                                            u32 t12 = t10;
                                            u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v43 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t13 != 0) {
                                                continue;
                                            } else {
                                                m205 = (u32)(t10 == 0x1u);
                                                break;
                                            }
                                        }
                                        m209 = (u32)(m205 != 0);
                                        goto tail2;
                                    }
                                }
                                tail9:;
                                {
                                    u64 m61;
                                    if (v43 != 0) {
                                        u32 m57;
                                        for (;;) {
                                            u32 t14 = __atomic_load_n((u32*)((u8*)v43 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t15 = (u32)(t14 - 0x1u);
                                            u32 t16 = t14;
                                            u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v43 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t17 != 0) {
                                                continue;
                                            } else {
                                                m57 = (u32)(t14 == 0x1u);
                                                break;
                                            }
                                        }
                                        if (m57 != 0) {
                                            u64 v47 = self->mUnkA08;
                                            if (!(v47 == 0)) {
                                                HeapFree((void*)v47);
                                            }
                                        }
                                        u64 v54 = At<u64>(loc78, 0x8);
                                        m61 = v54;
                                    } else {
                                        m61 = v44;
                                    }
                                    u64 v55 = At<u64>(loc78, 0x0);
                                    self->mUnkA08 = m61;
                                    self->mUnkA00 = v55;
                                    u64 v56 = At<u64>(loc78, 0x10);
                                    self->mUnkA10 = v56;
                                    if (!(m61 == 0)) {
                                        for (;;) {
                                            u32 t23 = __atomic_load_n((u32*)((u8*)m61 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t24 = (u32)(t23 + 0x1u);
                                            u32 t25 = t23;
                                            u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m61 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t26 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v57 = At<u64>(loc78, 0x8);
                                        if (!(v57 == 0)) {
                                            u32 m206;
                                            for (;;) {
                                                u32 t27 = __atomic_load_n((u32*)((u8*)v57 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t28 = (u32)(t27 - 0x1u);
                                                u32 t29 = t27;
                                                u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v57 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t30 != 0) {
                                                    continue;
                                                } else {
                                                    m206 = (u32)(t27 == 0x1u);
                                                    break;
                                                }
                                            }
                                            m209 = (u32)(m206 != 0);
                                            goto tail2;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                goto tail13;
                tail3:;
                {
                    u64 v58 = At<u64>(a1, 0x8);
                    u64 m86;
                    if (m18 == 0) {
                        m86 = v58;
                        goto tail14;
                    }
                    {
                        u64 v59 = At<u64>(a1, 0x10);
                        u64 l2 = (u64)m18;
                        u64 l3 = v58;
                        for (;;) {
                            u64 t31 = (u64)(v59 - l3);
                            u64 t32 = (u64)((l2 < t31) ? l2 : t31);
                            if (t32 == 0) {
                                u64 v60 = At<u64>(a1, 0x0);
                                u64 v61 = At<u64>((void*)v60, 0x20);
                                u64 r14 = ((u64 (*)(void*, u64))v61)(a1, l2);
                                if ((((u32)r14 >> 0) & 1) != 0) {
                                    m86 = l3;
                                    goto tail14;
                                } else {
                                    break;
                                }
                            } else {
                                u64 t33 = (u64)(t32 + l3);
                                u64 t34 = (u64)(l2 - t32);
                                if ((u8*)l2 != (u8*)t32) {
                                    u64 nl2 = t34;
                                    u64 nl3 = t33;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    m86 = t33;
                                    goto tail14;
                                }
                            }
                        }
                        goto tail15;
                    }
                    tail14:;
                    {
                        u64 v62 = At<u64>(a1, 0x30);
                        At<u64>(a1, 0x8) = m86;
                        u64 t35 = (u64)(v62 + (u64)m18);
                        At<u64>(a1, 0x30) = t35;
                    }
                    tail15:;
                }
                tail13:;
            } else {
                u64 m196;
                if ((s32)m9 <= (s32)0x45849760u) {
                    if ((s32)m9 <= (s32)0x34F5FFC9u) {
                        if (!(m9 == 0x2F52807Fu)) {
                            if (m9 != 0x314BFE18u) {
                                goto tail17;
                            } else {
                                u64 v65 = At<u64>(loc8, 0x68);
                                m196 = v65;
                                goto tail16;
                            }
                        }
                        Fn_7100144F8C((loc78 + 0x0), a1);
                        u64 v63 = At<u64>(loc78, 0x0);
                        u64 v64 = At<u64>(loc78, 0x8);
                        self->mUnk230 = v63;
                        self->mUnk238 = v64;
                    } else {
                        if (m9 == 0x34F5FFCAu) {
                            Fn_ReadIdGuid16D604((loc78 + 0x0), a1);
                            u64 v66 = At<u64>(loc78, 0x0);
                            u64 v67 = At<u64>(loc78, 0x8);
                            u64 v68 = At<u64>(loc8, 0x38);
                            At<u64>((void*)v68, 0x0) = v66;
                            At<u64>((void*)v68, 0x8) = v67;
                            u32 v69 = At<u32>(loc78, 0x10);
                            At<u32>((void*)v68, 0x10) = v69;
                        } else {
                            if (m9 == 0x42A8F2EEu) {
                                u64 v70 = At<u64>(loc8, 0x48);
                                Fn_710053AAFC(v70, a1, a2);
                            } else {
                                if (m9 != 0x457CA05Eu) {
                                    goto tail17;
                                }
                                u64 v71 = At<u64>(loc8, 0x8);
                                Fn_7100CC8000(v71, a1, a2);
                            }
                        }
                    }
                    goto tail18;
                    tail17:;
                    {
                        u64 v72 = At<u64>(a1, 0x8);
                        u64 m117;
                        if (m18 == 0) {
                            m117 = v72;
                            goto tail19;
                        }
                        {
                            u64 v73 = At<u64>(a1, 0x10);
                            u64 l4 = (u64)m18;
                            u64 l5 = v72;
                            for (;;) {
                                u64 t36 = (u64)(v73 - l5);
                                u64 t37 = (u64)((l4 < t36) ? l4 : t36);
                                if (t37 == 0) {
                                    u64 v74 = At<u64>(a1, 0x0);
                                    u64 v75 = At<u64>((void*)v74, 0x20);
                                    u64 r19 = ((u64 (*)(void*, u64))v75)(a1, l4);
                                    if ((((u32)r19 >> 0) & 1) != 0) {
                                        m117 = l5;
                                        goto tail19;
                                    } else {
                                        break;
                                    }
                                } else {
                                    u64 t38 = (u64)(t37 + l5);
                                    u64 t39 = (u64)(l4 - t37);
                                    if ((u8*)l4 != (u8*)t37) {
                                        u64 nl4 = t39;
                                        u64 nl5 = t38;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        m117 = t38;
                                        goto tail19;
                                    }
                                }
                            }
                            goto tail20;
                        }
                        tail19:;
                        {
                            u64 v76 = At<u64>(a1, 0x30);
                            At<u64>(a1, 0x8) = m117;
                            u64 t40 = (u64)(v76 + (u64)m18);
                            At<u64>(a1, 0x30) = t40;
                        }
                        tail20:;
                    }
                    tail18:;
                } else {
                    u64 m189;
                    if ((s32)m9 > (s32)0x74BA4E12u) {
                        if (m9 == 0x74BA4E13u) {
                            u64 v77 = At<u64>(loc8, 0x58);
                            m196 = v77;
                            goto tail16;
                        }
                        if (m9 == 0x7833075Bu) {
                            u64 v78 = At<u64>(loc8, 0x18);
                            m189 = v78;
                            goto tail21;
                        }
                        if (m9 != 0x7F92DFE7u) {
                            u64 v79 = At<u64>(a1, 0x8);
                            u64 m129;
                            if (m18 == 0) {
                                m129 = v79;
                                goto tail22;
                            }
                            {
                                u64 v80 = At<u64>(a1, 0x10);
                                u64 l6 = (u64)m18;
                                u64 l7 = v79;
                                for (;;) {
                                    u64 t41 = (u64)(v80 - l7);
                                    u64 t42 = (u64)((l6 < t41) ? l6 : t41);
                                    if (t42 == 0) {
                                        u64 v81 = At<u64>(a1, 0x0);
                                        u64 v82 = At<u64>((void*)v81, 0x20);
                                        u64 r20 = ((u64 (*)(void*, u64))v82)(a1, l6);
                                        if ((((u32)r20 >> 0) & 1) != 0) {
                                            m129 = l7;
                                            goto tail22;
                                        } else {
                                            break;
                                        }
                                    } else {
                                        u64 t43 = (u64)(t42 + l7);
                                        u64 t44 = (u64)(l6 - t42);
                                        if ((u8*)l6 != (u8*)t42) {
                                            u64 nl6 = t44;
                                            u64 nl7 = t43;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            m129 = t43;
                                            goto tail22;
                                        }
                                    }
                                }
                                goto tail23;
                            }
                            tail22:;
                            {
                                u64 v83 = At<u64>(a1, 0x30);
                                At<u64>(a1, 0x8) = m129;
                                u64 t45 = (u64)(v83 + (u64)m18);
                                At<u64>(a1, 0x30) = t45;
                            }
                            tail23:;
                        } else {
                            u64 v84 = At<u64>(a2, 0x8);
                            new ((loc78 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v84));
                            u64 v85 = self->mUnk9F0;
                            u64 v86 = At<u64>(loc78, 0x8);
                            if (v85 == 0) {
                                goto tail24;
                            } else {
                                if (v85 == v86) {
                                    u64 v87 = At<u64>(loc78, 0x0);
                                    self->mUnk9E8 = v87;
                                    u64 v88 = At<u64>(loc78, 0x10);
                                    self->mUnk9F8 = v88;
                                    goto tail25;
                                } else {
                                    goto tail24;
                                }
                                tail25:;
                                {
                                    u32 m207;
                                    for (;;) {
                                        u32 t46 = __atomic_load_n((u32*)((u8*)v85 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t47 = (u32)(t46 - 0x1u);
                                        u32 t48 = t46;
                                        u32 t49 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v85 + 0x8), &t48, t47, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t49 != 0) {
                                            continue;
                                        } else {
                                            m207 = (u32)(t46 == 0x1u);
                                            break;
                                        }
                                    }
                                    m209 = (u32)(m207 != 0);
                                    goto tail2;
                                }
                            }
                            tail24:;
                            {
                                u64 m142;
                                if (v85 != 0) {
                                    u32 m138;
                                    for (;;) {
                                        u32 t50 = __atomic_load_n((u32*)((u8*)v85 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t51 = (u32)(t50 - 0x1u);
                                        u32 t52 = t50;
                                        u32 t53 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v85 + 0x8), &t52, t51, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t53 != 0) {
                                            continue;
                                        } else {
                                            m138 = (u32)(t50 == 0x1u);
                                            break;
                                        }
                                    }
                                    if (m138 != 0) {
                                        u64 v89 = self->mUnk9F0;
                                        if (!(v89 == 0)) {
                                            HeapFree((void*)v89);
                                        }
                                    }
                                    u64 v96 = At<u64>(loc78, 0x8);
                                    m142 = v96;
                                } else {
                                    m142 = v86;
                                }
                                u64 v97 = At<u64>(loc78, 0x0);
                                self->mUnk9F0 = m142;
                                self->mUnk9E8 = v97;
                                u64 v98 = At<u64>(loc78, 0x10);
                                self->mUnk9F8 = v98;
                                if (!(m142 == 0)) {
                                    for (;;) {
                                        u32 t59 = __atomic_load_n((u32*)((u8*)m142 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t60 = (u32)(t59 + 0x1u);
                                        u32 t61 = t59;
                                        u32 t62 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m142 + 0x8), &t61, t60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t62 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v99 = At<u64>(loc78, 0x8);
                                    if (!(v99 == 0)) {
                                        u32 m208;
                                        for (;;) {
                                            u32 t63 = __atomic_load_n((u32*)((u8*)v99 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t64 = (u32)(t63 - 0x1u);
                                            u32 t65 = t63;
                                            u32 t66 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v99 + 0x8), &t65, t64, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t66 != 0) {
                                                continue;
                                            } else {
                                                m208 = (u32)(t63 == 0x1u);
                                                break;
                                            }
                                        }
                                        m209 = (u32)(m208 != 0);
                                        goto tail2;
                                    }
                                }
                            }
                        }
                    } else {
                        if (m9 == 0x45849761u) {
                            u64 v100 = At<u64>(loc8, 0x20);
                            m189 = v100;
                            goto tail21;
                        }
                        if (m9 == 0x532EF77Eu) {
                            u32 v101 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc78, 0x0) = 0x0;
                            u32 m160;
                            u32 m163;
                            u32 m157;
                            if (v101 == 0) {
                                Fn_CInputStream_Read(a1, (loc78 + 0x0), 0x4, 0x0);
                                u32 v102 = At<u32>(loc78, 0x0);
                                u32 v103 = At<u32>(a1, 0x38);
                                if (!(v103 != 0)) {
                                    m160 = v102;
                                    goto tail28;
                                }
                                m157 = v102;
                            } else {
                                u64 v104 = At<u64>(a1, 0x20);
                                u64 v105 = At<u64>(a1, 0x8);
                                u64 t67 = (u64)((u8*)v104) + v105;
                                u32 v106 = At<u32>((void*)t67, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v105 + 0x4;
                                u64 v107 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v107 + 0x4;
                                if (m17 == 0) {
                                    m160 = v106;
                                    goto tail28;
                                }
                                m157 = v106;
                            }
                            m163 = m157;
                            goto tail29;
                            tail28:;
                            {
                                u32 t68 = (u32)__builtin_bswap32(m160);
                                m163 = t68;
                            }
                            tail29:;
                            self->mUnk10DC = m163;
                        } else {
                            if (m9 != 0x562A7362u) {
                                u64 v108 = At<u64>(a1, 0x8);
                                u64 m171;
                                if (m18 == 0) {
                                    m171 = v108;
                                    goto tail30;
                                }
                                {
                                    u64 v109 = At<u64>(a1, 0x10);
                                    u64 l8 = (u64)m18;
                                    u64 l9 = v108;
                                    for (;;) {
                                        u64 t69 = (u64)(v109 - l9);
                                        u64 t70 = (u64)((l8 < t69) ? l8 : t69);
                                        if (t70 == 0) {
                                            u64 v110 = At<u64>(a1, 0x0);
                                            u64 v111 = At<u64>((void*)v110, 0x20);
                                            u64 r24 = ((u64 (*)(void*, u64))v111)(a1, l8);
                                            if ((((u32)r24 >> 0) & 1) != 0) {
                                                m171 = l9;
                                                goto tail30;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t71 = (u64)(t70 + l9);
                                            u64 t72 = (u64)(l8 - t70);
                                            if ((u8*)l8 != (u8*)t70) {
                                                u64 nl8 = t72;
                                                u64 nl9 = t71;
                                                l8 = nl8;
                                                l9 = nl9;
                                                continue;
                                            } else {
                                                m171 = t71;
                                                goto tail30;
                                            }
                                        }
                                    }
                                    goto tail31;
                                }
                                tail30:;
                                {
                                    u64 v112 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = m171;
                                    u64 t73 = (u64)(v112 + (u64)m18);
                                    At<u64>(a1, 0x30) = t73;
                                }
                                tail31:;
                            } else {
                                u32 v113 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc78, 0x0) = 0x0;
                                u32 m179;
                                u32 m182;
                                u32 m176;
                                if (v113 == 0) {
                                    Fn_CInputStream_Read(a1, (loc78 + 0x0), 0x4, 0x0);
                                    u32 v114 = At<u32>(loc78, 0x0);
                                    u32 v115 = At<u32>(a1, 0x38);
                                    if (!(v115 != 0)) {
                                        m179 = v114;
                                        goto tail32;
                                    }
                                    m176 = v114;
                                } else {
                                    u64 v116 = At<u64>(a1, 0x20);
                                    u64 v117 = At<u64>(a1, 0x8);
                                    u64 t74 = (u64)((u8*)v116) + v117;
                                    u32 v118 = At<u32>((void*)t74, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v117 + 0x4;
                                    u64 v119 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v119 + 0x4;
                                    if (m17 == 0) {
                                        m179 = v118;
                                        goto tail32;
                                    }
                                    m176 = v118;
                                }
                                m182 = m176;
                                goto tail33;
                                tail32:;
                                {
                                    u32 t75 = (u32)__builtin_bswap32(m179);
                                    m182 = t75;
                                }
                                tail33:;
                                self->mUnk10D8 = m182;
                            }
                        }
                    }
                    goto tail34;
                    tail21:;
                    {
                        Fn_ReadPropsCC824C(m189, a1);
                    }
                    tail34:;
                }
                goto tail35;
                tail16:;
                {
                    Fn_ReadProps9CFA0C(m196, a1, a2);
                }
                tail35:;
            }
            goto tail36;
            tail2:;
            {
                if (m209 != 0) {
                    u64 v120 = At<u64>(loc78, 0x8);
                    if (!(v120 == 0)) {
                        HeapFree((void*)v120);
                    }
                }
            }
            tail36:;
            u32 t81 = (u32)((u32)l1 + 0x1u);
            if (t81 != t2) {
                l1 = (u64)t81;
                continue;
            } else {
                break;
            }
        }
    }
}
