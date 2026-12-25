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

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_71005BA474(u64, void*, u64) __asm__("Fn_71005BA474");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadByteFlags(void*, void*) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");
void Fn_ReadPropsAA3808(u64, void*, u64) __asm__("_Z15ReadPropsAA3808P11PropsAA3808R12CInputStreamRK14LooseDataScope");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjB0EB38 {
    u8 mPad0[0x1C];
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u8 mPad40[0x10];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u64 mUnk68;  // 0x68
    u8 mPad70[0x90];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u8 mPad118[0x70];
    u32 mUnk188;  // 0x188
    u32 mUnk18C;  // 0x18C
    u32 mUnk190;  // 0x190
    u32 mUnk194;  // 0x194
    u32 mUnk198;  // 0x198
    u32 mUnk19C;  // 0x19C
    u32 mUnk1A0;  // 0x1A0
    u32 mUnk1A4;  // 0x1A4
};

void Fn_7100B0EB38(ObjB0EB38* self, u8* a1, u64 a2) __asm__("Fn_7100B0EB38");

// 0x7100B0EB38
void Fn_7100B0EB38(ObjB0EB38* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x80];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u64>(frame, 0x48) = a2;
    At<u16>(frame, 0x50) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x50), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x50);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        At<void*>(frame, 0x28) = (u8*)self + 0x12C;
        At<void*>(frame, 0x30) = (u8*)self + 0x140;
        At<void*>(frame, 0x18) = (u8*)self + 0x80;
        At<void*>(frame, 0x20) = (u8*)self + 0x118;
        At<void*>(frame, 0x38) = (u8*)self + 0x20;
        At<void*>(frame, 0x40) = (u8*)self + 0x50;
        At<void*>(frame, 0x8) = (u8*)self + 0x40;
        At<void*>(frame, 0x10) = (u8*)self + 0x70;
        At<void*>(frame, 0x0) = (u8*)self + 0x8;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x50) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x50);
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
            At<u16>(frame, 0x50) = 0x0;
            u32 m14;
            u32 m13;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x50), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x50);
                u32 v16 = At<u32>(a1, 0x38);
                u32 m10;
                if (v16 != 0) {
                    m10 = v15;
                } else {
                    u32 t5 = (u32)(u32)(((v15 >> 8) & 0x00FF00FF) | ((v15 & 0x00FF00FF) << 8));
                    m10 = t5;
                }
                m14 = m10;
                m13 = v16;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t6 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t6, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                u32 m11;
                if (v13 == 0) {
                    u32 t7 = (u32)(u32)(((v19 >> 8) & 0x00FF00FF) | ((v19 & 0x00FF00FF) << 8));
                    m11 = t7;
                } else {
                    m11 = v19;
                }
                m14 = m11;
                m13 = v13;
            }
            if ((s32)m9 <= (s32)0x4705B5CFu) {
                if ((s32)m9 > (s32)0x10B13CAEu) {
                    if ((s32)m9 > (s32)0x200557EDu) {
                        if (m9 == 0x200557EEu) {
                            Fn_ReadKeyList1E2D58((frame + 0x50), a1, 0x0);
                            u64 v21 = At<u64>(frame, 0x38);
                            if ((u8*)((frame + 0x50)) == (u8*)v21) {
                                u64 v22 = At<u64>(frame, 0x68);
                                u64 v23 = At<u64>(frame, 0x58);
                                u64 v24 = At<u64>(frame, 0x70);
                                u64 v25 = At<u64>(frame, 0x8);
                                At<u64>((void*)v25, 0x0) = v24;
                                u32 v26 = At<u32>(frame, 0x77);
                                At<u32>((void*)v25, 0x7) = v26;
                                if (!((u8*)v23 == (u8*)v22)) {
                                    if (!(v22 == 0)) {
                                        u64 v27 = At<u64>(G_710182C348, 0x10);
                                        u64 v28 = At<u64>(G_710182C348, 0);
                                        u64 t8 = (u64)(v22 - v28);
                                        u64 t9 = (u64)(t8 >> 17);
                                        u64 t10 = (u64)(t9 & 0x7FFFFFFFFFF8ull);
                                        u64 t11 = (u64)((u8*)v27) + t10;
                                        u64 v29 = At<u64>((void*)t11, 0x0);
                                        u64 v30 = At<u64>(G_710182C368, 0);
                                        u64 t12 = (u64)((v29 == 0x0ull) ? v30 : v29);
                                        if (!(t12 == 0)) {
                                            u64 v31 = At<u64>((void*)t12, 0x0);
                                            u64 v32 = At<u64>((void*)v31, 0x30);
                                            ((void (*)(u64, u64))v32)(t12, v22);
                                        }
                                    }
                                }
                            } else {
                                u64 v33 = self->mUnk38;
                                self->mUnk30 = 0x0;
                                if (!(v33 == 0)) {
                                    u64 v34 = self->mUnk28;
                                    if ((u8*)v34 != (u8*)v33) {
                                        u64 v35 = At<u64>(G_710182C348, 0x10);
                                        u64 v36 = At<u64>(G_710182C348, 0);
                                        u64 t13 = (u64)(v33 - v36);
                                        u64 t14 = (u64)(t13 >> 17);
                                        u64 t15 = (u64)(t14 & 0x7FFFFFFFFFF8ull);
                                        u64 t16 = (u64)((u8*)v35) + t15;
                                        u64 v37 = At<u64>((void*)t16, 0x0);
                                        u64 v38 = At<u64>(G_710182C368, 0);
                                        u64 t17 = (u64)((v37 == 0x0ull) ? v38 : v37);
                                        if (!(t17 == 0)) {
                                            u64 v39 = At<u64>((void*)t17, 0x0);
                                            u64 v40 = At<u64>((void*)v39, 0x30);
                                            ((void (*)(u64, u64))v40)(t17, v33);
                                        }
                                    }
                                }
                                u64 v41 = At<u64>(frame, 0x50);
                                u64 v42 = At<u64>(frame, 0x58);
                                self->mUnk20 = v41;
                                self->mUnk28 = 0x0;
                                if (v42 != 0) {
                                    u64 m51;
                                    if (v42 == (u64)(u64)((frame + 0x50))) {
                                        u64 v43 = At<u64>(frame, 0x38);
                                        m51 = v43;
                                    } else {
                                        At<void*>(frame, 0x58) = (frame + 0x50);
                                        m51 = v42;
                                    }
                                    self->mUnk28 = m51;
                                } else {
                                    At<void*>(frame, 0x58) = (frame + 0x50);
                                }
                                u32 v44 = At<u32>(frame, 0x60);
                                u32 v45 = At<u32>(frame, 0x64);
                                self->mUnk30 = v44;
                                self->mUnk34 = v45;
                                u64 v46 = At<u64>(frame, 0x68);
                                u64 v47 = At<u64>(frame, 0x70);
                                u64 v48 = At<u64>(frame, 0x8);
                                self->mUnk38 = v46;
                                u32 v49 = At<u32>(frame, 0x77);
                                At<u64>((void*)v48, 0x0) = v47;
                                At<u32>((void*)v48, 0x7) = v49;
                            }
                        } else {
                            if (m9 != 0x345AF03Du) {
                                u64 v50 = At<u64>(a1, 0x8);
                                if (m14 == 0) {
                                    u64 v51 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v50;
                                    u64 t18 = (u64)(v51 + (u64)m14);
                                    At<u64>(a1, 0x30) = t18;
                                } else {
                                    u64 v52 = At<u64>(a1, 0x10);
                                    u64 l2 = (u64)m14;
                                    u64 l3 = v50;
                                    for (;;) {
                                        u64 t19 = (u64)(v52 - l3);
                                        u64 t20 = (u64)((l2 < t19) ? l2 : t19);
                                        if (t20 == 0) {
                                            u64 v53 = At<u64>(a1, 0x0);
                                            u64 v54 = At<u64>((void*)v53, 0x20);
                                            u64 r6 = ((u64 (*)(void*, u64))v54)(a1, l2);
                                            if ((((u32)r6 >> 0) & 1) != 0) {
                                                u64 v55 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l3;
                                                u64 t21 = (u64)(v55 + (u64)m14);
                                                At<u64>(a1, 0x30) = t21;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t22 = (u64)(t20 + l3);
                                            u64 t23 = (u64)(l2 - t20);
                                            if ((u8*)l2 != (u8*)t20) {
                                                u64 nl2 = t23;
                                                u64 nl3 = t22;
                                                l2 = nl2;
                                                l3 = nl3;
                                                continue;
                                            } else {
                                                u64 v56 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t22;
                                                u64 t24 = (u64)(v56 + (u64)m14);
                                                At<u64>(a1, 0x30) = t24;
                                                break;
                                            }
                                        }
                                    }
                                }
                            } else {
                                u32 v57 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x50) = 0x0;
                                u32 m68;
                                if (v57 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);
                                    u32 v58 = At<u32>(frame, 0x50);
                                    u32 v59 = At<u32>(a1, 0x38);
                                    u32 m64;
                                    if (v59 != 0) {
                                        m64 = v58;
                                    } else {
                                        u32 t25 = (u32)__builtin_bswap32(v58);
                                        m64 = t25;
                                    }
                                    m68 = m64;
                                } else {
                                    u64 v60 = At<u64>(a1, 0x20);
                                    u64 v61 = At<u64>(a1, 0x8);
                                    u64 t26 = (u64)((u8*)v60) + v61;
                                    u32 v62 = At<u32>((void*)t26, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v61 + 0x4;
                                    u64 v63 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v63 + 0x4;
                                    u32 m65;
                                    if (m13 == 0) {
                                        u32 t27 = (u32)__builtin_bswap32(v62);
                                        m65 = t27;
                                    } else {
                                        m65 = v62;
                                    }
                                    m68 = m65;
                                }
                                self->mUnk18C = m68;
                            }
                        }
                    } else {
                        if (m9 == 0x10B13CAFu) {
                            Fn_ReadByteFlags((frame + 0x50), a1);
                            u32 v64 = At<u32>(frame, 0x50);
                            self->mUnk188 = v64;
                        } else {
                            if (m9 != 0x1206E569u) {
                                u64 v65 = At<u64>(a1, 0x8);
                                if (m14 == 0) {
                                    u64 v66 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v65;
                                    u64 t28 = (u64)(v66 + (u64)m14);
                                    At<u64>(a1, 0x30) = t28;
                                } else {
                                    u64 v67 = At<u64>(a1, 0x10);
                                    u64 l4 = (u64)m14;
                                    u64 l5 = v65;
                                    for (;;) {
                                        u64 t29 = (u64)(v67 - l5);
                                        u64 t30 = (u64)((l4 < t29) ? l4 : t29);
                                        if (t30 == 0) {
                                            u64 v68 = At<u64>(a1, 0x0);
                                            u64 v69 = At<u64>((void*)v68, 0x20);
                                            u64 r9 = ((u64 (*)(void*, u64))v69)(a1, l4);
                                            if ((((u32)r9 >> 0) & 1) != 0) {
                                                u64 v70 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l5;
                                                u64 t31 = (u64)(v70 + (u64)m14);
                                                At<u64>(a1, 0x30) = t31;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t32 = (u64)(t30 + l5);
                                            u64 t33 = (u64)(l4 - t30);
                                            if ((u8*)l4 != (u8*)t30) {
                                                u64 nl4 = t33;
                                                u64 nl5 = t32;
                                                l4 = nl4;
                                                l5 = nl5;
                                                continue;
                                            } else {
                                                u64 v71 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t32;
                                                u64 t34 = (u64)(v71 + (u64)m14);
                                                At<u64>(a1, 0x30) = t34;
                                                break;
                                            }
                                        }
                                    }
                                }
                            } else {
                                u64 v72 = At<u64>(frame, 0x30);
                                u64 v73 = At<u64>(frame, 0x48);
                                Fn_ReadPropsAA3808(v72, a1, v73);
                            }
                        }
                    }
                } else {
                    if ((s32)m9 > (s32)0x53FB7A5u) {
                        if (m9 == 0x53FB7A6u) {
                            u32 v74 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x50) = 0x0;
                            u32 m88;
                            if (v74 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);
                                u32 v75 = At<u32>(frame, 0x50);
                                u32 v76 = At<u32>(a1, 0x38);
                                u32 m84;
                                if (v76 != 0) {
                                    m84 = v75;
                                } else {
                                    u32 t35 = (u32)__builtin_bswap32(v75);
                                    m84 = t35;
                                }
                                m88 = m84;
                            } else {
                                u64 v77 = At<u64>(a1, 0x20);
                                u64 v78 = At<u64>(a1, 0x8);
                                u64 t36 = (u64)((u8*)v77) + v78;
                                u32 v79 = At<u32>((void*)t36, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v78 + 0x4;
                                u64 v80 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v80 + 0x4;
                                u32 m85;
                                if (m13 == 0) {
                                    u32 t37 = (u32)__builtin_bswap32(v79);
                                    m85 = t37;
                                } else {
                                    m85 = v79;
                                }
                                m88 = m85;
                            }
                            self->mUnk198 = m88;
                        } else {
                            if (m9 != 0x7246012u) {
                                u64 v81 = At<u64>(a1, 0x8);
                                if (m14 == 0) {
                                    u64 v82 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v81;
                                    u64 t38 = (u64)(v82 + (u64)m14);
                                    At<u64>(a1, 0x30) = t38;
                                } else {
                                    u64 v83 = At<u64>(a1, 0x10);
                                    u64 l6 = (u64)m14;
                                    u64 l7 = v81;
                                    for (;;) {
                                        u64 t39 = (u64)(v83 - l7);
                                        u64 t40 = (u64)((l6 < t39) ? l6 : t39);
                                        if (t40 == 0) {
                                            u64 v84 = At<u64>(a1, 0x0);
                                            u64 v85 = At<u64>((void*)v84, 0x20);
                                            u64 r12 = ((u64 (*)(void*, u64))v85)(a1, l6);
                                            if ((((u32)r12 >> 0) & 1) != 0) {
                                                u64 v86 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l7;
                                                u64 t41 = (u64)(v86 + (u64)m14);
                                                At<u64>(a1, 0x30) = t41;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t42 = (u64)(t40 + l7);
                                            u64 t43 = (u64)(l6 - t40);
                                            if ((u8*)l6 != (u8*)t40) {
                                                u64 nl6 = t43;
                                                u64 nl7 = t42;
                                                l6 = nl6;
                                                l7 = nl7;
                                                continue;
                                            } else {
                                                u64 v87 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t42;
                                                u64 t44 = (u64)(v87 + (u64)m14);
                                                At<u64>(a1, 0x30) = t44;
                                                break;
                                            }
                                        }
                                    }
                                }
                            } else {
                                u32 v88 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x50) = 0x0;
                                u32 m98;
                                if (v88 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);
                                    u32 v89 = At<u32>(frame, 0x50);
                                    u32 v90 = At<u32>(a1, 0x38);
                                    u32 m94;
                                    if (v90 != 0) {
                                        m94 = v89;
                                    } else {
                                        u32 t45 = (u32)__builtin_bswap32(v89);
                                        m94 = t45;
                                    }
                                    m98 = m94;
                                } else {
                                    u64 v91 = At<u64>(a1, 0x20);
                                    u64 v92 = At<u64>(a1, 0x8);
                                    u64 t46 = (u64)((u8*)v91) + v92;
                                    u32 v93 = At<u32>((void*)t46, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v92 + 0x4;
                                    u64 v94 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v94 + 0x4;
                                    u32 m95;
                                    if (m13 == 0) {
                                        u32 t47 = (u32)__builtin_bswap32(v93);
                                        m95 = t47;
                                    } else {
                                        m95 = v93;
                                    }
                                    m98 = m95;
                                }
                                self->mUnk1A0 = m98;
                            }
                        }
                    } else {
                        if (m9 == 0xBF0A4CC9u) {
                            u64 v95 = At<u64>(frame, 0x48);
                            u64 v96 = At<u64>((void*)v95, 0x8);
                            new ((frame + 0x50)) Result(Fn_ReadStringRef3E41D0(a1, v96));
                            u64 v97 = self->mUnk108;
                            u64 v98 = At<u64>(frame, 0x58);
                            if (v97 == 0) {
                                u64 m109;
                                if (v97 != 0) {
                                    u32 m105;
                                    u32 t48 = __atomic_fetch_sub((u32*)((u8*)v97 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m105 = (u32)(t48 == 0x1u);
                                    if (m105 != 0) {
                                        u64 v99 = self->mUnk108;
                                        if (!(v99 == 0)) {
                                            u64 v100 = At<u64>(G_710182C348, 0x10);
                                            u64 v101 = At<u64>(G_710182C348, 0);
                                            u64 t52 = (u64)(v99 - v101);
                                            u64 t53 = (u64)(t52 >> 17);
                                            u64 t54 = (u64)(t53 & 0x7FFFFFFFFFF8ull);
                                            u64 t55 = (u64)((u8*)v100) + t54;
                                            u64 v102 = At<u64>((void*)t55, 0x0);
                                            u64 v103 = At<u64>(G_710182C368, 0);
                                            u64 t56 = (u64)((v102 == 0x0ull) ? v103 : v102);
                                            if (!(t56 == 0)) {
                                                u64 v104 = At<u64>((void*)t56, 0x0);
                                                u64 v105 = At<u64>((void*)v104, 0x30);
                                                ((void (*)(u64, u64))v105)(t56, v99);
                                            }
                                        }
                                    }
                                    u64 v106 = At<u64>(frame, 0x58);
                                    m109 = v106;
                                } else {
                                    m109 = v98;
                                }
                                u64 v107 = At<u64>(frame, 0x50);
                                self->mUnk100 = v107;
                                self->mUnk108 = m109;
                                u64 v108 = At<u64>(frame, 0x60);
                                self->mUnk110 = v108;
                                if (!(m109 == 0)) {
                                    __atomic_add_fetch((u32*)((u8*)m109 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v109 = At<u64>(frame, 0x58);
                                    if (!(v109 == 0)) {
                                        u32 m114;
                                        u32 t61 = __atomic_fetch_sub((u32*)((u8*)v109 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m114 = (u32)(t61 != 0x1u);
                                        if (!(m114 != 0)) {
                                            u64 v110 = At<u64>(frame, 0x58);
                                            if (!(v110 == 0)) {
                                                u64 v111 = At<u64>(G_710182C348, 0x10);
                                                u64 v112 = At<u64>(G_710182C348, 0);
                                                u64 t65 = (u64)(v110 - v112);
                                                u64 t66 = (u64)(t65 >> 17);
                                                u64 t67 = (u64)(t66 & 0x7FFFFFFFFFF8ull);
                                                u64 t68 = (u64)((u8*)v111) + t67;
                                                u64 v113 = At<u64>((void*)t68, 0x0);
                                                u64 v114 = At<u64>(G_710182C368, 0);
                                                u64 t69 = (u64)((v113 == 0x0ull) ? v114 : v113);
                                                if (!(t69 == 0)) {
                                                    u64 v115 = At<u64>((void*)t69, 0x0);
                                                    u64 v116 = At<u64>((void*)v115, 0x30);
                                                    ((void (*)(u64, u64))v116)(t69, v110);
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if ((u8*)v97 == (u8*)v98) {
                                    u64 v117 = At<u64>(frame, 0x50);
                                    self->mUnk100 = v117;
                                    u64 v118 = At<u64>(frame, 0x60);
                                    self->mUnk110 = v118;
                                    u32 m120;
                                    u32 t70 = __atomic_fetch_sub((u32*)((u8*)v97 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m120 = (u32)(t70 != 0x1u);
                                    if (!(m120 != 0)) {
                                        u64 v119 = At<u64>(frame, 0x58);
                                        if (!(v119 == 0)) {
                                            u64 v120 = At<u64>(G_710182C348, 0x10);
                                            u64 v121 = At<u64>(G_710182C348, 0);
                                            u64 t74 = (u64)(v119 - v121);
                                            u64 t75 = (u64)(t74 >> 17);
                                            u64 t76 = (u64)(t75 & 0x7FFFFFFFFFF8ull);
                                            u64 t77 = (u64)((u8*)v120) + t76;
                                            u64 v122 = At<u64>((void*)t77, 0x0);
                                            u64 v123 = At<u64>(G_710182C368, 0);
                                            u64 t78 = (u64)((v122 == 0x0ull) ? v123 : v122);
                                            if (!(t78 == 0)) {
                                                u64 v124 = At<u64>((void*)t78, 0x0);
                                                u64 v125 = At<u64>((void*)v124, 0x30);
                                                ((void (*)(u64, u64))v125)(t78, v119);
                                            }
                                        }
                                    }
                                } else {
                                    u64 m130;
                                    if (v97 != 0) {
                                        u32 m126;
                                        u32 t79 = __atomic_fetch_sub((u32*)((u8*)v97 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m126 = (u32)(t79 == 0x1u);
                                        if (m126 != 0) {
                                            u64 v126 = self->mUnk108;
                                            if (!(v126 == 0)) {
                                                u64 v127 = At<u64>(G_710182C348, 0x10);
                                                u64 v128 = At<u64>(G_710182C348, 0);
                                                u64 t83 = (u64)(v126 - v128);
                                                u64 t84 = (u64)(t83 >> 17);
                                                u64 t85 = (u64)(t84 & 0x7FFFFFFFFFF8ull);
                                                u64 t86 = (u64)((u8*)v127) + t85;
                                                u64 v129 = At<u64>((void*)t86, 0x0);
                                                u64 v130 = At<u64>(G_710182C368, 0);
                                                u64 t87 = (u64)((v129 == 0x0ull) ? v130 : v129);
                                                if (!(t87 == 0)) {
                                                    u64 v131 = At<u64>((void*)t87, 0x0);
                                                    u64 v132 = At<u64>((void*)v131, 0x30);
                                                    ((void (*)(u64, u64))v132)(t87, v126);
                                                }
                                            }
                                        }
                                        u64 v133 = At<u64>(frame, 0x58);
                                        m130 = v133;
                                    } else {
                                        m130 = v98;
                                    }
                                    u64 v134 = At<u64>(frame, 0x50);
                                    self->mUnk100 = v134;
                                    self->mUnk108 = m130;
                                    u64 v135 = At<u64>(frame, 0x60);
                                    self->mUnk110 = v135;
                                    if (!(m130 == 0)) {
                                        __atomic_add_fetch((u32*)((u8*)m130 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v136 = At<u64>(frame, 0x58);
                                        if (!(v136 == 0)) {
                                            u32 m135;
                                            u32 t92 = __atomic_fetch_sub((u32*)((u8*)v136 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m135 = (u32)(t92 != 0x1u);
                                            if (!(m135 != 0)) {
                                                u64 v137 = At<u64>(frame, 0x58);
                                                if (!(v137 == 0)) {
                                                    u64 v138 = At<u64>(G_710182C348, 0x10);
                                                    u64 v139 = At<u64>(G_710182C348, 0);
                                                    u64 t96 = (u64)(v137 - v139);
                                                    u64 t97 = (u64)(t96 >> 17);
                                                    u64 t98 = (u64)(t97 & 0x7FFFFFFFFFF8ull);
                                                    u64 t99 = (u64)((u8*)v138) + t98;
                                                    u64 v140 = At<u64>((void*)t99, 0x0);
                                                    u64 v141 = At<u64>(G_710182C368, 0);
                                                    u64 t100 = (u64)((v140 == 0x0ull) ? v141 : v140);
                                                    if (!(t100 == 0)) {
                                                        u64 v142 = At<u64>((void*)t100, 0x0);
                                                        u64 v143 = At<u64>((void*)v142, 0x30);
                                                        ((void (*)(u64, u64))v143)(t100, v137);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (m9 != 0xD0FF3B72u) {
                                u64 v144 = At<u64>(a1, 0x8);
                                if (m14 == 0) {
                                    u64 v145 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v144;
                                    u64 t101 = (u64)(v145 + (u64)m14);
                                    At<u64>(a1, 0x30) = t101;
                                } else {
                                    u64 v146 = At<u64>(a1, 0x10);
                                    u64 l8 = (u64)m14;
                                    u64 l9 = v144;
                                    for (;;) {
                                        u64 t102 = (u64)(v146 - l9);
                                        u64 t103 = (u64)((l8 < t102) ? l8 : t102);
                                        if (t103 == 0) {
                                            u64 v147 = At<u64>(a1, 0x0);
                                            u64 v148 = At<u64>((void*)v147, 0x20);
                                            u64 r20 = ((u64 (*)(void*, u64))v148)(a1, l8);
                                            if ((((u32)r20 >> 0) & 1) != 0) {
                                                u64 v149 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l9;
                                                u64 t104 = (u64)(v149 + (u64)m14);
                                                At<u64>(a1, 0x30) = t104;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t105 = (u64)(t103 + l9);
                                            u64 t106 = (u64)(l8 - t103);
                                            if ((u8*)l8 != (u8*)t103) {
                                                u64 nl8 = t106;
                                                u64 nl9 = t105;
                                                l8 = nl8;
                                                l9 = nl9;
                                                continue;
                                            } else {
                                                u64 v150 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t105;
                                                u64 t107 = (u64)(v150 + (u64)m14);
                                                At<u64>(a1, 0x30) = t107;
                                                break;
                                            }
                                        }
                                    }
                                }
                            } else {
                                Fn_ReadByteFlags((frame + 0x50), a1);
                                u32 v151 = At<u32>(frame, 0x50);
                                self->mUnk1C = v151;
                            }
                        }
                    }
                }
            } else {
                if ((s32)m9 <= (s32)0x4BD1EF28u) {
                    if ((s32)m9 > (s32)0x4B21CF3Cu) {
                        if (m9 == 0x4B21CF3Du) {
                            u32 v152 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x50) = 0x0;
                            u32 m153;
                            if (v152 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);
                                u32 v153 = At<u32>(frame, 0x50);
                                u32 v154 = At<u32>(a1, 0x38);
                                u32 m149;
                                if (v154 != 0) {
                                    m149 = v153;
                                } else {
                                    u32 t108 = (u32)__builtin_bswap32(v153);
                                    m149 = t108;
                                }
                                m153 = m149;
                            } else {
                                u64 v155 = At<u64>(a1, 0x20);
                                u64 v156 = At<u64>(a1, 0x8);
                                u64 t109 = (u64)((u8*)v155) + v156;
                                u32 v157 = At<u32>((void*)t109, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v156 + 0x4;
                                u64 v158 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v158 + 0x4;
                                u32 m150;
                                if (m13 == 0) {
                                    u32 t110 = (u32)__builtin_bswap32(v157);
                                    m150 = t110;
                                } else {
                                    m150 = v157;
                                }
                                m153 = m150;
                            }
                            self->mUnk194 = m153;
                        } else {
                            if (m9 != 0x4B9C10DEu) {
                                u64 v159 = At<u64>(a1, 0x8);
                                if (m14 == 0) {
                                    u64 v160 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v159;
                                    u64 t111 = (u64)(v160 + (u64)m14);
                                    At<u64>(a1, 0x30) = t111;
                                } else {
                                    u64 v161 = At<u64>(a1, 0x10);
                                    u64 l10 = (u64)m14;
                                    u64 l11 = v159;
                                    for (;;) {
                                        u64 t112 = (u64)(v161 - l11);
                                        u64 t113 = (u64)((l10 < t112) ? l10 : t112);
                                        if (t113 == 0) {
                                            u64 v162 = At<u64>(a1, 0x0);
                                            u64 v163 = At<u64>((void*)v162, 0x20);
                                            u64 r23 = ((u64 (*)(void*, u64))v163)(a1, l10);
                                            if ((((u32)r23 >> 0) & 1) != 0) {
                                                u64 v164 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l11;
                                                u64 t114 = (u64)(v164 + (u64)m14);
                                                At<u64>(a1, 0x30) = t114;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t115 = (u64)(t113 + l11);
                                            u64 t116 = (u64)(l10 - t113);
                                            if ((u8*)l10 != (u8*)t113) {
                                                u64 nl10 = t116;
                                                u64 nl11 = t115;
                                                l10 = nl10;
                                                l11 = nl11;
                                                continue;
                                            } else {
                                                u64 v165 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t115;
                                                u64 t117 = (u64)(v165 + (u64)m14);
                                                At<u64>(a1, 0x30) = t117;
                                                break;
                                            }
                                        }
                                    }
                                }
                            } else {
                                Fn_ReadKeyList1E2D58((frame + 0x50), a1, 0x0);
                                u64 v166 = At<u64>(frame, 0x40);
                                if ((u8*)((frame + 0x50)) == (u8*)v166) {
                                    u64 v167 = At<u64>(frame, 0x68);
                                    u64 v168 = At<u64>(frame, 0x58);
                                    u64 v169 = At<u64>(frame, 0x70);
                                    u64 v170 = At<u64>(frame, 0x10);
                                    At<u64>((void*)v170, 0x0) = v169;
                                    u32 v171 = At<u32>(frame, 0x77);
                                    At<u32>((void*)v170, 0x7) = v171;
                                    if (!((u8*)v168 == (u8*)v167)) {
                                        if (!(v167 == 0)) {
                                            u64 v172 = At<u64>(G_710182C348, 0x10);
                                            u64 v173 = At<u64>(G_710182C348, 0);
                                            u64 t118 = (u64)(v167 - v173);
                                            u64 t119 = (u64)(t118 >> 17);
                                            u64 t120 = (u64)(t119 & 0x7FFFFFFFFFF8ull);
                                            u64 t121 = (u64)((u8*)v172) + t120;
                                            u64 v174 = At<u64>((void*)t121, 0x0);
                                            u64 v175 = At<u64>(G_710182C368, 0);
                                            u64 t122 = (u64)((v174 == 0x0ull) ? v175 : v174);
                                            if (!(t122 == 0)) {
                                                u64 v176 = At<u64>((void*)t122, 0x0);
                                                u64 v177 = At<u64>((void*)v176, 0x30);
                                                ((void (*)(u64, u64))v177)(t122, v167);
                                            }
                                        }
                                    }
                                } else {
                                    u64 v178 = self->mUnk68;
                                    self->mUnk60 = 0x0;
                                    if (!(v178 == 0)) {
                                        u64 v179 = self->mUnk58;
                                        if ((u8*)v179 != (u8*)v178) {
                                            u64 v180 = At<u64>(G_710182C348, 0x10);
                                            u64 v181 = At<u64>(G_710182C348, 0);
                                            u64 t123 = (u64)(v178 - v181);
                                            u64 t124 = (u64)(t123 >> 17);
                                            u64 t125 = (u64)(t124 & 0x7FFFFFFFFFF8ull);
                                            u64 t126 = (u64)((u8*)v180) + t125;
                                            u64 v182 = At<u64>((void*)t126, 0x0);
                                            u64 v183 = At<u64>(G_710182C368, 0);
                                            u64 t127 = (u64)((v182 == 0x0ull) ? v183 : v182);
                                            if (!(t127 == 0)) {
                                                u64 v184 = At<u64>((void*)t127, 0x0);
                                                u64 v185 = At<u64>((void*)v184, 0x30);
                                                ((void (*)(u64, u64))v185)(t127, v178);
                                            }
                                        }
                                    }
                                    u64 v186 = At<u64>(frame, 0x50);
                                    u64 v187 = At<u64>(frame, 0x58);
                                    self->mUnk50 = v186;
                                    self->mUnk58 = 0x0;
                                    if (v187 != 0) {
                                        u64 m195;
                                        if (v187 == (u64)(u64)((frame + 0x50))) {
                                            u64 v188 = At<u64>(frame, 0x40);
                                            m195 = v188;
                                        } else {
                                            At<void*>(frame, 0x58) = (frame + 0x50);
                                            m195 = v187;
                                        }
                                        self->mUnk58 = m195;
                                    } else {
                                        At<void*>(frame, 0x58) = (frame + 0x50);
                                    }
                                    u32 v189 = At<u32>(frame, 0x60);
                                    u32 v190 = At<u32>(frame, 0x64);
                                    self->mUnk60 = v189;
                                    self->mUnk64 = v190;
                                    u64 v191 = At<u64>(frame, 0x68);
                                    u64 v192 = At<u64>(frame, 0x70);
                                    u64 v193 = At<u64>(frame, 0x10);
                                    self->mUnk68 = v191;
                                    u32 v194 = At<u32>(frame, 0x77);
                                    At<u64>((void*)v193, 0x0) = v192;
                                    At<u32>((void*)v193, 0x7) = v194;
                                }
                            }
                        }
                    } else {
                        if (m9 == 0x4705B5D0u) {
                            Fn_ReadIdGuid16D604((frame + 0x50), a1);
                            u64 v195 = At<u64>(frame, 0x50);
                            u64 v196 = At<u64>(frame, 0x58);
                            u64 v197 = At<u64>(frame, 0x28);
                            At<u64>((void*)v197, 0x0) = v195;
                            At<u64>((void*)v197, 0x8) = v196;
                            u32 v198 = At<u32>(frame, 0x60);
                            At<u32>((void*)v197, 0x10) = v198;
                        } else {
                            if (m9 != 0x493ED052u) {
                                u64 v199 = At<u64>(a1, 0x8);
                                if (m14 == 0) {
                                    u64 v200 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v199;
                                    u64 t128 = (u64)(v200 + (u64)m14);
                                    At<u64>(a1, 0x30) = t128;
                                } else {
                                    u64 v201 = At<u64>(a1, 0x10);
                                    u64 l12 = (u64)m14;
                                    u64 l13 = v199;
                                    for (;;) {
                                        u64 t129 = (u64)(v201 - l13);
                                        u64 t130 = (u64)((l12 < t129) ? l12 : t129);
                                        if (t130 == 0) {
                                            u64 v202 = At<u64>(a1, 0x0);
                                            u64 v203 = At<u64>((void*)v202, 0x20);
                                            u64 r28 = ((u64 (*)(void*, u64))v203)(a1, l12);
                                            if ((((u32)r28 >> 0) & 1) != 0) {
                                                u64 v204 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l13;
                                                u64 t131 = (u64)(v204 + (u64)m14);
                                                At<u64>(a1, 0x30) = t131;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t132 = (u64)(t130 + l13);
                                            u64 t133 = (u64)(l12 - t130);
                                            if ((u8*)l12 != (u8*)t130) {
                                                u64 nl12 = t133;
                                                u64 nl13 = t132;
                                                l12 = nl12;
                                                l13 = nl13;
                                                continue;
                                            } else {
                                                u64 v205 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t132;
                                                u64 t134 = (u64)(v205 + (u64)m14);
                                                At<u64>(a1, 0x30) = t134;
                                                break;
                                            }
                                        }
                                    }
                                }
                            } else {
                                Fn_ReadIdGuid16D604((frame + 0x50), a1);
                                u64 v206 = At<u64>(frame, 0x50);
                                u64 v207 = At<u64>(frame, 0x58);
                                u64 v208 = At<u64>(frame, 0x20);
                                At<u64>((void*)v208, 0x0) = v206;
                                At<u64>((void*)v208, 0x8) = v207;
                                u32 v209 = At<u32>(frame, 0x60);
                                At<u32>((void*)v208, 0x10) = v209;
                            }
                        }
                    }
                } else {
                    if ((s32)m9 <= (s32)0x6A9FE4D2u) {
                        if (m9 == 0x4BD1EF29u) {
                            u64 v210 = At<u64>(frame, 0x18);
                            u64 v211 = At<u64>(frame, 0x48);
                            Fn_71005BA474(v210, a1, v211);
                        } else {
                            if (m9 != 0x5395346Au) {
                                u64 v212 = At<u64>(a1, 0x8);
                                if (m14 == 0) {
                                    u64 v213 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v212;
                                    u64 t135 = (u64)(v213 + (u64)m14);
                                    At<u64>(a1, 0x30) = t135;
                                } else {
                                    u64 v214 = At<u64>(a1, 0x10);
                                    u64 l14 = (u64)m14;
                                    u64 l15 = v212;
                                    for (;;) {
                                        u64 t136 = (u64)(v214 - l15);
                                        u64 t137 = (u64)((l14 < t136) ? l14 : t136);
                                        if (t137 == 0) {
                                            u64 v215 = At<u64>(a1, 0x0);
                                            u64 v216 = At<u64>((void*)v215, 0x20);
                                            u64 r31 = ((u64 (*)(void*, u64))v216)(a1, l14);
                                            if ((((u32)r31 >> 0) & 1) != 0) {
                                                u64 v217 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l15;
                                                u64 t138 = (u64)(v217 + (u64)m14);
                                                At<u64>(a1, 0x30) = t138;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t139 = (u64)(t137 + l15);
                                            u64 t140 = (u64)(l14 - t137);
                                            if ((u8*)l14 != (u8*)t137) {
                                                u64 nl14 = t140;
                                                u64 nl15 = t139;
                                                l14 = nl14;
                                                l15 = nl15;
                                                continue;
                                            } else {
                                                u64 v218 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t139;
                                                u64 t141 = (u64)(v218 + (u64)m14);
                                                At<u64>(a1, 0x30) = t141;
                                                break;
                                            }
                                        }
                                    }
                                }
                            } else {
                                u32 v219 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x50) = 0x0;
                                u32 m227;
                                if (v219 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);
                                    u32 v220 = At<u32>(frame, 0x50);
                                    u32 v221 = At<u32>(a1, 0x38);
                                    u32 m223;
                                    if (v221 != 0) {
                                        m223 = v220;
                                    } else {
                                        u32 t142 = (u32)__builtin_bswap32(v220);
                                        m223 = t142;
                                    }
                                    m227 = m223;
                                } else {
                                    u64 v222 = At<u64>(a1, 0x20);
                                    u64 v223 = At<u64>(a1, 0x8);
                                    u64 t143 = (u64)((u8*)v222) + v223;
                                    u32 v224 = At<u32>((void*)t143, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v223 + 0x4;
                                    u64 v225 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v225 + 0x4;
                                    u32 m224;
                                    if (m13 == 0) {
                                        u32 t144 = (u32)__builtin_bswap32(v224);
                                        m224 = t144;
                                    } else {
                                        m224 = v224;
                                    }
                                    m227 = m224;
                                }
                                self->mUnk190 = m227;
                            }
                        }
                    } else {
                        if (m9 == 0x6A9FE4D3u) {
                            u32 v226 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x50) = 0x0;
                            u32 m236;
                            if (v226 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);
                                u32 v227 = At<u32>(frame, 0x50);
                                u32 v228 = At<u32>(a1, 0x38);
                                u32 m232;
                                if (v228 != 0) {
                                    m232 = v227;
                                } else {
                                    u32 t145 = (u32)__builtin_bswap32(v227);
                                    m232 = t145;
                                }
                                m236 = m232;
                            } else {
                                u64 v229 = At<u64>(a1, 0x20);
                                u64 v230 = At<u64>(a1, 0x8);
                                u64 t146 = (u64)((u8*)v229) + v230;
                                u32 v231 = At<u32>((void*)t146, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v230 + 0x4;
                                u64 v232 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v232 + 0x4;
                                u32 m233;
                                if (m13 == 0) {
                                    u32 t147 = (u32)__builtin_bswap32(v231);
                                    m233 = t147;
                                } else {
                                    m233 = v231;
                                }
                                m236 = m233;
                            }
                            self->mUnk19C = m236;
                        } else {
                            if (m9 == 0x7D207520u) {
                                u32 v233 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x50) = 0x0;
                                u32 m241;
                                if (v233 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x50), 0x4, 0x0);
                                    u32 v234 = At<u32>(frame, 0x50);
                                    u32 v235 = At<u32>(a1, 0x38);
                                    u32 m237;
                                    if (v235 != 0) {
                                        m237 = v234;
                                    } else {
                                        u32 t148 = (u32)__builtin_bswap32(v234);
                                        m237 = t148;
                                    }
                                    m241 = m237;
                                } else {
                                    u64 v236 = At<u64>(a1, 0x20);
                                    u64 v237 = At<u64>(a1, 0x8);
                                    u64 t149 = (u64)((u8*)v236) + v237;
                                    u32 v238 = At<u32>((void*)t149, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v237 + 0x4;
                                    u64 v239 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v239 + 0x4;
                                    u32 m238;
                                    if (m13 == 0) {
                                        u32 t150 = (u32)__builtin_bswap32(v238);
                                        m238 = t150;
                                    } else {
                                        m238 = v238;
                                    }
                                    m241 = m238;
                                }
                                self->mUnk1A4 = m241;
                            } else {
                                if (m9 != 0x7F4B3CE6u) {
                                    u64 v240 = At<u64>(a1, 0x8);
                                    if (m14 == 0) {
                                        u64 v241 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v240;
                                        u64 t151 = (u64)(v241 + (u64)m14);
                                        At<u64>(a1, 0x30) = t151;
                                    } else {
                                        u64 v242 = At<u64>(a1, 0x10);
                                        u64 l16 = (u64)m14;
                                        u64 l17 = v240;
                                        for (;;) {
                                            u64 t152 = (u64)(v242 - l17);
                                            u64 t153 = (u64)((l16 < t152) ? l16 : t152);
                                            if (t153 == 0) {
                                                u64 v243 = At<u64>(a1, 0x0);
                                                u64 v244 = At<u64>((void*)v243, 0x20);
                                                u64 r35 = ((u64 (*)(void*, u64))v244)(a1, l16);
                                                if ((((u32)r35 >> 0) & 1) != 0) {
                                                    u64 v245 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l17;
                                                    u64 t154 = (u64)(v245 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t154;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t155 = (u64)(t153 + l17);
                                                u64 t156 = (u64)(l16 - t153);
                                                if ((u8*)l16 != (u8*)t153) {
                                                    u64 nl16 = t156;
                                                    u64 nl17 = t155;
                                                    l16 = nl16;
                                                    l17 = nl17;
                                                    continue;
                                                } else {
                                                    u64 v246 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t155;
                                                    u64 t157 = (u64)(v246 + (u64)m14);
                                                    At<u64>(a1, 0x30) = t157;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    Fn_ReadIdGuid16D604((frame + 0x50), a1);
                                    u64 v247 = At<u64>(frame, 0x50);
                                    u64 v248 = At<u64>(frame, 0x58);
                                    u64 v249 = At<u64>(frame, 0x0);
                                    At<u64>((void*)v249, 0x0) = v247;
                                    At<u64>((void*)v249, 0x8) = v248;
                                    u32 v250 = At<u32>(frame, 0x60);
                                    At<u32>((void*)v249, 0x10) = v250;
                                }
                            }
                        }
                    }
                }
            }
            u32 t158 = (u32)((u32)l1 + 0x1u);
            if (t158 != t2) {
                l1 = (u64)t158;
                continue;
            } else {
                break;
            }
        }
    }
}
