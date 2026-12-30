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

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
Result Fn_71002EDCB0(void*, u32, void*) __asm__("Fn_71002EDCB0");
void Fn_710053AAFC(u64, void*, void*) __asm__("Fn_710053AAFC");
void Fn_71007071B0(u64, void*, void*) __asm__("Fn_71007071B0");
u64 Fn_7100CDB370(void*) __asm__("Fn_7100CDB370");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_Props8020D0_Load(u64, void*, void*) __asm__("_ZN11Props8020D04LoadER12CInputStreamRK14LooseDataScope");
void Fn_PropsCDB108_Load(u64, void*, void*) __asm__("_ZN11PropsCDB1084LoadER12CInputStreamRK14LooseDataScope");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjA0AD5C {
    u8 mPad0[0x58];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mPad98[0x28];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u8 mPad108[0x4E0];
    u64 mUnk5E8;  // 0x5E8
    u64 mUnk5F0;  // 0x5F0
    u64 mUnk5F8;  // 0x5F8
    u64 mUnk600;  // 0x600
    u64 mUnk608;  // 0x608
    u64 mUnk610;  // 0x610
    u8 mPad618[0x88];
    u64 mUnk6A0;  // 0x6A0
    u64 mUnk6A8;  // 0x6A8
    u64 mUnk6B0;  // 0x6B0
    u32 mUnk6B8;  // 0x6B8
    u32 mUnk6BC;  // 0x6BC
    u32 mUnk6C0;  // 0x6C0
    u32 mUnk6C4;  // 0x6C4
    u32 mUnk6C8;  // 0x6C8
    u32 mUnk6CC;  // 0x6CC
    u32 mUnk6D0;  // 0x6D0
    u8 mUnk6D4;  // 0x6D4
    u8 mUnk6D5;  // 0x6D5
    u8 mUnk6D6;  // 0x6D6
    u8 mUnk6D7;  // 0x6D7
    u8 mUnk6D8;  // 0x6D8
    u8 mUnk6D9;  // 0x6D9
    u8 mUnk6DA;  // 0x6DA
    u8 mUnk6DB;  // 0x6DB
    u8 mUnk6DC;  // 0x6DC
    u8 mUnk6DD;  // 0x6DD
    u8 mUnk6DE;  // 0x6DE
    u8 mUnk6DF;  // 0x6DF
    u8 mUnk6E0;  // 0x6E0
    u8 mUnk6E1;  // 0x6E1
};

void Fn_7100A0AD5C(ObjA0AD5C* self, u8* a1, u8* a2) __asm__("Fn_7100A0AD5C");

// 0x7100A0AD5C
void Fn_7100A0AD5C(ObjA0AD5C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x130];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0xB0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0xB0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0xB0);  // cold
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
        At<void*>(frame, 0xA0) = (u8*)self + 0x618;
        At<void*>(frame, 0xA8) = (u8*)self + 0x698;
        At<void*>(frame, 0x90) = (u8*)self + 0x264;
        At<void*>(frame, 0x98) = (u8*)self + 0x278;
        At<void*>(frame, 0x80) = (u8*)self + 0x23C;
        At<void*>(frame, 0x88) = (u8*)self + 0x250;
        At<void*>(frame, 0x70) = (u8*)self + 0x214;
        At<void*>(frame, 0x78) = (u8*)self + 0x228;
        At<void*>(frame, 0x60) = (u8*)self + 0x1EC;
        At<void*>(frame, 0x68) = (u8*)self + 0x200;
        At<void*>(frame, 0x50) = (u8*)self + 0x1C4;
        At<void*>(frame, 0x58) = (u8*)self + 0x1D8;
        At<void*>(frame, 0x40) = (u8*)self + 0x19C;
        At<void*>(frame, 0x48) = (u8*)self + 0x1B0;
        At<void*>(frame, 0x30) = (u8*)self + 0x108;
        At<void*>(frame, 0x38) = (u8*)self + 0x188;
        At<void*>(frame, 0x20) = (u8*)self + 0x98;
        At<void*>(frame, 0x28) = (u8*)self + 0xAC;
        At<void*>(frame, 0x10) = (u8*)self + 0x30;
        At<void*>(frame, 0x18) = (u8*)self + 0x44;
        At<void*>(frame, 0x0) = (u8*)self + 0x8;
        At<void*>(frame, 0x8) = (u8*)self + 0x1C;
        u64 v7 = At<u64>(G_7101822E08, 0);
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0xB0) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0xB0), 0x4, 0x0);
                u32 v9 = At<u32>(frame, 0xB0);
                m8 = v9;
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m8 = v12;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m9;
            if (v14 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0xB0) = 0x0;
            u32 m14;
            u32 m13;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0xB0), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(frame, 0xB0);
                u32 v17 = At<u32>(a1, 0x38);
                u32 m10;
                if (v17 != 0) {
                    m10 = v16;
                } else {
                    u32 t5 = (u32)(u32)(((v16 >> 8) & 0x00FF00FF) | ((v16 & 0x00FF00FF) << 8));
                    m10 = t5;
                }
                m14 = m10;
                m13 = v17;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t6 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t6, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                u32 m11;
                if (v14 == 0) {
                    u32 t7 = (u32)(u32)(((v20 >> 8) & 0x00FF00FF) | ((v20 & 0x00FF00FF) << 8));
                    m11 = t7;
                } else {
                    m11 = v20;
                }
                m14 = m11;
                m13 = v14;
            }
            if ((s32)m9 <= (s32)0x1D741B6Cu) {
                if ((s32)m9 > (s32)0xE6C6B910u) {
                    if ((s32)m9 <= (s32)0xF7585369u) {
                        if ((s32)m9 > (s32)0xEA77B9B4u) {
                            if (m9 == 0xEA77B9B5u) {
                                Fn_ReadIdGuid16D604((frame + 0xB0), a1);
                                u64 v22 = At<u64>(frame, 0xB0);
                                u64 v23 = At<u64>(frame, 0xB8);
                                u64 v24 = At<u64>(frame, 0x20);
                                At<u64>((void*)v24, 0x0) = v22;
                                At<u64>((void*)v24, 0x8) = v23;
                                u32 v25 = At<u32>(frame, 0xC0);
                                At<u32>((void*)v24, 0x10) = v25;
                            } else {
                                if (m9 == 0xF0B983EEu) {
                                    Fn_ReadIdGuid16D604((frame + 0xB0), a1);
                                    u64 v26 = At<u64>(frame, 0xB0);
                                    u64 v27 = At<u64>(frame, 0xB8);
                                    u64 v28 = At<u64>(frame, 0x80);
                                    At<u64>((void*)v28, 0x0) = v26;
                                    At<u64>((void*)v28, 0x8) = v27;
                                    u32 v29 = At<u32>(frame, 0xC0);
                                    At<u32>((void*)v28, 0x10) = v29;
                                } else {
                                    if (m9 != 0xF6F57B8Bu) {
                                        u64 v30 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v31 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v30;
                                            u64 t8 = (u64)(v31 + (u64)m14);
                                            At<u64>(a1, 0x30) = t8;
                                        } else {
                                            u64 v32 = At<u64>(a1, 0x10);
                                            u64 l2 = (u64)m14;
                                            u64 l3 = v30;
                                            for (;;) {
                                                u64 t9 = (u64)(v32 - l3);
                                                u64 t10 = (u64)((l2 < t9) ? l2 : t9);
                                                if (t10 == 0) {
                                                    u64 v33 = At<u64>(a1, 0x0);
                                                    u64 v34 = At<u64>((void*)v33, 0x20);
                                                    u64 r5 = ((u64 (*)(void*, u64))v34)(a1, l2);
                                                    if ((((u32)r5 >> 0) & 1) != 0) {
                                                        u64 v35 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l3;
                                                        u64 t11 = (u64)(v35 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t11;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t12 = (u64)(t10 + l3);
                                                    u64 t13 = (u64)(l2 - t10);
                                                    if ((u8*)l2 != (u8*)t10) {
                                                        u64 nl2 = t13;
                                                        u64 nl3 = t12;
                                                        l2 = nl2;
                                                        l3 = nl3;
                                                        continue;
                                                    } else {
                                                        u64 v36 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t12;
                                                        u64 t14 = (u64)(v36 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t14;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v37 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(frame, 0xB0) = 0x0;
                                        u32 m24;
                                        if (v37 == 0) {
                                            Fn_CInputStream_Read(a1, (frame + 0xB0), 0x4, 0x0);
                                            u32 v38 = At<u32>(frame, 0xB0);
                                            u32 v39 = At<u32>(a1, 0x38);
                                            u32 m20;
                                            if (v39 != 0) {
                                                m20 = v38;
                                            } else {
                                                u32 t15 = (u32)__builtin_bswap32(v38);
                                                m20 = t15;
                                            }
                                            m24 = m20;
                                        } else {
                                            u64 v40 = At<u64>(a1, 0x20);
                                            u64 v41 = At<u64>(a1, 0x8);
                                            u64 t16 = (u64)((u8*)v40) + v41;
                                            u32 v42 = At<u32>((void*)t16, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v41 + 0x4;
                                            u64 v43 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v43 + 0x4;
                                            u32 m21;
                                            if (m13 == 0) {
                                                u32 t17 = (u32)__builtin_bswap32(v42);
                                                m21 = t17;
                                            } else {
                                                m21 = v42;
                                            }
                                            m24 = m21;
                                        }
                                        self->mUnk6C4 = m24;
                                    }
                                }
                            }
                        } else {
                            if (m9 == 0xE6C6B911u) {
                                u32 v44 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0xB0) = 0x0;
                                u32 m35;
                                if (v44 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0xB0), 0x4, 0x0);
                                    u32 v45 = At<u32>(frame, 0xB0);
                                    u32 v46 = At<u32>(a1, 0x38);
                                    u32 m31;
                                    if (v46 != 0) {
                                        m31 = v45;
                                    } else {
                                        u32 t18 = (u32)__builtin_bswap32(v45);
                                        m31 = t18;
                                    }
                                    m35 = m31;
                                } else {
                                    u64 v47 = At<u64>(a1, 0x20);
                                    u64 v48 = At<u64>(a1, 0x8);
                                    u64 t19 = (u64)((u8*)v47) + v48;
                                    u32 v49 = At<u32>((void*)t19, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v48 + 0x4;
                                    u64 v50 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v50 + 0x4;
                                    u32 m32;
                                    if (m13 == 0) {
                                        u32 t20 = (u32)__builtin_bswap32(v49);
                                        m32 = t20;
                                    } else {
                                        m32 = v49;
                                    }
                                    m35 = m32;
                                }
                                self->mUnk6CC = m35;
                            } else {
                                if (m9 == 0xE804959Bu) {
                                    Fn_ReadIdGuid16D604((frame + 0xB0), a1);
                                    u64 v51 = At<u64>(frame, 0xB0);
                                    u64 v52 = At<u64>(frame, 0xB8);
                                    u64 v53 = At<u64>(frame, 0x0);
                                    At<u64>((void*)v53, 0x0) = v51;
                                    At<u64>((void*)v53, 0x8) = v52;
                                    u32 v54 = At<u32>(frame, 0xC0);
                                    At<u32>((void*)v53, 0x10) = v54;
                                } else {
                                    if (m9 != 0xE8EF04CCu) {
                                        u64 v55 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v56 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v55;
                                            u64 t21 = (u64)(v56 + (u64)m14);
                                            At<u64>(a1, 0x30) = t21;
                                        } else {
                                            u64 v57 = At<u64>(a1, 0x10);
                                            u64 l4 = (u64)m14;
                                            u64 l5 = v55;
                                            for (;;) {
                                                u64 t22 = (u64)(v57 - l5);
                                                u64 t23 = (u64)((l4 < t22) ? l4 : t22);
                                                if (t23 == 0) {
                                                    u64 v58 = At<u64>(a1, 0x0);
                                                    u64 v59 = At<u64>((void*)v58, 0x20);
                                                    u64 r9 = ((u64 (*)(void*, u64))v59)(a1, l4);
                                                    if ((((u32)r9 >> 0) & 1) != 0) {
                                                        u64 v60 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l5;
                                                        u64 t24 = (u64)(v60 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t24;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t25 = (u64)(t23 + l5);
                                                    u64 t26 = (u64)(l4 - t23);
                                                    if ((u8*)l4 != (u8*)t23) {
                                                        u64 nl4 = t26;
                                                        u64 nl5 = t25;
                                                        l4 = nl4;
                                                        l5 = nl5;
                                                        continue;
                                                    } else {
                                                        u64 v61 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t25;
                                                        u64 t27 = (u64)(v61 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t27;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        Fn_ReadIdGuid16D604((frame + 0xB0), a1);
                                        u64 v62 = At<u64>(frame, 0xB0);
                                        u64 v63 = At<u64>(frame, 0xB8);
                                        u64 v64 = At<u64>(frame, 0x58);
                                        At<u64>((void*)v64, 0x0) = v62;
                                        At<u64>((void*)v64, 0x8) = v63;
                                        u32 v65 = At<u32>(frame, 0xC0);
                                        At<u32>((void*)v64, 0x10) = v65;
                                    }
                                }
                            }
                        }
                    } else {
                        if ((s32)m9 <= (s32)0x7CD888Cu) {
                            if (m9 == 0xF758536Au) {
                                Fn_ReadIdGuid16D604((frame + 0xB0), a1);
                                u64 v66 = At<u64>(frame, 0xB0);
                                u64 v67 = At<u64>(frame, 0xB8);
                                u64 v68 = At<u64>(frame, 0x68);
                                At<u64>((void*)v68, 0x0) = v66;
                                At<u64>((void*)v68, 0x8) = v67;
                                u32 v69 = At<u32>(frame, 0xC0);
                                At<u32>((void*)v68, 0x10) = v69;
                            } else {
                                if (m9 == 0xFB499206u) {
                                    u32 v70 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0xB0) = 0x0;
                                    u32 m50;
                                    if (v70 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0xB0), 0x1, 0x0);
                                        u32 v71 = (u32)At<u8>(frame, 0xB0);
                                        m50 = v71;
                                    } else {
                                        u64 v72 = At<u64>(a1, 0x20);
                                        u64 v73 = At<u64>(a1, 0x8);
                                        u64 t28 = (u64)((u8*)v72) + v73;
                                        u32 v74 = (u32)At<u8>((void*)t28, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v73 + 0x1;
                                        u64 v75 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v75 + 0x1;
                                        m50 = v74;
                                    }
                                    u32 t29 = (u32)((m50 != 0x0u) ? 1 : 0);
                                    self->mUnk6DB = (u8)t29;
                                } else {
                                    if (m9 != 0xFED95662u) {
                                        u64 v76 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v77 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v76;
                                            u64 t30 = (u64)(v77 + (u64)m14);
                                            At<u64>(a1, 0x30) = t30;
                                        } else {
                                            u64 v78 = At<u64>(a1, 0x10);
                                            u64 l6 = (u64)m14;
                                            u64 l7 = v76;
                                            for (;;) {
                                                u64 t31 = (u64)(v78 - l7);
                                                u64 t32 = (u64)((l6 < t31) ? l6 : t31);
                                                if (t32 == 0) {
                                                    u64 v79 = At<u64>(a1, 0x0);
                                                    u64 v80 = At<u64>((void*)v79, 0x20);
                                                    u64 r13 = ((u64 (*)(void*, u64))v80)(a1, l6);
                                                    if ((((u32)r13 >> 0) & 1) != 0) {
                                                        u64 v81 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l7;
                                                        u64 t33 = (u64)(v81 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t33;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t34 = (u64)(t32 + l7);
                                                    u64 t35 = (u64)(l6 - t32);
                                                    if ((u8*)l6 != (u8*)t32) {
                                                        u64 nl6 = t35;
                                                        u64 nl7 = t34;
                                                        l6 = nl6;
                                                        l7 = nl7;
                                                        continue;
                                                    } else {
                                                        u64 v82 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t34;
                                                        u64 t36 = (u64)(v82 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t36;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v83 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(frame, 0xB0) = 0x0;
                                        u32 m57;
                                        if (v83 == 0) {
                                            Fn_CInputStream_Read(a1, (frame + 0xB0), 0x1, 0x0);
                                            u32 v84 = (u32)At<u8>(frame, 0xB0);
                                            m57 = v84;
                                        } else {
                                            u64 v85 = At<u64>(a1, 0x20);
                                            u64 v86 = At<u64>(a1, 0x8);
                                            u64 t37 = (u64)((u8*)v85) + v86;
                                            u32 v87 = (u32)At<u8>((void*)t37, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v86 + 0x1;
                                            u64 v88 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v88 + 0x1;
                                            m57 = v87;
                                        }
                                        u32 t38 = (u32)((m57 != 0x0u) ? 1 : 0);
                                        self->mUnk6DF = (u8)t38;
                                    }
                                }
                            }
                        } else {
                            if ((s32)m9 > (s32)0x131106C2u) {
                                if (m9 == 0x131106C3u) {
                                    u64 v89 = At<u64>(a2, 0x8);
                                    new ((frame + 0xB0)) Result(Fn_ReadStringRef3E41D0(a1, v89));
                                    u64 v90 = self->mUnk6A8;
                                    u64 v91 = At<u64>(frame, 0xB8);
                                    if (v90 == 0) {
                                        u64 m70;
                                        if (v90 != 0) {
                                            u32 m66;
                                            u32 t39 = __atomic_fetch_sub((u32*)((u8*)v90 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m66 = (u32)(t39 == 0x1u);
                                            if (m66 != 0) {
                                                u64 v92 = self->mUnk6A8;
                                                if (!(v92 == 0)) {
                                                    u64 v93 = At<u64>(G_710182C348, 0x10);
                                                    u64 v94 = At<u64>(G_710182C348, 0);
                                                    u64 t43 = (u64)(v92 - v94);
                                                    u64 t44 = (u64)(t43 >> 17);
                                                    u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);
                                                    u64 t46 = (u64)((u8*)v93) + t45;
                                                    u64 v95 = At<u64>((void*)t46, 0x0);
                                                    u64 v96 = At<u64>(G_710182C348, 0x20);
                                                    u64 t47 = (u64)((v95 == 0x0ull) ? v96 : v95);
                                                    if (!(t47 == 0)) {
                                                        u64 v97 = At<u64>((void*)t47, 0x0);
                                                        u64 v98 = At<u64>((void*)v97, 0x30);
                                                        ((void (*)(u64, u64))v98)(t47, v92);
                                                    }
                                                }
                                            }
                                            u64 v99 = At<u64>(frame, 0xB8);
                                            m70 = v99;
                                        } else {
                                            m70 = v91;
                                        }
                                        u64 v100 = At<u64>(frame, 0xB0);
                                        self->mUnk6A8 = m70;
                                        self->mUnk6A0 = v100;
                                        u64 v101 = At<u64>(frame, 0xC0);
                                        self->mUnk6B0 = v101;
                                        if (!(m70 == 0)) {
                                            __atomic_add_fetch((u32*)((u8*)m70 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v102 = At<u64>(frame, 0xB8);
                                            if (!(v102 == 0)) {
                                                u32 m75;
                                                u32 t52 = __atomic_fetch_sub((u32*)((u8*)v102 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m75 = (u32)(t52 != 0x1u);
                                                if (!(m75 != 0)) {
                                                    u64 v103 = At<u64>(frame, 0xB8);
                                                    if (!(v103 == 0)) {
                                                        u64 v104 = At<u64>(G_710182C348, 0x10);
                                                        u64 v105 = At<u64>(G_710182C348, 0);
                                                        u64 t56 = (u64)(v103 - v105);
                                                        u64 t57 = (u64)(t56 >> 17);
                                                        u64 t58 = (u64)(t57 & 0x7FFFFFFFFFF8ull);
                                                        u64 t59 = (u64)((u8*)v104) + t58;
                                                        u64 v106 = At<u64>((void*)t59, 0x0);
                                                        u64 v107 = At<u64>(G_710182C348, 0x20);
                                                        u64 t60 = (u64)((v106 == 0x0ull) ? v107 : v106);
                                                        if (!(t60 == 0)) {
                                                            u64 v108 = At<u64>((void*)t60, 0x0);
                                                            u64 v109 = At<u64>((void*)v108, 0x30);
                                                            ((void (*)(u64, u64))v109)(t60, v103);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        if ((u8*)v90 == (u8*)v91) {
                                            u64 v110 = At<u64>(frame, 0xB0);
                                            self->mUnk6A0 = v110;
                                            u64 v111 = At<u64>(frame, 0xC0);
                                            self->mUnk6B0 = v111;
                                            u32 m81;
                                            u32 t61 = __atomic_fetch_sub((u32*)((u8*)v90 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m81 = (u32)(t61 != 0x1u);
                                            if (!(m81 != 0)) {
                                                u64 v112 = At<u64>(frame, 0xB8);
                                                if (!(v112 == 0)) {
                                                    u64 v113 = At<u64>(G_710182C348, 0x10);
                                                    u64 v114 = At<u64>(G_710182C348, 0);
                                                    u64 t65 = (u64)(v112 - v114);
                                                    u64 t66 = (u64)(t65 >> 17);
                                                    u64 t67 = (u64)(t66 & 0x7FFFFFFFFFF8ull);
                                                    u64 t68 = (u64)((u8*)v113) + t67;
                                                    u64 v115 = At<u64>((void*)t68, 0x0);
                                                    u64 v116 = At<u64>(G_710182C348, 0x20);
                                                    u64 t69 = (u64)((v115 == 0x0ull) ? v116 : v115);
                                                    if (!(t69 == 0)) {
                                                        u64 v117 = At<u64>((void*)t69, 0x0);
                                                        u64 v118 = At<u64>((void*)v117, 0x30);
                                                        ((void (*)(u64, u64))v118)(t69, v112);
                                                    }
                                                }
                                            }
                                        } else {
                                            u64 m91;
                                            if (v90 != 0) {
                                                u32 m87;
                                                u32 t70 = __atomic_fetch_sub((u32*)((u8*)v90 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m87 = (u32)(t70 == 0x1u);
                                                if (m87 != 0) {
                                                    u64 v119 = self->mUnk6A8;
                                                    if (!(v119 == 0)) {
                                                        u64 v120 = At<u64>(G_710182C348, 0x10);
                                                        u64 v121 = At<u64>(G_710182C348, 0);
                                                        u64 t74 = (u64)(v119 - v121);
                                                        u64 t75 = (u64)(t74 >> 17);
                                                        u64 t76 = (u64)(t75 & 0x7FFFFFFFFFF8ull);
                                                        u64 t77 = (u64)((u8*)v120) + t76;
                                                        u64 v122 = At<u64>((void*)t77, 0x0);
                                                        u64 v123 = At<u64>(G_710182C348, 0x20);
                                                        u64 t78 = (u64)((v122 == 0x0ull) ? v123 : v122);
                                                        if (!(t78 == 0)) {
                                                            u64 v124 = At<u64>((void*)t78, 0x0);
                                                            u64 v125 = At<u64>((void*)v124, 0x30);
                                                            ((void (*)(u64, u64))v125)(t78, v119);
                                                        }
                                                    }
                                                }
                                                u64 v126 = At<u64>(frame, 0xB8);
                                                m91 = v126;
                                            } else {
                                                m91 = v91;
                                            }
                                            u64 v127 = At<u64>(frame, 0xB0);
                                            self->mUnk6A8 = m91;
                                            self->mUnk6A0 = v127;
                                            u64 v128 = At<u64>(frame, 0xC0);
                                            self->mUnk6B0 = v128;
                                            if (!(m91 == 0)) {
                                                __atomic_add_fetch((u32*)((u8*)m91 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                u64 v129 = At<u64>(frame, 0xB8);
                                                if (!(v129 == 0)) {
                                                    u32 m96;
                                                    u32 t83 = __atomic_fetch_sub((u32*)((u8*)v129 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    m96 = (u32)(t83 != 0x1u);
                                                    if (!(m96 != 0)) {
                                                        u64 v130 = At<u64>(frame, 0xB8);
                                                        if (!(v130 == 0)) {
                                                            u64 v131 = At<u64>(G_710182C348, 0x10);
                                                            u64 v132 = At<u64>(G_710182C348, 0);
                                                            u64 t87 = (u64)(v130 - v132);
                                                            u64 t88 = (u64)(t87 >> 17);
                                                            u64 t89 = (u64)(t88 & 0x7FFFFFFFFFF8ull);
                                                            u64 t90 = (u64)((u8*)v131) + t89;
                                                            u64 v133 = At<u64>((void*)t90, 0x0);
                                                            u64 v134 = At<u64>(G_710182C348, 0x20);
                                                            u64 t91 = (u64)((v133 == 0x0ull) ? v134 : v133);
                                                            if (!(t91 == 0)) {
                                                                u64 v135 = At<u64>((void*)t91, 0x0);
                                                                u64 v136 = At<u64>((void*)v135, 0x30);
                                                                ((void (*)(u64, u64))v136)(t91, v130);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (m9 != 0x1B4F0001u) {
                                        u64 v137 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v138 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v137;
                                            u64 t92 = (u64)(v138 + (u64)m14);
                                            At<u64>(a1, 0x30) = t92;
                                        } else {
                                            u64 v139 = At<u64>(a1, 0x10);
                                            u64 l8 = (u64)m14;
                                            u64 l9 = v137;
                                            for (;;) {
                                                u64 t93 = (u64)(v139 - l9);
                                                u64 t94 = (u64)((l8 < t93) ? l8 : t93);
                                                if (t94 == 0) {
                                                    u64 v140 = At<u64>(a1, 0x0);
                                                    u64 v141 = At<u64>((void*)v140, 0x20);
                                                    u64 r21 = ((u64 (*)(void*, u64))v141)(a1, l8);
                                                    if ((((u32)r21 >> 0) & 1) != 0) {
                                                        u64 v142 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l9;
                                                        u64 t95 = (u64)(v142 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t95;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t96 = (u64)(t94 + l9);
                                                    u64 t97 = (u64)(l8 - t94);
                                                    if ((u8*)l8 != (u8*)t94) {
                                                        u64 nl8 = t97;
                                                        u64 nl9 = t96;
                                                        l8 = nl8;
                                                        l9 = nl9;
                                                        continue;
                                                    } else {
                                                        u64 v143 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t96;
                                                        u64 t98 = (u64)(v143 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t98;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v144 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(frame, 0xB0) = 0x0;
                                        u32 m106;
                                        if (v144 == 0) {
                                            Fn_CInputStream_Read(a1, (frame + 0xB0), 0x1, 0x0);
                                            u32 v145 = (u32)At<u8>(frame, 0xB0);
                                            m106 = v145;
                                        } else {
                                            u64 v146 = At<u64>(a1, 0x20);
                                            u64 v147 = At<u64>(a1, 0x8);
                                            u64 t99 = (u64)((u8*)v146) + v147;
                                            u32 v148 = (u32)At<u8>((void*)t99, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v147 + 0x1;
                                            u64 v149 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v149 + 0x1;
                                            m106 = v148;
                                        }
                                        u32 t100 = (u32)((m106 != 0x0u) ? 1 : 0);
                                        self->mUnk6E0 = (u8)t100;
                                    }
                                }
                            } else {
                                if (m9 == 0x7CD888Du) {
                                    Fn_ReadIdGuid16D604((frame + 0xB0), a1);
                                    u64 v150 = At<u64>(frame, 0xB0);
                                    u64 v151 = At<u64>(frame, 0xB8);
                                    u64 v152 = At<u64>(frame, 0x28);
                                    At<u64>((void*)v152, 0x0) = v150;
                                    At<u64>((void*)v152, 0x8) = v151;
                                    u32 v153 = At<u32>(frame, 0xC0);
                                    At<u32>((void*)v152, 0x10) = v153;
                                } else {
                                    if (m9 != 0xD7BB46Eu) {
                                        u64 v154 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v155 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v154;
                                            u64 t101 = (u64)(v155 + (u64)m14);
                                            At<u64>(a1, 0x30) = t101;
                                        } else {
                                            u64 v156 = At<u64>(a1, 0x10);
                                            u64 l10 = (u64)m14;
                                            u64 l11 = v154;
                                            for (;;) {
                                                u64 t102 = (u64)(v156 - l11);
                                                u64 t103 = (u64)((l10 < t102) ? l10 : t102);
                                                if (t103 == 0) {
                                                    u64 v157 = At<u64>(a1, 0x0);
                                                    u64 v158 = At<u64>((void*)v157, 0x20);
                                                    u64 r24 = ((u64 (*)(void*, u64))v158)(a1, l10);
                                                    if ((((u32)r24 >> 0) & 1) != 0) {
                                                        u64 v159 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l11;
                                                        u64 t104 = (u64)(v159 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t104;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t105 = (u64)(t103 + l11);
                                                    u64 t106 = (u64)(l10 - t103);
                                                    if ((u8*)l10 != (u8*)t103) {
                                                        u64 nl10 = t106;
                                                        u64 nl11 = t105;
                                                        l10 = nl10;
                                                        l11 = nl11;
                                                        continue;
                                                    } else {
                                                        u64 v160 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t105;
                                                        u64 t107 = (u64)(v160 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t107;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u64 r25 = Fn_7100CDB370(a1);
                                        self->mUnk6BC = (u32)r25;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)m9 <= (s32)0xBA7847F8u) {
                        if ((s32)m9 > (s32)0x9F830FC3u) {
                            if (m9 == 0x9F830FC4u) {
                                u32 v161 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0xB0) = 0x0;
                                u32 m127;
                                if (v161 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0xB0), 0x1, 0x0);
                                    u32 v162 = (u32)At<u8>(frame, 0xB0);
                                    m127 = v162;
                                } else {
                                    u64 v163 = At<u64>(a1, 0x20);
                                    u64 v164 = At<u64>(a1, 0x8);
                                    u64 t108 = (u64)((u8*)v163) + v164;
                                    u32 v165 = (u32)At<u8>((void*)t108, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v164 + 0x1;
                                    u64 v166 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v166 + 0x1;
                                    m127 = v165;
                                }
                                u32 t109 = (u32)((m127 != 0x0u) ? 1 : 0);
                                self->mUnk6D8 = (u8)t109;
                            } else {
                                if (m9 == 0xA1B9247Au) {
                                    Fn_ReadIdGuid16D604((frame + 0xB0), a1);
                                    u64 v167 = At<u64>(frame, 0xB0);
                                    u64 v168 = At<u64>(frame, 0xB8);
                                    u64 v169 = At<u64>(frame, 0x78);
                                    At<u64>((void*)v169, 0x0) = v167;
                                    At<u64>((void*)v169, 0x8) = v168;
                                    u32 v170 = At<u32>(frame, 0xC0);
                                    At<u32>((void*)v169, 0x10) = v170;
                                } else {
                                    if (m9 != 0xA895E1E3u) {
                                        u64 v171 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v172 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v171;
                                            u64 t110 = (u64)(v172 + (u64)m14);
                                            At<u64>(a1, 0x30) = t110;
                                        } else {
                                            u64 v173 = At<u64>(a1, 0x10);
                                            u64 l12 = (u64)m14;
                                            u64 l13 = v171;
                                            for (;;) {
                                                u64 t111 = (u64)(v173 - l13);
                                                u64 t112 = (u64)((l12 < t111) ? l12 : t111);
                                                if (t112 == 0) {
                                                    u64 v174 = At<u64>(a1, 0x0);
                                                    u64 v175 = At<u64>((void*)v174, 0x20);
                                                    u64 r28 = ((u64 (*)(void*, u64))v175)(a1, l12);
                                                    if ((((u32)r28 >> 0) & 1) != 0) {
                                                        u64 v176 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l13;
                                                        u64 t113 = (u64)(v176 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t113;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t114 = (u64)(t112 + l13);
                                                    u64 t115 = (u64)(l12 - t112);
                                                    if ((u8*)l12 != (u8*)t112) {
                                                        u64 nl12 = t115;
                                                        u64 nl13 = t114;
                                                        l12 = nl12;
                                                        l13 = nl13;
                                                        continue;
                                                    } else {
                                                        u64 v177 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t114;
                                                        u64 t116 = (u64)(v177 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t116;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u64 v178 = At<u64>(a2, 0x8);
                                        new ((frame + 0xB0)) Result(Fn_ReadStringRef3E41D0(a1, v178));
                                        u64 v179 = self->mUnkE0;
                                        u64 v180 = At<u64>(frame, 0xB8);
                                        if (v179 == 0) {
                                            u64 m139;
                                            if (v179 != 0) {
                                                u32 m135;
                                                u32 t117 = __atomic_fetch_sub((u32*)((u8*)v179 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m135 = (u32)(t117 == 0x1u);
                                                if (m135 != 0) {
                                                    u64 v181 = self->mUnkE0;
                                                    if (!(v181 == 0)) {
                                                        u64 v182 = At<u64>(G_710182C348, 0x10);
                                                        u64 v183 = At<u64>(G_710182C348, 0);
                                                        u64 t121 = (u64)(v181 - v183);
                                                        u64 t122 = (u64)(t121 >> 17);
                                                        u64 t123 = (u64)(t122 & 0x7FFFFFFFFFF8ull);
                                                        u64 t124 = (u64)((u8*)v182) + t123;
                                                        u64 v184 = At<u64>((void*)t124, 0x0);
                                                        u64 v185 = At<u64>(G_710182C348, 0x20);
                                                        u64 t125 = (u64)((v184 == 0x0ull) ? v185 : v184);
                                                        if (!(t125 == 0)) {
                                                            u64 v186 = At<u64>((void*)t125, 0x0);
                                                            u64 v187 = At<u64>((void*)v186, 0x30);
                                                            ((void (*)(u64, u64))v187)(t125, v181);
                                                        }
                                                    }
                                                }
                                                u64 v188 = At<u64>(frame, 0xB8);
                                                m139 = v188;
                                            } else {
                                                m139 = v180;
                                            }
                                            u64 v189 = At<u64>(frame, 0xB0);
                                            self->mUnkD8 = v189;
                                            self->mUnkE0 = m139;
                                            u64 v190 = At<u64>(frame, 0xC0);
                                            self->mUnkE8 = v190;
                                            if (!(m139 == 0)) {
                                                __atomic_add_fetch((u32*)((u8*)m139 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                u64 v191 = At<u64>(frame, 0xB8);
                                                if (!(v191 == 0)) {
                                                    u32 m144;
                                                    u32 t130 = __atomic_fetch_sub((u32*)((u8*)v191 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    m144 = (u32)(t130 != 0x1u);
                                                    if (!(m144 != 0)) {
                                                        u64 v192 = At<u64>(frame, 0xB8);
                                                        if (!(v192 == 0)) {
                                                            u64 v193 = At<u64>(G_710182C348, 0x10);
                                                            u64 v194 = At<u64>(G_710182C348, 0);
                                                            u64 t134 = (u64)(v192 - v194);
                                                            u64 t135 = (u64)(t134 >> 17);
                                                            u64 t136 = (u64)(t135 & 0x7FFFFFFFFFF8ull);
                                                            u64 t137 = (u64)((u8*)v193) + t136;
                                                            u64 v195 = At<u64>((void*)t137, 0x0);
                                                            u64 v196 = At<u64>(G_710182C348, 0x20);
                                                            u64 t138 = (u64)((v195 == 0x0ull) ? v196 : v195);
                                                            if (!(t138 == 0)) {
                                                                u64 v197 = At<u64>((void*)t138, 0x0);
                                                                u64 v198 = At<u64>((void*)v197, 0x30);
                                                                ((void (*)(u64, u64))v198)(t138, v192);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            if ((u8*)v179 == (u8*)v180) {
                                                u64 v199 = At<u64>(frame, 0xB0);
                                                self->mUnkD8 = v199;
                                                u64 v200 = At<u64>(frame, 0xC0);
                                                self->mUnkE8 = v200;
                                                u32 m150;
                                                u32 t139 = __atomic_fetch_sub((u32*)((u8*)v179 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m150 = (u32)(t139 != 0x1u);
                                                if (!(m150 != 0)) {
                                                    u64 v201 = At<u64>(frame, 0xB8);
                                                    if (!(v201 == 0)) {
                                                        u64 v202 = At<u64>(G_710182C348, 0x10);
                                                        u64 v203 = At<u64>(G_710182C348, 0);
                                                        u64 t143 = (u64)(v201 - v203);
                                                        u64 t144 = (u64)(t143 >> 17);
                                                        u64 t145 = (u64)(t144 & 0x7FFFFFFFFFF8ull);
                                                        u64 t146 = (u64)((u8*)v202) + t145;
                                                        u64 v204 = At<u64>((void*)t146, 0x0);
                                                        u64 v205 = At<u64>(G_710182C348, 0x20);
                                                        u64 t147 = (u64)((v204 == 0x0ull) ? v205 : v204);
                                                        if (!(t147 == 0)) {
                                                            u64 v206 = At<u64>((void*)t147, 0x0);
                                                            u64 v207 = At<u64>((void*)v206, 0x30);
                                                            ((void (*)(u64, u64))v207)(t147, v201);
                                                        }
                                                    }
                                                }
                                            } else {
                                                u64 m160;
                                                if (v179 != 0) {
                                                    u32 m156;
                                                    u32 t148 = __atomic_fetch_sub((u32*)((u8*)v179 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    m156 = (u32)(t148 == 0x1u);
                                                    if (m156 != 0) {
                                                        u64 v208 = self->mUnkE0;
                                                        if (!(v208 == 0)) {
                                                            u64 v209 = At<u64>(G_710182C348, 0x10);
                                                            u64 v210 = At<u64>(G_710182C348, 0);
                                                            u64 t152 = (u64)(v208 - v210);
                                                            u64 t153 = (u64)(t152 >> 17);
                                                            u64 t154 = (u64)(t153 & 0x7FFFFFFFFFF8ull);
                                                            u64 t155 = (u64)((u8*)v209) + t154;
                                                            u64 v211 = At<u64>((void*)t155, 0x0);
                                                            u64 v212 = At<u64>(G_710182C348, 0x20);
                                                            u64 t156 = (u64)((v211 == 0x0ull) ? v212 : v211);
                                                            if (!(t156 == 0)) {
                                                                u64 v213 = At<u64>((void*)t156, 0x0);
                                                                u64 v214 = At<u64>((void*)v213, 0x30);
                                                                ((void (*)(u64, u64))v214)(t156, v208);
                                                            }
                                                        }
                                                    }
                                                    u64 v215 = At<u64>(frame, 0xB8);
                                                    m160 = v215;
                                                } else {
                                                    m160 = v180;
                                                }
                                                u64 v216 = At<u64>(frame, 0xB0);
                                                self->mUnkD8 = v216;
                                                self->mUnkE0 = m160;
                                                u64 v217 = At<u64>(frame, 0xC0);
                                                self->mUnkE8 = v217;
                                                if (!(m160 == 0)) {
                                                    __atomic_add_fetch((u32*)((u8*)m160 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    u64 v218 = At<u64>(frame, 0xB8);
                                                    if (!(v218 == 0)) {
                                                        u32 m165;
                                                        u32 t161 = __atomic_fetch_sub((u32*)((u8*)v218 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m165 = (u32)(t161 != 0x1u);
                                                        if (!(m165 != 0)) {
                                                            u64 v219 = At<u64>(frame, 0xB8);
                                                            if (!(v219 == 0)) {
                                                                u64 v220 = At<u64>(G_710182C348, 0x10);
                                                                u64 v221 = At<u64>(G_710182C348, 0);
                                                                u64 t165 = (u64)(v219 - v221);
                                                                u64 t166 = (u64)(t165 >> 17);
                                                                u64 t167 = (u64)(t166 & 0x7FFFFFFFFFF8ull);
                                                                u64 t168 = (u64)((u8*)v220) + t167;
                                                                u64 v222 = At<u64>((void*)t168, 0x0);
                                                                u64 v223 = At<u64>(G_710182C348, 0x20);
                                                                u64 t169 = (u64)((v222 == 0x0ull) ? v223 : v222);
                                                                if (!(t169 == 0)) {
                                                                    u64 v224 = At<u64>((void*)t169, 0x0);
                                                                    u64 v225 = At<u64>((void*)v224, 0x30);
                                                                    ((void (*)(u64, u64))v225)(t169, v219);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (m9 == 0x862E5443u) {
                                u32 v226 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0xB0) = 0x0;
                                if (v226 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0xB0), 0x4, 0x0);
                                    u32 v227 = At<u32>(frame, 0xB0);
                                    u32 v228 = At<u32>(a1, 0x38);
                                    if (v228 != 0) {
                                        if (v227 == 0) {
                                            At<u64>(frame, 0xB0) = 0x0;
                                            At<u64>(frame, 0xB8) = v7;
                                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        } else {
                                            new ((frame + 0xB0)) Result(Fn_71002EDCB0(a1, (u64)v227, a2));
                                        }
                                    } else {
                                        u32 t174 = (u32)__builtin_bswap32(v227);
                                        if (t174 != 0) {
                                            new ((frame + 0xB0)) Result(Fn_71002EDCB0(a1, (u64)t174, a2));
                                        } else {
                                            At<u64>(frame, 0xB0) = 0x0;
                                            At<u64>(frame, 0xB8) = v7;
                                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        }
                                    }
                                } else {
                                    u64 v229 = At<u64>(a1, 0x20);
                                    u64 v230 = At<u64>(a1, 0x8);
                                    u64 t179 = (u64)((u8*)v229) + v230;
                                    u32 v231 = At<u32>((void*)t179, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v230 + 0x4;
                                    u64 v232 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v232 + 0x4;
                                    if (m13 == 0) {
                                        u32 t180 = (u32)__builtin_bswap32(v231);
                                        if (t180 != 0) {
                                            new ((frame + 0xB0)) Result(Fn_71002EDCB0(a1, (u64)t180, a2));
                                        } else {
                                            At<u64>(frame, 0xB0) = 0x0;
                                            At<u64>(frame, 0xB8) = v7;
                                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        }
                                    } else {
                                        if (v231 == 0) {
                                            At<u64>(frame, 0xB0) = 0x0;
                                            At<u64>(frame, 0xB8) = v7;
                                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        } else {
                                            new ((frame + 0xB0)) Result(Fn_71002EDCB0(a1, (u64)v231, a2));
                                        }
                                    }
                                }
                                u64 v233 = At<u64>(frame, 0xB0);
                                u64 v234 = At<u64>(frame, 0xB8);
                                __atomic_add_fetch((u32*)((u8*)v234 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v235 = self->mUnk88;
                                u64 m190;
                                if ((u8*)v235 == (u8*)v233) {
                                    m190 = v234;
                                } else {
                                    u64 v236 = self->mUnk90;
                                    u32 m186;
                                    u32 t194 = __atomic_sub_fetch((u32*)((u8*)v236 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m186 = t194;
                                    if (!((s32)m186 > (s32)0x0u)) {
                                        u64 v237 = self->mUnk90;
                                        u64 v238 = At<u64>((void*)v237, 0x0);
                                        u64 v239 = At<u64>((void*)v238, 0x8);
                                        ((void (*)(u64, u64))v239)(v237, 0x0);
                                    }
                                    self->mUnk88 = v233;
                                    self->mUnk90 = v234;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m190 = v7;
                                }
                                u32 m194;
                                u32 t202 = __atomic_sub_fetch((u32*)((u8*)m190 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m194 = t202;
                                if (!((s32)m194 > (s32)0x0u)) {
                                    u64 v240 = At<u64>((void*)m190, 0x0);
                                    u64 v241 = At<u64>((void*)v240, 0x8);
                                    ((void (*)(u64, u64))v241)(m190, 0x0);
                                }
                                u64 v242 = At<u64>(frame, 0xB8);
                                u32 m196;
                                u32 t206 = __atomic_sub_fetch((u32*)((u8*)v242 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m196 = t206;
                                if (!((s32)m196 > (s32)0x0u)) {
                                    u64 v243 = At<u64>(frame, 0xB8);
                                    u64 v244 = At<u64>((void*)v243, 0x0);
                                    u64 v245 = At<u64>((void*)v244, 0x8);
                                    ((void (*)(u64, u64))v245)(v243, 0x0);
                                }
                            } else {
                                if (m9 == 0x8CEDB6F3u) {
                                    Fn_ReadIdGuid16D604((frame + 0xB0), a1);
                                    u64 v246 = At<u64>(frame, 0xB0);
                                    u64 v247 = At<u64>(frame, 0xB8);
                                    u64 v248 = At<u64>(frame, 0x10);
                                    At<u64>((void*)v248, 0x0) = v246;
                                    At<u64>((void*)v248, 0x8) = v247;
                                    u32 v249 = At<u32>(frame, 0xC0);
                                    At<u32>((void*)v248, 0x10) = v249;
                                } else {
                                    if (m9 != 0x95438E9Du) {
                                        u64 v250 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v251 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v250;
                                            u64 t209 = (u64)(v251 + (u64)m14);
                                            At<u64>(a1, 0x30) = t209;
                                        } else {
                                            u64 v252 = At<u64>(a1, 0x10);
                                            u64 l14 = (u64)m14;
                                            u64 l15 = v250;
                                            for (;;) {
                                                u64 t210 = (u64)(v252 - l15);
                                                u64 t211 = (u64)((l14 < t210) ? l14 : t210);
                                                if (t211 == 0) {
                                                    u64 v253 = At<u64>(a1, 0x0);
                                                    u64 v254 = At<u64>((void*)v253, 0x20);
                                                    u64 r44 = ((u64 (*)(void*, u64))v254)(a1, l14);
                                                    if ((((u32)r44 >> 0) & 1) != 0) {
                                                        u64 v255 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l15;
                                                        u64 t212 = (u64)(v255 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t212;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t213 = (u64)(t211 + l15);
                                                    u64 t214 = (u64)(l14 - t211);
                                                    if ((u8*)l14 != (u8*)t211) {
                                                        u64 nl14 = t214;
                                                        u64 nl15 = t213;
                                                        l14 = nl14;
                                                        l15 = nl15;
                                                        continue;
                                                    } else {
                                                        u64 v256 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t213;
                                                        u64 t215 = (u64)(v256 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t215;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v257 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(frame, 0xB0) = 0x0;
                                        u32 m203;
                                        if (v257 == 0) {
                                            Fn_CInputStream_Read(a1, (frame + 0xB0), 0x1, 0x0);
                                            u32 v258 = (u32)At<u8>(frame, 0xB0);
                                            m203 = v258;
                                        } else {
                                            u64 v259 = At<u64>(a1, 0x20);
                                            u64 v260 = At<u64>(a1, 0x8);
                                            u64 t216 = (u64)((u8*)v259) + v260;
                                            u32 v261 = (u32)At<u8>((void*)t216, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v260 + 0x1;
                                            u64 v262 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v262 + 0x1;
                                            m203 = v261;
                                        }
                                        u32 t217 = (u32)((m203 != 0x0u) ? 1 : 0);
                                        self->mUnk6DE = (u8)t217;
                                    }
                                }
                            }
                        }
                    } else {
                        if ((s32)m9 <= (s32)0xCA908DDDu) {
                            if (m9 == 0xBA7847F9u) {
                                u32 v263 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0xB0) = 0x0;
                                u32 m212;
                                if (v263 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0xB0), 0x1, 0x0);
                                    u32 v264 = (u32)At<u8>(frame, 0xB0);
                                    m212 = v264;
                                } else {
                                    u64 v265 = At<u64>(a1, 0x20);
                                    u64 v266 = At<u64>(a1, 0x8);
                                    u64 t218 = (u64)((u8*)v265) + v266;
                                    u32 v267 = (u32)At<u8>((void*)t218, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v266 + 0x1;
                                    u64 v268 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v268 + 0x1;
                                    m212 = v267;
                                }
                                u32 t219 = (u32)((m212 != 0x0u) ? 1 : 0);
                                self->mUnk6E1 = (u8)t219;
                            } else {
                                if (m9 == 0xC311E9F3u) {
                                    u64 v269 = At<u64>(frame, 0xA0);
                                    Fn_71007071B0(v269, a1, a2);
                                } else {
                                    if (m9 != 0xC32B0AFAu) {
                                        u64 v270 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v271 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v270;
                                            u64 t220 = (u64)(v271 + (u64)m14);
                                            At<u64>(a1, 0x30) = t220;
                                        } else {
                                            u64 v272 = At<u64>(a1, 0x10);
                                            u64 l16 = (u64)m14;
                                            u64 l17 = v270;
                                            for (;;) {
                                                u64 t221 = (u64)(v272 - l17);
                                                u64 t222 = (u64)((l16 < t221) ? l16 : t221);
                                                if (t222 == 0) {
                                                    u64 v273 = At<u64>(a1, 0x0);
                                                    u64 v274 = At<u64>((void*)v273, 0x20);
                                                    u64 r48 = ((u64 (*)(void*, u64))v274)(a1, l16);
                                                    if ((((u32)r48 >> 0) & 1) != 0) {
                                                        u64 v275 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l17;
                                                        u64 t223 = (u64)(v275 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t223;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t224 = (u64)(t222 + l17);
                                                    u64 t225 = (u64)(l16 - t222);
                                                    if ((u8*)l16 != (u8*)t222) {
                                                        u64 nl16 = t225;
                                                        u64 nl17 = t224;
                                                        l16 = nl16;
                                                        l17 = nl17;
                                                        continue;
                                                    } else {
                                                        u64 v276 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t224;
                                                        u64 t226 = (u64)(v276 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t226;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v277 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(frame, 0xB0) = 0x0;
                                        u32 m219;
                                        if (v277 == 0) {
                                            Fn_CInputStream_Read(a1, (frame + 0xB0), 0x1, 0x0);
                                            u32 v278 = (u32)At<u8>(frame, 0xB0);
                                            m219 = v278;
                                        } else {
                                            u64 v279 = At<u64>(a1, 0x20);
                                            u64 v280 = At<u64>(a1, 0x8);
                                            u64 t227 = (u64)((u8*)v279) + v280;
                                            u32 v281 = (u32)At<u8>((void*)t227, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v280 + 0x1;
                                            u64 v282 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v282 + 0x1;
                                            m219 = v281;
                                        }
                                        u32 t228 = (u32)((m219 != 0x0u) ? 1 : 0);
                                        self->mUnk6D4 = (u8)t228;
                                    }
                                }
                            }
                        } else {
                            if ((s32)m9 > (s32)0xDB1F15E7u) {
                                if (m9 == 0xDB1F15E8u) {
                                    Fn_ReadIdGuid16D604((frame + 0xB0), a1);
                                    u64 v283 = At<u64>(frame, 0xB0);
                                    u64 v284 = At<u64>(frame, 0xB8);
                                    u64 v285 = At<u64>(frame, 0x70);
                                    At<u64>((void*)v285, 0x0) = v283;
                                    At<u64>((void*)v285, 0x8) = v284;
                                    u32 v286 = At<u32>(frame, 0xC0);
                                    At<u32>((void*)v285, 0x10) = v286;
                                } else {
                                    if (m9 != 0xDF01561Eu) {
                                        u64 v287 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v288 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v287;
                                            u64 t229 = (u64)(v288 + (u64)m14);
                                            At<u64>(a1, 0x30) = t229;
                                        } else {
                                            u64 v289 = At<u64>(a1, 0x10);
                                            u64 l18 = (u64)m14;
                                            u64 l19 = v287;
                                            for (;;) {
                                                u64 t230 = (u64)(v289 - l19);
                                                u64 t231 = (u64)((l18 < t230) ? l18 : t230);
                                                if (t231 == 0) {
                                                    u64 v290 = At<u64>(a1, 0x0);
                                                    u64 v291 = At<u64>((void*)v290, 0x20);
                                                    u64 r51 = ((u64 (*)(void*, u64))v291)(a1, l18);
                                                    if ((((u32)r51 >> 0) & 1) != 0) {
                                                        u64 v292 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l19;
                                                        u64 t232 = (u64)(v292 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t232;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t233 = (u64)(t231 + l19);
                                                    u64 t234 = (u64)(l18 - t231);
                                                    if ((u8*)l18 != (u8*)t231) {
                                                        u64 nl18 = t234;
                                                        u64 nl19 = t233;
                                                        l18 = nl18;
                                                        l19 = nl19;
                                                        continue;
                                                    } else {
                                                        u64 v293 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t233;
                                                        u64 t235 = (u64)(v293 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t235;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u64 v294 = At<u64>(frame, 0x30);
                                        Fn_71007071B0(v294, a1, a2);
                                    }
                                }
                            } else {
                                if (m9 == 0xCA908DDEu) {
                                    u32 v295 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0xB0) = 0x0;
                                    u32 m236;
                                    if (v295 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0xB0), 0x1, 0x0);
                                        u32 v296 = (u32)At<u8>(frame, 0xB0);
                                        m236 = v296;
                                    } else {
                                        u64 v297 = At<u64>(a1, 0x20);
                                        u64 v298 = At<u64>(a1, 0x8);
                                        u64 t236 = (u64)((u8*)v297) + v298;
                                        u32 v299 = (u32)At<u8>((void*)t236, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v298 + 0x1;
                                        u64 v300 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v300 + 0x1;
                                        m236 = v299;
                                    }
                                    u32 t237 = (u32)((m236 != 0x0u) ? 1 : 0);
                                    self->mUnk6D7 = (u8)t237;
                                } else {
                                    if (m9 != 0xCBBEAA44u) {
                                        u64 v301 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v302 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v301;
                                            u64 t238 = (u64)(v302 + (u64)m14);
                                            At<u64>(a1, 0x30) = t238;
                                        } else {
                                            u64 v303 = At<u64>(a1, 0x10);
                                            u64 l20 = (u64)m14;
                                            u64 l21 = v301;
                                            for (;;) {
                                                u64 t239 = (u64)(v303 - l21);
                                                u64 t240 = (u64)((l20 < t239) ? l20 : t239);
                                                if (t240 == 0) {
                                                    u64 v304 = At<u64>(a1, 0x0);
                                                    u64 v305 = At<u64>((void*)v304, 0x20);
                                                    u64 r54 = ((u64 (*)(void*, u64))v305)(a1, l20);
                                                    if ((((u32)r54 >> 0) & 1) != 0) {
                                                        u64 v306 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l21;
                                                        u64 t241 = (u64)(v306 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t241;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t242 = (u64)(t240 + l21);
                                                    u64 t243 = (u64)(l20 - t240);
                                                    if ((u8*)l20 != (u8*)t240) {
                                                        u64 nl20 = t243;
                                                        u64 nl21 = t242;
                                                        l20 = nl20;
                                                        l21 = nl21;
                                                        continue;
                                                    } else {
                                                        u64 v307 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t242;
                                                        u64 t244 = (u64)(v307 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t244;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u64 v308 = At<u64>(a2, 0x8);
                                        new ((frame + 0xB0)) Result(Fn_ReadStringRef3E41D0(a1, v308));
                                        u64 v309 = self->mUnk608;
                                        u64 v310 = At<u64>(frame, 0xB8);
                                        if (v309 == 0) {
                                            u64 m248;
                                            if (v309 != 0) {
                                                u32 m244;
                                                u32 t245 = __atomic_fetch_sub((u32*)((u8*)v309 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m244 = (u32)(t245 == 0x1u);
                                                if (m244 != 0) {
                                                    u64 v311 = self->mUnk608;
                                                    if (!(v311 == 0)) {
                                                        u64 v312 = At<u64>(G_710182C348, 0x10);
                                                        u64 v313 = At<u64>(G_710182C348, 0);
                                                        u64 t249 = (u64)(v311 - v313);
                                                        u64 t250 = (u64)(t249 >> 17);
                                                        u64 t251 = (u64)(t250 & 0x7FFFFFFFFFF8ull);
                                                        u64 t252 = (u64)((u8*)v312) + t251;
                                                        u64 v314 = At<u64>((void*)t252, 0x0);
                                                        u64 v315 = At<u64>(G_710182C348, 0x20);
                                                        u64 t253 = (u64)((v314 == 0x0ull) ? v315 : v314);
                                                        if (!(t253 == 0)) {
                                                            u64 v316 = At<u64>((void*)t253, 0x0);
                                                            u64 v317 = At<u64>((void*)v316, 0x30);
                                                            ((void (*)(u64, u64))v317)(t253, v311);
                                                        }
                                                    }
                                                }
                                                u64 v318 = At<u64>(frame, 0xB8);
                                                m248 = v318;
                                            } else {
                                                m248 = v310;
                                            }
                                            u64 v319 = At<u64>(frame, 0xB0);
                                            self->mUnk608 = m248;
                                            self->mUnk600 = v319;
                                            u64 v320 = At<u64>(frame, 0xC0);
                                            self->mUnk610 = v320;
                                            if (!(m248 == 0)) {
                                                __atomic_add_fetch((u32*)((u8*)m248 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                u64 v321 = At<u64>(frame, 0xB8);
                                                if (!(v321 == 0)) {
                                                    u32 m253;
                                                    u32 t258 = __atomic_fetch_sub((u32*)((u8*)v321 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    m253 = (u32)(t258 != 0x1u);
                                                    if (!(m253 != 0)) {
                                                        u64 v322 = At<u64>(frame, 0xB8);
                                                        if (!(v322 == 0)) {
                                                            u64 v323 = At<u64>(G_710182C348, 0x10);
                                                            u64 v324 = At<u64>(G_710182C348, 0);
                                                            u64 t262 = (u64)(v322 - v324);
                                                            u64 t263 = (u64)(t262 >> 17);
                                                            u64 t264 = (u64)(t263 & 0x7FFFFFFFFFF8ull);
                                                            u64 t265 = (u64)((u8*)v323) + t264;
                                                            u64 v325 = At<u64>((void*)t265, 0x0);
                                                            u64 v326 = At<u64>(G_710182C348, 0x20);
                                                            u64 t266 = (u64)((v325 == 0x0ull) ? v326 : v325);
                                                            if (!(t266 == 0)) {
                                                                u64 v327 = At<u64>((void*)t266, 0x0);
                                                                u64 v328 = At<u64>((void*)v327, 0x30);
                                                                ((void (*)(u64, u64))v328)(t266, v322);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            if ((u8*)v309 == (u8*)v310) {
                                                u64 v329 = At<u64>(frame, 0xB0);
                                                self->mUnk600 = v329;
                                                u64 v330 = At<u64>(frame, 0xC0);
                                                self->mUnk610 = v330;
                                                u32 m259;
                                                u32 t267 = __atomic_fetch_sub((u32*)((u8*)v309 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m259 = (u32)(t267 != 0x1u);
                                                if (!(m259 != 0)) {
                                                    u64 v331 = At<u64>(frame, 0xB8);
                                                    if (!(v331 == 0)) {
                                                        u64 v332 = At<u64>(G_710182C348, 0x10);
                                                        u64 v333 = At<u64>(G_710182C348, 0);
                                                        u64 t271 = (u64)(v331 - v333);
                                                        u64 t272 = (u64)(t271 >> 17);
                                                        u64 t273 = (u64)(t272 & 0x7FFFFFFFFFF8ull);
                                                        u64 t274 = (u64)((u8*)v332) + t273;
                                                        u64 v334 = At<u64>((void*)t274, 0x0);
                                                        u64 v335 = At<u64>(G_710182C348, 0x20);
                                                        u64 t275 = (u64)((v334 == 0x0ull) ? v335 : v334);
                                                        if (!(t275 == 0)) {
                                                            u64 v336 = At<u64>((void*)t275, 0x0);
                                                            u64 v337 = At<u64>((void*)v336, 0x30);
                                                            ((void (*)(u64, u64))v337)(t275, v331);
                                                        }
                                                    }
                                                }
                                            } else {
                                                u64 m269;
                                                if (v309 != 0) {
                                                    u32 m265;
                                                    u32 t276 = __atomic_fetch_sub((u32*)((u8*)v309 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    m265 = (u32)(t276 == 0x1u);
                                                    if (m265 != 0) {
                                                        u64 v338 = self->mUnk608;
                                                        if (!(v338 == 0)) {
                                                            u64 v339 = At<u64>(G_710182C348, 0x10);
                                                            u64 v340 = At<u64>(G_710182C348, 0);
                                                            u64 t280 = (u64)(v338 - v340);
                                                            u64 t281 = (u64)(t280 >> 17);
                                                            u64 t282 = (u64)(t281 & 0x7FFFFFFFFFF8ull);
                                                            u64 t283 = (u64)((u8*)v339) + t282;
                                                            u64 v341 = At<u64>((void*)t283, 0x0);
                                                            u64 v342 = At<u64>(G_710182C348, 0x20);
                                                            u64 t284 = (u64)((v341 == 0x0ull) ? v342 : v341);
                                                            if (!(t284 == 0)) {
                                                                u64 v343 = At<u64>((void*)t284, 0x0);
                                                                u64 v344 = At<u64>((void*)v343, 0x30);
                                                                ((void (*)(u64, u64))v344)(t284, v338);
                                                            }
                                                        }
                                                    }
                                                    u64 v345 = At<u64>(frame, 0xB8);
                                                    m269 = v345;
                                                } else {
                                                    m269 = v310;
                                                }
                                                u64 v346 = At<u64>(frame, 0xB0);
                                                self->mUnk608 = m269;
                                                self->mUnk600 = v346;
                                                u64 v347 = At<u64>(frame, 0xC0);
                                                self->mUnk610 = v347;
                                                if (!(m269 == 0)) {
                                                    __atomic_add_fetch((u32*)((u8*)m269 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    u64 v348 = At<u64>(frame, 0xB8);
                                                    if (!(v348 == 0)) {
                                                        u32 m274;
                                                        u32 t289 = __atomic_fetch_sub((u32*)((u8*)v348 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m274 = (u32)(t289 != 0x1u);
                                                        if (!(m274 != 0)) {
                                                            u64 v349 = At<u64>(frame, 0xB8);
                                                            if (!(v349 == 0)) {
                                                                u64 v350 = At<u64>(G_710182C348, 0x10);
                                                                u64 v351 = At<u64>(G_710182C348, 0);
                                                                u64 t293 = (u64)(v349 - v351);
                                                                u64 t294 = (u64)(t293 >> 17);
                                                                u64 t295 = (u64)(t294 & 0x7FFFFFFFFFF8ull);
                                                                u64 t296 = (u64)((u8*)v350) + t295;
                                                                u64 v352 = At<u64>((void*)t296, 0x0);
                                                                u64 v353 = At<u64>(G_710182C348, 0x20);
                                                                u64 t297 = (u64)((v352 == 0x0ull) ? v353 : v352);
                                                                if (!(t297 == 0)) {
                                                                    u64 v354 = At<u64>((void*)t297, 0x0);
                                                                    u64 v355 = At<u64>((void*)v354, 0x30);
                                                                    ((void (*)(u64, u64))v355)(t297, v349);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if ((s32)m9 <= (s32)0x4A4D3522u) {
                    if ((s32)m9 <= (s32)0x3498D91Eu) {
                        if ((s32)m9 > (s32)0x23AEAF31u) {
                            if (m9 == 0x23AEAF32u) {
                                u32 v356 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0xB0) = 0x0;
                                if (v356 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0xB0), 0x4, 0x0);
                                    u32 v357 = At<u32>(frame, 0xB0);
                                    u32 v358 = At<u32>(a1, 0x38);
                                    if (v358 != 0) {
                                        if (v357 == 0) {
                                            At<u64>(frame, 0xB0) = 0x0;
                                            At<u64>(frame, 0xB8) = v7;
                                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        } else {
                                            new ((frame + 0xB0)) Result(Fn_71002EDCB0(a1, (u64)v357, a2));
                                        }
                                    } else {
                                        u32 t302 = (u32)__builtin_bswap32(v357);
                                        if (t302 != 0) {
                                            new ((frame + 0xB0)) Result(Fn_71002EDCB0(a1, (u64)t302, a2));
                                        } else {
                                            At<u64>(frame, 0xB0) = 0x0;
                                            At<u64>(frame, 0xB8) = v7;
                                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        }
                                    }
                                } else {
                                    u64 v359 = At<u64>(a1, 0x20);
                                    u64 v360 = At<u64>(a1, 0x8);
                                    u64 t307 = (u64)((u8*)v359) + v360;
                                    u32 v361 = At<u32>((void*)t307, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v360 + 0x4;
                                    u64 v362 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v362 + 0x4;
                                    if (m13 == 0) {
                                        u32 t308 = (u32)__builtin_bswap32(v361);
                                        if (t308 != 0) {
                                            new ((frame + 0xB0)) Result(Fn_71002EDCB0(a1, (u64)t308, a2));
                                        } else {
                                            At<u64>(frame, 0xB0) = 0x0;
                                            At<u64>(frame, 0xB8) = v7;
                                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        }
                                    } else {
                                        if (v361 == 0) {
                                            At<u64>(frame, 0xB0) = 0x0;
                                            At<u64>(frame, 0xB8) = v7;
                                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        } else {
                                            new ((frame + 0xB0)) Result(Fn_71002EDCB0(a1, (u64)v361, a2));
                                        }
                                    }
                                }
                                u64 v363 = At<u64>(frame, 0xB0);
                                u64 v364 = At<u64>(frame, 0xB8);
                                __atomic_add_fetch((u32*)((u8*)v364 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v365 = self->mUnk68;
                                u64 m305;
                                if ((u8*)v365 == (u8*)v363) {
                                    m305 = v364;
                                } else {
                                    u64 v366 = self->mUnk70;
                                    u32 m301;
                                    u32 t322 = __atomic_sub_fetch((u32*)((u8*)v366 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m301 = t322;
                                    if (!((s32)m301 > (s32)0x0u)) {
                                        u64 v367 = self->mUnk70;
                                        u64 v368 = At<u64>((void*)v367, 0x0);
                                        u64 v369 = At<u64>((void*)v368, 0x8);
                                        ((void (*)(u64, u64))v369)(v367, 0x0);
                                    }
                                    self->mUnk68 = v363;
                                    self->mUnk70 = v364;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m305 = v7;
                                }
                                u32 m309;
                                u32 t330 = __atomic_sub_fetch((u32*)((u8*)m305 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m309 = t330;
                                if (!((s32)m309 > (s32)0x0u)) {
                                    u64 v370 = At<u64>((void*)m305, 0x0);
                                    u64 v371 = At<u64>((void*)v370, 0x8);
                                    ((void (*)(u64, u64))v371)(m305, 0x0);
                                }
                                u64 v372 = At<u64>(frame, 0xB8);
                                u32 m311;
                                u32 t334 = __atomic_sub_fetch((u32*)((u8*)v372 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m311 = t334;
                                if (!((s32)m311 > (s32)0x0u)) {
                                    u64 v373 = At<u64>(frame, 0xB8);
                                    u64 v374 = At<u64>((void*)v373, 0x0);
                                    u64 v375 = At<u64>((void*)v374, 0x8);
                                    ((void (*)(u64, u64))v375)(v373, 0x0);
                                }
                            } else {
                                if (m9 == 0x25A5F5C5u) {
                                    u64 v376 = At<u64>(frame, 0x38);
                                    Fn_PropsCDB108_Load(v376, a1, a2);
                                } else {
                                    if (m9 != 0x28A49766u) {
                                        u64 v377 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v378 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v377;
                                            u64 t337 = (u64)(v378 + (u64)m14);
                                            At<u64>(a1, 0x30) = t337;
                                        } else {
                                            u64 v379 = At<u64>(a1, 0x10);
                                            u64 l22 = (u64)m14;
                                            u64 l23 = v377;
                                            for (;;) {
                                                u64 t338 = (u64)(v379 - l23);
                                                u64 t339 = (u64)((l22 < t338) ? l22 : t338);
                                                if (t339 == 0) {
                                                    u64 v380 = At<u64>(a1, 0x0);
                                                    u64 v381 = At<u64>((void*)v380, 0x20);
                                                    u64 r70 = ((u64 (*)(void*, u64))v381)(a1, l22);
                                                    if ((((u32)r70 >> 0) & 1) != 0) {
                                                        u64 v382 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l23;
                                                        u64 t340 = (u64)(v382 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t340;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t341 = (u64)(t339 + l23);
                                                    u64 t342 = (u64)(l22 - t339);
                                                    if ((u8*)l22 != (u8*)t339) {
                                                        u64 nl22 = t342;
                                                        u64 nl23 = t341;
                                                        l22 = nl22;
                                                        l23 = nl23;
                                                        continue;
                                                    } else {
                                                        u64 v383 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t341;
                                                        u64 t343 = (u64)(v383 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t343;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v384 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(frame, 0xB0) = 0x0;
                                        u32 m318;
                                        if (v384 == 0) {
                                            Fn_CInputStream_Read(a1, (frame + 0xB0), 0x1, 0x0);
                                            u32 v385 = (u32)At<u8>(frame, 0xB0);
                                            m318 = v385;
                                        } else {
                                            u64 v386 = At<u64>(a1, 0x20);
                                            u64 v387 = At<u64>(a1, 0x8);
                                            u64 t344 = (u64)((u8*)v386) + v387;
                                            u32 v388 = (u32)At<u8>((void*)t344, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v387 + 0x1;
                                            u64 v389 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v389 + 0x1;
                                            m318 = v388;
                                        }
                                        u32 t345 = (u32)((m318 != 0x0u) ? 1 : 0);
                                        self->mUnk6D9 = (u8)t345;
                                    }
                                }
                            }
                        } else {
                            if (m9 == 0x1D741B6Du) {
                                Fn_ReadIdGuid16D604((frame + 0xB0), a1);
                                u64 v390 = At<u64>(frame, 0xB0);
                                u64 v391 = At<u64>(frame, 0xB8);
                                u64 v392 = At<u64>(frame, 0x90);
                                At<u64>((void*)v392, 0x0) = v390;
                                At<u64>((void*)v392, 0x8) = v391;
                                u32 v393 = At<u32>(frame, 0xC0);
                                At<u32>((void*)v392, 0x10) = v393;
                            } else {
                                if (m9 == 0x2072FFB9u) {
                                    u64 v394 = At<u64>(frame, 0xA8);
                                    Fn_Props8020D0_Load(v394, a1, a2);
                                } else {
                                    if (m9 != 0x210478BCu) {
                                        u64 v395 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v396 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v395;
                                            u64 t346 = (u64)(v396 + (u64)m14);
                                            At<u64>(a1, 0x30) = t346;
                                        } else {
                                            u64 v397 = At<u64>(a1, 0x10);
                                            u64 l24 = (u64)m14;
                                            u64 l25 = v395;
                                            for (;;) {
                                                u64 t347 = (u64)(v397 - l25);
                                                u64 t348 = (u64)((l24 < t347) ? l24 : t347);
                                                if (t348 == 0) {
                                                    u64 v398 = At<u64>(a1, 0x0);
                                                    u64 v399 = At<u64>((void*)v398, 0x20);
                                                    u64 r74 = ((u64 (*)(void*, u64))v399)(a1, l24);
                                                    if ((((u32)r74 >> 0) & 1) != 0) {
                                                        u64 v400 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l25;
                                                        u64 t349 = (u64)(v400 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t349;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t350 = (u64)(t348 + l25);
                                                    u64 t351 = (u64)(l24 - t348);
                                                    if ((u8*)l24 != (u8*)t348) {
                                                        u64 nl24 = t351;
                                                        u64 nl25 = t350;
                                                        l24 = nl24;
                                                        l25 = nl25;
                                                        continue;
                                                    } else {
                                                        u64 v401 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t350;
                                                        u64 t352 = (u64)(v401 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t352;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v402 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(frame, 0xB0) = 0x0;
                                        u32 m330;
                                        if (v402 == 0) {
                                            Fn_CInputStream_Read(a1, (frame + 0xB0), 0x1, 0x0);
                                            u32 v403 = (u32)At<u8>(frame, 0xB0);
                                            m330 = v403;
                                        } else {
                                            u64 v404 = At<u64>(a1, 0x20);
                                            u64 v405 = At<u64>(a1, 0x8);
                                            u64 t353 = (u64)((u8*)v404) + v405;
                                            u32 v406 = (u32)At<u8>((void*)t353, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v405 + 0x1;
                                            u64 v407 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v407 + 0x1;
                                            m330 = v406;
                                        }
                                        u32 t354 = (u32)((m330 != 0x0u) ? 1 : 0);
                                        self->mUnk6DD = (u8)t354;
                                    }
                                }
                            }
                        }
                    } else {
                        if ((s32)m9 <= (s32)0x3CC21E4Du) {
                            if (m9 == 0x3498D91Fu) {
                                Fn_ReadIdGuid16D604((frame + 0xB0), a1);
                                u64 v408 = At<u64>(frame, 0xB0);
                                u64 v409 = At<u64>(frame, 0xB8);
                                u64 v410 = At<u64>(frame, 0x60);
                                At<u64>((void*)v410, 0x0) = v408;
                                At<u64>((void*)v410, 0x8) = v409;
                                u32 v411 = At<u32>(frame, 0xC0);
                                At<u32>((void*)v410, 0x10) = v411;
                            } else {
                                if (m9 == 0x37E675FCu) {
                                    u64 v412 = At<u64>(frame, 0x98);
                                    Fn_710053AAFC(v412, a1, a2);
                                } else {
                                    if (m9 != 0x3C2D7038u) {
                                        u64 v413 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v414 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v413;
                                            u64 t355 = (u64)(v414 + (u64)m14);
                                            At<u64>(a1, 0x30) = t355;
                                        } else {
                                            u64 v415 = At<u64>(a1, 0x10);
                                            u64 l26 = (u64)m14;
                                            u64 l27 = v413;
                                            for (;;) {
                                                u64 t356 = (u64)(v415 - l27);
                                                u64 t357 = (u64)((l26 < t356) ? l26 : t356);
                                                if (t357 == 0) {
                                                    u64 v416 = At<u64>(a1, 0x0);
                                                    u64 v417 = At<u64>((void*)v416, 0x20);
                                                    u64 r78 = ((u64 (*)(void*, u64))v417)(a1, l26);
                                                    if ((((u32)r78 >> 0) & 1) != 0) {
                                                        u64 v418 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l27;
                                                        u64 t358 = (u64)(v418 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t358;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t359 = (u64)(t357 + l27);
                                                    u64 t360 = (u64)(l26 - t357);
                                                    if ((u8*)l26 != (u8*)t357) {
                                                        u64 nl26 = t360;
                                                        u64 nl27 = t359;
                                                        l26 = nl26;
                                                        l27 = nl27;
                                                        continue;
                                                    } else {
                                                        u64 v419 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t359;
                                                        u64 t361 = (u64)(v419 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t361;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v420 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(frame, 0xB0) = 0x0;
                                        if (v420 == 0) {
                                            Fn_CInputStream_Read(a1, (frame + 0xB0), 0x4, 0x0);
                                            u32 v421 = At<u32>(frame, 0xB0);
                                            u32 v422 = At<u32>(a1, 0x38);
                                            if (v422 != 0) {
                                                if (v421 == 0) {
                                                    At<u64>(frame, 0xB0) = 0x0;
                                                    At<u64>(frame, 0xB8) = v7;
                                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                } else {
                                                    new ((frame + 0xB0)) Result(Fn_71002EDCB0(a1, (u64)v421, a2));
                                                }
                                            } else {
                                                u32 t366 = (u32)__builtin_bswap32(v421);
                                                if (t366 != 0) {
                                                    new ((frame + 0xB0)) Result(Fn_71002EDCB0(a1, (u64)t366, a2));
                                                } else {
                                                    At<u64>(frame, 0xB0) = 0x0;
                                                    At<u64>(frame, 0xB8) = v7;
                                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                }
                                            }
                                        } else {
                                            u64 v423 = At<u64>(a1, 0x20);
                                            u64 v424 = At<u64>(a1, 0x8);
                                            u64 t371 = (u64)((u8*)v423) + v424;
                                            u32 v425 = At<u32>((void*)t371, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v424 + 0x4;
                                            u64 v426 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v426 + 0x4;
                                            if (m13 == 0) {
                                                u32 t372 = (u32)__builtin_bswap32(v425);
                                                if (t372 != 0) {
                                                    new ((frame + 0xB0)) Result(Fn_71002EDCB0(a1, (u64)t372, a2));
                                                } else {
                                                    At<u64>(frame, 0xB0) = 0x0;
                                                    At<u64>(frame, 0xB8) = v7;
                                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                }
                                            } else {
                                                if (v425 == 0) {
                                                    At<u64>(frame, 0xB0) = 0x0;
                                                    At<u64>(frame, 0xB8) = v7;
                                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                } else {
                                                    new ((frame + 0xB0)) Result(Fn_71002EDCB0(a1, (u64)v425, a2));
                                                }
                                            }
                                        }
                                        u64 v427 = At<u64>(frame, 0xB0);
                                        u64 v428 = At<u64>(frame, 0xB8);
                                        __atomic_add_fetch((u32*)((u8*)v428 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v429 = self->mUnk58;
                                        u64 m358;
                                        if ((u8*)v429 == (u8*)v427) {
                                            m358 = v428;
                                        } else {
                                            u64 v430 = self->mUnk60;
                                            u32 m354;
                                            u32 t386 = __atomic_sub_fetch((u32*)((u8*)v430 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m354 = t386;
                                            if (!((s32)m354 > (s32)0x0u)) {
                                                u64 v431 = self->mUnk60;
                                                u64 v432 = At<u64>((void*)v431, 0x0);
                                                u64 v433 = At<u64>((void*)v432, 0x8);
                                                ((void (*)(u64, u64))v433)(v431, 0x0);
                                            }
                                            self->mUnk58 = v427;
                                            self->mUnk60 = v428;
                                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m358 = v7;
                                        }
                                        u32 m362;
                                        u32 t394 = __atomic_sub_fetch((u32*)((u8*)m358 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m362 = t394;
                                        if (!((s32)m362 > (s32)0x0u)) {
                                            u64 v434 = At<u64>((void*)m358, 0x0);
                                            u64 v435 = At<u64>((void*)v434, 0x8);
                                            ((void (*)(u64, u64))v435)(m358, 0x0);
                                        }
                                        u64 v436 = At<u64>(frame, 0xB8);
                                        u32 m364;
                                        u32 t398 = __atomic_sub_fetch((u32*)((u8*)v436 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m364 = t398;
                                        if (!((s32)m364 > (s32)0x0u)) {
                                            u64 v437 = At<u64>(frame, 0xB8);
                                            u64 v438 = At<u64>((void*)v437, 0x0);
                                            u64 v439 = At<u64>((void*)v438, 0x8);
                                            ((void (*)(u64, u64))v439)(v437, 0x0);
                                        }
                                    }
                                }
                            }
                        } else {
                            if ((s32)m9 > (s32)0x41A7F4F0u) {
                                if (m9 == 0x41A7F4F1u) {
                                    u64 v440 = At<u64>(frame, 0x48);
                                    Fn_PropsCDB108_Load(v440, a1, a2);
                                } else {
                                    if (m9 != 0x48D54B8Eu) {
                                        u64 v441 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v442 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v441;
                                            u64 t401 = (u64)(v442 + (u64)m14);
                                            At<u64>(a1, 0x30) = t401;
                                        } else {
                                            u64 v443 = At<u64>(a1, 0x10);
                                            u64 l28 = (u64)m14;
                                            u64 l29 = v441;
                                            for (;;) {
                                                u64 t402 = (u64)(v443 - l29);
                                                u64 t403 = (u64)((l28 < t402) ? l28 : t402);
                                                if (t403 == 0) {
                                                    u64 v444 = At<u64>(a1, 0x0);
                                                    u64 v445 = At<u64>((void*)v444, 0x20);
                                                    u64 r88 = ((u64 (*)(void*, u64))v445)(a1, l28);
                                                    if ((((u32)r88 >> 0) & 1) != 0) {
                                                        u64 v446 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l29;
                                                        u64 t404 = (u64)(v446 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t404;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t405 = (u64)(t403 + l29);
                                                    u64 t406 = (u64)(l28 - t403);
                                                    if ((u8*)l28 != (u8*)t403) {
                                                        u64 nl28 = t406;
                                                        u64 nl29 = t405;
                                                        l28 = nl28;
                                                        l29 = nl29;
                                                        continue;
                                                    } else {
                                                        u64 v447 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t405;
                                                        u64 t407 = (u64)(v447 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t407;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v448 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(frame, 0xB0) = 0x0;
                                        u32 m375;
                                        if (v448 == 0) {
                                            Fn_CInputStream_Read(a1, (frame + 0xB0), 0x1, 0x0);
                                            u32 v449 = (u32)At<u8>(frame, 0xB0);
                                            m375 = v449;
                                        } else {
                                            u64 v450 = At<u64>(a1, 0x20);
                                            u64 v451 = At<u64>(a1, 0x8);
                                            u64 t408 = (u64)((u8*)v450) + v451;
                                            u32 v452 = (u32)At<u8>((void*)t408, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v451 + 0x1;
                                            u64 v453 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v453 + 0x1;
                                            m375 = v452;
                                        }
                                        u32 t409 = (u32)((m375 != 0x0u) ? 1 : 0);
                                        self->mUnk6D6 = (u8)t409;
                                    }
                                }
                            } else {
                                if (m9 == 0x3CC21E4Eu) {
                                    Fn_ReadIdGuid16D604((frame + 0xB0), a1);
                                    u64 v454 = At<u64>(frame, 0xB0);
                                    u64 v455 = At<u64>(frame, 0xB8);
                                    u64 v456 = At<u64>(frame, 0x18);
                                    At<u64>((void*)v456, 0x0) = v454;
                                    At<u64>((void*)v456, 0x8) = v455;
                                    u32 v457 = At<u32>(frame, 0xC0);
                                    At<u32>((void*)v456, 0x10) = v457;
                                } else {
                                    if (m9 != 0x40EA00F5u) {
                                        u64 v458 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v459 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v458;
                                            u64 t410 = (u64)(v459 + (u64)m14);
                                            At<u64>(a1, 0x30) = t410;
                                        } else {
                                            u64 v460 = At<u64>(a1, 0x10);
                                            u64 l30 = (u64)m14;
                                            u64 l31 = v458;
                                            for (;;) {
                                                u64 t411 = (u64)(v460 - l31);
                                                u64 t412 = (u64)((l30 < t411) ? l30 : t411);
                                                if (t412 == 0) {
                                                    u64 v461 = At<u64>(a1, 0x0);
                                                    u64 v462 = At<u64>((void*)v461, 0x20);
                                                    u64 r91 = ((u64 (*)(void*, u64))v462)(a1, l30);
                                                    if ((((u32)r91 >> 0) & 1) != 0) {
                                                        u64 v463 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l31;
                                                        u64 t413 = (u64)(v463 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t413;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t414 = (u64)(t412 + l31);
                                                    u64 t415 = (u64)(l30 - t412);
                                                    if ((u8*)l30 != (u8*)t412) {
                                                        u64 nl30 = t415;
                                                        u64 nl31 = t414;
                                                        l30 = nl30;
                                                        l31 = nl31;
                                                        continue;
                                                    } else {
                                                        u64 v464 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t414;
                                                        u64 t416 = (u64)(v464 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t416;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u64 v465 = At<u64>(a2, 0x8);
                                        new ((frame + 0xB0)) Result(Fn_ReadStringRef3E41D0(a1, v465));
                                        u64 v466 = self->mUnkF8;
                                        u64 v467 = At<u64>(frame, 0xB8);
                                        if (v466 == 0) {
                                            u64 m391;
                                            if (v466 != 0) {
                                                u32 m387;
                                                u32 t417 = __atomic_fetch_sub((u32*)((u8*)v466 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m387 = (u32)(t417 == 0x1u);
                                                if (m387 != 0) {
                                                    u64 v468 = self->mUnkF8;
                                                    if (!(v468 == 0)) {
                                                        u64 v469 = At<u64>(G_710182C348, 0x10);
                                                        u64 v470 = At<u64>(G_710182C348, 0);
                                                        u64 t421 = (u64)(v468 - v470);
                                                        u64 t422 = (u64)(t421 >> 17);
                                                        u64 t423 = (u64)(t422 & 0x7FFFFFFFFFF8ull);
                                                        u64 t424 = (u64)((u8*)v469) + t423;
                                                        u64 v471 = At<u64>((void*)t424, 0x0);
                                                        u64 v472 = At<u64>(G_710182C348, 0x20);
                                                        u64 t425 = (u64)((v471 == 0x0ull) ? v472 : v471);
                                                        if (!(t425 == 0)) {
                                                            u64 v473 = At<u64>((void*)t425, 0x0);
                                                            u64 v474 = At<u64>((void*)v473, 0x30);
                                                            ((void (*)(u64, u64))v474)(t425, v468);
                                                        }
                                                    }
                                                }
                                                u64 v475 = At<u64>(frame, 0xB8);
                                                m391 = v475;
                                            } else {
                                                m391 = v467;
                                            }
                                            u64 v476 = At<u64>(frame, 0xB0);
                                            self->mUnkF0 = v476;
                                            self->mUnkF8 = m391;
                                            u64 v477 = At<u64>(frame, 0xC0);
                                            self->mUnk100 = v477;
                                            if (!(m391 == 0)) {
                                                __atomic_add_fetch((u32*)((u8*)m391 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                u64 v478 = At<u64>(frame, 0xB8);
                                                if (!(v478 == 0)) {
                                                    u32 m396;
                                                    u32 t430 = __atomic_fetch_sub((u32*)((u8*)v478 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    m396 = (u32)(t430 != 0x1u);
                                                    if (!(m396 != 0)) {
                                                        u64 v479 = At<u64>(frame, 0xB8);
                                                        if (!(v479 == 0)) {
                                                            u64 v480 = At<u64>(G_710182C348, 0x10);
                                                            u64 v481 = At<u64>(G_710182C348, 0);
                                                            u64 t434 = (u64)(v479 - v481);
                                                            u64 t435 = (u64)(t434 >> 17);
                                                            u64 t436 = (u64)(t435 & 0x7FFFFFFFFFF8ull);
                                                            u64 t437 = (u64)((u8*)v480) + t436;
                                                            u64 v482 = At<u64>((void*)t437, 0x0);
                                                            u64 v483 = At<u64>(G_710182C348, 0x20);
                                                            u64 t438 = (u64)((v482 == 0x0ull) ? v483 : v482);
                                                            if (!(t438 == 0)) {
                                                                u64 v484 = At<u64>((void*)t438, 0x0);
                                                                u64 v485 = At<u64>((void*)v484, 0x30);
                                                                ((void (*)(u64, u64))v485)(t438, v479);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            if ((u8*)v466 == (u8*)v467) {
                                                u64 v486 = At<u64>(frame, 0xB0);
                                                self->mUnkF0 = v486;
                                                u64 v487 = At<u64>(frame, 0xC0);
                                                self->mUnk100 = v487;
                                                u32 m402;
                                                u32 t439 = __atomic_fetch_sub((u32*)((u8*)v466 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m402 = (u32)(t439 != 0x1u);
                                                if (!(m402 != 0)) {
                                                    u64 v488 = At<u64>(frame, 0xB8);
                                                    if (!(v488 == 0)) {
                                                        u64 v489 = At<u64>(G_710182C348, 0x10);
                                                        u64 v490 = At<u64>(G_710182C348, 0);
                                                        u64 t443 = (u64)(v488 - v490);
                                                        u64 t444 = (u64)(t443 >> 17);
                                                        u64 t445 = (u64)(t444 & 0x7FFFFFFFFFF8ull);
                                                        u64 t446 = (u64)((u8*)v489) + t445;
                                                        u64 v491 = At<u64>((void*)t446, 0x0);
                                                        u64 v492 = At<u64>(G_710182C348, 0x20);
                                                        u64 t447 = (u64)((v491 == 0x0ull) ? v492 : v491);
                                                        if (!(t447 == 0)) {
                                                            u64 v493 = At<u64>((void*)t447, 0x0);
                                                            u64 v494 = At<u64>((void*)v493, 0x30);
                                                            ((void (*)(u64, u64))v494)(t447, v488);
                                                        }
                                                    }
                                                }
                                            } else {
                                                u64 m412;
                                                if (v466 != 0) {
                                                    u32 m408;
                                                    u32 t448 = __atomic_fetch_sub((u32*)((u8*)v466 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    m408 = (u32)(t448 == 0x1u);
                                                    if (m408 != 0) {
                                                        u64 v495 = self->mUnkF8;
                                                        if (!(v495 == 0)) {
                                                            u64 v496 = At<u64>(G_710182C348, 0x10);
                                                            u64 v497 = At<u64>(G_710182C348, 0);
                                                            u64 t452 = (u64)(v495 - v497);
                                                            u64 t453 = (u64)(t452 >> 17);
                                                            u64 t454 = (u64)(t453 & 0x7FFFFFFFFFF8ull);
                                                            u64 t455 = (u64)((u8*)v496) + t454;
                                                            u64 v498 = At<u64>((void*)t455, 0x0);
                                                            u64 v499 = At<u64>(G_710182C348, 0x20);
                                                            u64 t456 = (u64)((v498 == 0x0ull) ? v499 : v498);
                                                            if (!(t456 == 0)) {
                                                                u64 v500 = At<u64>((void*)t456, 0x0);
                                                                u64 v501 = At<u64>((void*)v500, 0x30);
                                                                ((void (*)(u64, u64))v501)(t456, v495);
                                                            }
                                                        }
                                                    }
                                                    u64 v502 = At<u64>(frame, 0xB8);
                                                    m412 = v502;
                                                } else {
                                                    m412 = v467;
                                                }
                                                u64 v503 = At<u64>(frame, 0xB0);
                                                self->mUnkF0 = v503;
                                                self->mUnkF8 = m412;
                                                u64 v504 = At<u64>(frame, 0xC0);
                                                self->mUnk100 = v504;
                                                if (!(m412 == 0)) {
                                                    __atomic_add_fetch((u32*)((u8*)m412 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    u64 v505 = At<u64>(frame, 0xB8);
                                                    if (!(v505 == 0)) {
                                                        u32 m417;
                                                        u32 t461 = __atomic_fetch_sub((u32*)((u8*)v505 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                        m417 = (u32)(t461 != 0x1u);
                                                        if (!(m417 != 0)) {
                                                            u64 v506 = At<u64>(frame, 0xB8);
                                                            if (!(v506 == 0)) {
                                                                u64 v507 = At<u64>(G_710182C348, 0x10);
                                                                u64 v508 = At<u64>(G_710182C348, 0);
                                                                u64 t465 = (u64)(v506 - v508);
                                                                u64 t466 = (u64)(t465 >> 17);
                                                                u64 t467 = (u64)(t466 & 0x7FFFFFFFFFF8ull);
                                                                u64 t468 = (u64)((u8*)v507) + t467;
                                                                u64 v509 = At<u64>((void*)t468, 0x0);
                                                                u64 v510 = At<u64>(G_710182C348, 0x20);
                                                                u64 t469 = (u64)((v509 == 0x0ull) ? v510 : v509);
                                                                if (!(t469 == 0)) {
                                                                    u64 v511 = At<u64>((void*)t469, 0x0);
                                                                    u64 v512 = At<u64>((void*)v511, 0x30);
                                                                    ((void (*)(u64, u64))v512)(t469, v506);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)m9 > (s32)0x6E290132u) {
                        if ((s32)m9 <= (s32)0x7123479Bu) {
                            if (m9 == 0x6E290133u) {
                                u64 v513 = At<u64>(a2, 0x8);
                                new ((frame + 0xB0)) Result(Fn_ReadStringRef3E41D0(a1, v513));
                                u64 v514 = self->mUnk5F0;
                                u64 v515 = At<u64>(frame, 0xB8);
                                if (v514 == 0) {
                                    u64 m437;
                                    if (v514 != 0) {
                                        u32 m433;
                                        u32 t470 = __atomic_fetch_sub((u32*)((u8*)v514 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m433 = (u32)(t470 == 0x1u);
                                        if (m433 != 0) {
                                            u64 v516 = self->mUnk5F0;
                                            if (!(v516 == 0)) {
                                                u64 v517 = At<u64>(G_710182C348, 0x10);
                                                u64 v518 = At<u64>(G_710182C348, 0);
                                                u64 t474 = (u64)(v516 - v518);
                                                u64 t475 = (u64)(t474 >> 17);
                                                u64 t476 = (u64)(t475 & 0x7FFFFFFFFFF8ull);
                                                u64 t477 = (u64)((u8*)v517) + t476;
                                                u64 v519 = At<u64>((void*)t477, 0x0);
                                                u64 v520 = At<u64>(G_710182C348, 0x20);
                                                u64 t478 = (u64)((v519 == 0x0ull) ? v520 : v519);
                                                if (!(t478 == 0)) {
                                                    u64 v521 = At<u64>((void*)t478, 0x0);
                                                    u64 v522 = At<u64>((void*)v521, 0x30);
                                                    ((void (*)(u64, u64))v522)(t478, v516);
                                                }
                                            }
                                        }
                                        u64 v523 = At<u64>(frame, 0xB8);
                                        m437 = v523;
                                    } else {
                                        m437 = v515;
                                    }
                                    u64 v524 = At<u64>(frame, 0xB0);
                                    self->mUnk5F0 = m437;
                                    self->mUnk5E8 = v524;
                                    u64 v525 = At<u64>(frame, 0xC0);
                                    self->mUnk5F8 = v525;
                                    if (!(m437 == 0)) {
                                        __atomic_add_fetch((u32*)((u8*)m437 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v526 = At<u64>(frame, 0xB8);
                                        if (!(v526 == 0)) {
                                            u32 m442;
                                            u32 t483 = __atomic_fetch_sub((u32*)((u8*)v526 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m442 = (u32)(t483 != 0x1u);
                                            if (!(m442 != 0)) {
                                                u64 v527 = At<u64>(frame, 0xB8);
                                                if (!(v527 == 0)) {
                                                    u64 v528 = At<u64>(G_710182C348, 0x10);
                                                    u64 v529 = At<u64>(G_710182C348, 0);
                                                    u64 t487 = (u64)(v527 - v529);
                                                    u64 t488 = (u64)(t487 >> 17);
                                                    u64 t489 = (u64)(t488 & 0x7FFFFFFFFFF8ull);
                                                    u64 t490 = (u64)((u8*)v528) + t489;
                                                    u64 v530 = At<u64>((void*)t490, 0x0);
                                                    u64 v531 = At<u64>(G_710182C348, 0x20);
                                                    u64 t491 = (u64)((v530 == 0x0ull) ? v531 : v530);
                                                    if (!(t491 == 0)) {
                                                        u64 v532 = At<u64>((void*)t491, 0x0);
                                                        u64 v533 = At<u64>((void*)v532, 0x30);
                                                        ((void (*)(u64, u64))v533)(t491, v527);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if ((u8*)v514 == (u8*)v515) {
                                        u64 v534 = At<u64>(frame, 0xB0);
                                        self->mUnk5E8 = v534;
                                        u64 v535 = At<u64>(frame, 0xC0);
                                        self->mUnk5F8 = v535;
                                        u32 m448;
                                        u32 t492 = __atomic_fetch_sub((u32*)((u8*)v514 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m448 = (u32)(t492 != 0x1u);
                                        if (!(m448 != 0)) {
                                            u64 v536 = At<u64>(frame, 0xB8);
                                            if (!(v536 == 0)) {
                                                u64 v537 = At<u64>(G_710182C348, 0x10);
                                                u64 v538 = At<u64>(G_710182C348, 0);
                                                u64 t496 = (u64)(v536 - v538);
                                                u64 t497 = (u64)(t496 >> 17);
                                                u64 t498 = (u64)(t497 & 0x7FFFFFFFFFF8ull);
                                                u64 t499 = (u64)((u8*)v537) + t498;
                                                u64 v539 = At<u64>((void*)t499, 0x0);
                                                u64 v540 = At<u64>(G_710182C348, 0x20);
                                                u64 t500 = (u64)((v539 == 0x0ull) ? v540 : v539);
                                                if (!(t500 == 0)) {
                                                    u64 v541 = At<u64>((void*)t500, 0x0);
                                                    u64 v542 = At<u64>((void*)v541, 0x30);
                                                    ((void (*)(u64, u64))v542)(t500, v536);
                                                }
                                            }
                                        }
                                    } else {
                                        u64 m458;
                                        if (v514 != 0) {
                                            u32 m454;
                                            u32 t501 = __atomic_fetch_sub((u32*)((u8*)v514 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m454 = (u32)(t501 == 0x1u);
                                            if (m454 != 0) {
                                                u64 v543 = self->mUnk5F0;
                                                if (!(v543 == 0)) {
                                                    u64 v544 = At<u64>(G_710182C348, 0x10);
                                                    u64 v545 = At<u64>(G_710182C348, 0);
                                                    u64 t505 = (u64)(v543 - v545);
                                                    u64 t506 = (u64)(t505 >> 17);
                                                    u64 t507 = (u64)(t506 & 0x7FFFFFFFFFF8ull);
                                                    u64 t508 = (u64)((u8*)v544) + t507;
                                                    u64 v546 = At<u64>((void*)t508, 0x0);
                                                    u64 v547 = At<u64>(G_710182C348, 0x20);
                                                    u64 t509 = (u64)((v546 == 0x0ull) ? v547 : v546);
                                                    if (!(t509 == 0)) {
                                                        u64 v548 = At<u64>((void*)t509, 0x0);
                                                        u64 v549 = At<u64>((void*)v548, 0x30);
                                                        ((void (*)(u64, u64))v549)(t509, v543);
                                                    }
                                                }
                                            }
                                            u64 v550 = At<u64>(frame, 0xB8);
                                            m458 = v550;
                                        } else {
                                            m458 = v515;
                                        }
                                        u64 v551 = At<u64>(frame, 0xB0);
                                        self->mUnk5F0 = m458;
                                        self->mUnk5E8 = v551;
                                        u64 v552 = At<u64>(frame, 0xC0);
                                        self->mUnk5F8 = v552;
                                        if (!(m458 == 0)) {
                                            __atomic_add_fetch((u32*)((u8*)m458 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v553 = At<u64>(frame, 0xB8);
                                            if (!(v553 == 0)) {
                                                u32 m463;
                                                u32 t514 = __atomic_fetch_sub((u32*)((u8*)v553 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m463 = (u32)(t514 != 0x1u);
                                                if (!(m463 != 0)) {
                                                    u64 v554 = At<u64>(frame, 0xB8);
                                                    if (!(v554 == 0)) {
                                                        u64 v555 = At<u64>(G_710182C348, 0x10);
                                                        u64 v556 = At<u64>(G_710182C348, 0);
                                                        u64 t518 = (u64)(v554 - v556);
                                                        u64 t519 = (u64)(t518 >> 17);
                                                        u64 t520 = (u64)(t519 & 0x7FFFFFFFFFF8ull);
                                                        u64 t521 = (u64)((u8*)v555) + t520;
                                                        u64 v557 = At<u64>((void*)t521, 0x0);
                                                        u64 v558 = At<u64>(G_710182C348, 0x20);
                                                        u64 t522 = (u64)((v557 == 0x0ull) ? v558 : v557);
                                                        if (!(t522 == 0)) {
                                                            u64 v559 = At<u64>((void*)t522, 0x0);
                                                            u64 v560 = At<u64>((void*)v559, 0x30);
                                                            ((void (*)(u64, u64))v560)(t522, v554);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (m9 == 0x6F89EC21u) {
                                    u32 v561 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0xB0) = 0x0;
                                    u32 m471;
                                    if (v561 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0xB0), 0x4, 0x0);
                                        u32 v562 = At<u32>(frame, 0xB0);
                                        u32 v563 = At<u32>(a1, 0x38);
                                        u32 m467;
                                        if (v563 != 0) {
                                            m467 = v562;
                                        } else {
                                            u32 t523 = (u32)__builtin_bswap32(v562);
                                            m467 = t523;
                                        }
                                        m471 = m467;
                                    } else {
                                        u64 v564 = At<u64>(a1, 0x20);
                                        u64 v565 = At<u64>(a1, 0x8);
                                        u64 t524 = (u64)((u8*)v564) + v565;
                                        u32 v566 = At<u32>((void*)t524, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v565 + 0x4;
                                        u64 v567 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v567 + 0x4;
                                        u32 m468;
                                        if (m13 == 0) {
                                            u32 t525 = (u32)__builtin_bswap32(v566);
                                            m468 = t525;
                                        } else {
                                            m468 = v566;
                                        }
                                        m471 = m468;
                                    }
                                    self->mUnk6C0 = m471;
                                } else {
                                    if (m9 != 0x712049A2u) {
                                        u64 v568 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v569 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v568;
                                            u64 t526 = (u64)(v569 + (u64)m14);
                                            At<u64>(a1, 0x30) = t526;
                                        } else {
                                            u64 v570 = At<u64>(a1, 0x10);
                                            u64 l32 = (u64)m14;
                                            u64 l33 = v568;
                                            for (;;) {
                                                u64 t527 = (u64)(v570 - l33);
                                                u64 t528 = (u64)((l32 < t527) ? l32 : t527);
                                                if (t528 == 0) {
                                                    u64 v571 = At<u64>(a1, 0x0);
                                                    u64 v572 = At<u64>((void*)v571, 0x20);
                                                    u64 r105 = ((u64 (*)(void*, u64))v572)(a1, l32);
                                                    if ((((u32)r105 >> 0) & 1) != 0) {
                                                        u64 v573 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l33;
                                                        u64 t529 = (u64)(v573 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t529;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t530 = (u64)(t528 + l33);
                                                    u64 t531 = (u64)(l32 - t528);
                                                    if ((u8*)l32 != (u8*)t528) {
                                                        u64 nl32 = t531;
                                                        u64 nl33 = t530;
                                                        l32 = nl32;
                                                        l33 = nl33;
                                                        continue;
                                                    } else {
                                                        u64 v574 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t530;
                                                        u64 t532 = (u64)(v574 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t532;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v575 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(frame, 0xB0) = 0x0;
                                        u32 m481;
                                        if (v575 == 0) {
                                            Fn_CInputStream_Read(a1, (frame + 0xB0), 0x4, 0x0);
                                            u32 v576 = At<u32>(frame, 0xB0);
                                            u32 v577 = At<u32>(a1, 0x38);
                                            u32 m477;
                                            if (v577 != 0) {
                                                m477 = v576;
                                            } else {
                                                u32 t533 = (u32)__builtin_bswap32(v576);
                                                m477 = t533;
                                            }
                                            m481 = m477;
                                        } else {
                                            u64 v578 = At<u64>(a1, 0x20);
                                            u64 v579 = At<u64>(a1, 0x8);
                                            u64 t534 = (u64)((u8*)v578) + v579;
                                            u32 v580 = At<u32>((void*)t534, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v579 + 0x4;
                                            u64 v581 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v581 + 0x4;
                                            u32 m478;
                                            if (m13 == 0) {
                                                u32 t535 = (u32)__builtin_bswap32(v580);
                                                m478 = t535;
                                            } else {
                                                m478 = v580;
                                            }
                                            m481 = m478;
                                        }
                                        self->mUnk6B8 = m481;
                                    }
                                }
                            }
                        } else {
                            if ((s32)m9 > (s32)0x790C596Au) {
                                if (m9 == 0x790C596Bu) {
                                    u32 v582 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0xB0) = 0x0;
                                    u32 m489;
                                    if (v582 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0xB0), 0x1, 0x0);
                                        u32 v583 = (u32)At<u8>(frame, 0xB0);
                                        m489 = v583;
                                    } else {
                                        u64 v584 = At<u64>(a1, 0x20);
                                        u64 v585 = At<u64>(a1, 0x8);
                                        u64 t536 = (u64)((u8*)v584) + v585;
                                        u32 v586 = (u32)At<u8>((void*)t536, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v585 + 0x1;
                                        u64 v587 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v587 + 0x1;
                                        m489 = v586;
                                    }
                                    u32 t537 = (u32)((m489 != 0x0u) ? 1 : 0);
                                    self->mUnk6DC = (u8)t537;
                                } else {
                                    if (m9 != 0x7A5B36E1u) {
                                        u64 v588 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v589 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v588;
                                            u64 t538 = (u64)(v589 + (u64)m14);
                                            At<u64>(a1, 0x30) = t538;
                                        } else {
                                            u64 v590 = At<u64>(a1, 0x10);
                                            u64 l34 = (u64)m14;
                                            u64 l35 = v588;
                                            for (;;) {
                                                u64 t539 = (u64)(v590 - l35);
                                                u64 t540 = (u64)((l34 < t539) ? l34 : t539);
                                                if (t540 == 0) {
                                                    u64 v591 = At<u64>(a1, 0x0);
                                                    u64 v592 = At<u64>((void*)v591, 0x20);
                                                    u64 r108 = ((u64 (*)(void*, u64))v592)(a1, l34);
                                                    if ((((u32)r108 >> 0) & 1) != 0) {
                                                        u64 v593 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l35;
                                                        u64 t541 = (u64)(v593 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t541;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t542 = (u64)(t540 + l35);
                                                    u64 t543 = (u64)(l34 - t540);
                                                    if ((u8*)l34 != (u8*)t540) {
                                                        u64 nl34 = t543;
                                                        u64 nl35 = t542;
                                                        l34 = nl34;
                                                        l35 = nl35;
                                                        continue;
                                                    } else {
                                                        u64 v594 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t542;
                                                        u64 t544 = (u64)(v594 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t544;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        Fn_ReadIdGuid16D604((frame + 0xB0), a1);
                                        u64 v595 = At<u64>(frame, 0xB0);
                                        u64 v596 = At<u64>(frame, 0xB8);
                                        u64 v597 = At<u64>(frame, 0x8);
                                        At<u64>((void*)v597, 0x0) = v595;
                                        At<u64>((void*)v597, 0x8) = v596;
                                        u32 v598 = At<u32>(frame, 0xC0);
                                        At<u32>((void*)v597, 0x10) = v598;
                                    }
                                }
                            } else {
                                if (m9 == 0x7123479Cu) {
                                    u32 v599 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0xB0) = 0x0;
                                    u32 m500;
                                    if (v599 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0xB0), 0x1, 0x0);
                                        u32 v600 = (u32)At<u8>(frame, 0xB0);
                                        m500 = v600;
                                    } else {
                                        u64 v601 = At<u64>(a1, 0x20);
                                        u64 v602 = At<u64>(a1, 0x8);
                                        u64 t545 = (u64)((u8*)v601) + v602;
                                        u32 v603 = (u32)At<u8>((void*)t545, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v602 + 0x1;
                                        u64 v604 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v604 + 0x1;
                                        m500 = v603;
                                    }
                                    u32 t546 = (u32)((m500 != 0x0u) ? 1 : 0);
                                    self->mUnk6DA = (u8)t546;
                                } else {
                                    if (m9 != 0x77D4D301u) {
                                        u64 v605 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v606 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v605;
                                            u64 t547 = (u64)(v606 + (u64)m14);
                                            At<u64>(a1, 0x30) = t547;
                                        } else {
                                            u64 v607 = At<u64>(a1, 0x10);
                                            u64 l36 = (u64)m14;
                                            u64 l37 = v605;
                                            for (;;) {
                                                u64 t548 = (u64)(v607 - l37);
                                                u64 t549 = (u64)((l36 < t548) ? l36 : t548);
                                                if (t549 == 0) {
                                                    u64 v608 = At<u64>(a1, 0x0);
                                                    u64 v609 = At<u64>((void*)v608, 0x20);
                                                    u64 r111 = ((u64 (*)(void*, u64))v609)(a1, l36);
                                                    if ((((u32)r111 >> 0) & 1) != 0) {
                                                        u64 v610 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l37;
                                                        u64 t550 = (u64)(v610 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t550;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t551 = (u64)(t549 + l37);
                                                    u64 t552 = (u64)(l36 - t549);
                                                    if ((u8*)l36 != (u8*)t549) {
                                                        u64 nl36 = t552;
                                                        u64 nl37 = t551;
                                                        l36 = nl36;
                                                        l37 = nl37;
                                                        continue;
                                                    } else {
                                                        u64 v611 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t551;
                                                        u64 t553 = (u64)(v611 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t553;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v612 = (u32)At<u8>(a1, 0x29);
                                        At<u8>(frame, 0xB0) = 0x0;
                                        u32 m507;
                                        if (v612 == 0) {
                                            Fn_CInputStream_Read(a1, (frame + 0xB0), 0x1, 0x0);
                                            u32 v613 = (u32)At<u8>(frame, 0xB0);
                                            m507 = v613;
                                        } else {
                                            u64 v614 = At<u64>(a1, 0x20);
                                            u64 v615 = At<u64>(a1, 0x8);
                                            u64 t554 = (u64)((u8*)v614) + v615;
                                            u32 v616 = (u32)At<u8>((void*)t554, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v615 + 0x1;
                                            u64 v617 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v617 + 0x1;
                                            m507 = v616;
                                        }
                                        u32 t555 = (u32)((m507 != 0x0u) ? 1 : 0);
                                        self->mUnk6D5 = (u8)t555;
                                    }
                                }
                            }
                        }
                    } else {
                        if ((s32)m9 <= (s32)0x5CC6277Cu) {
                            if (m9 == 0x4A4D3523u) {
                                u64 v618 = At<u64>(a2, 0x8);
                                new ((frame + 0xB0)) Result(Fn_ReadStringRef3E41D0(a1, v618));
                                u64 v619 = self->mUnkC8;
                                u64 v620 = At<u64>(frame, 0xB8);
                                if (v619 == 0) {
                                    u64 m522;
                                    if (v619 != 0) {
                                        u32 m518;
                                        u32 t556 = __atomic_fetch_sub((u32*)((u8*)v619 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m518 = (u32)(t556 == 0x1u);
                                        if (m518 != 0) {
                                            u64 v621 = self->mUnkC8;
                                            if (!(v621 == 0)) {
                                                u64 v622 = At<u64>(G_710182C348, 0x10);
                                                u64 v623 = At<u64>(G_710182C348, 0);
                                                u64 t560 = (u64)(v621 - v623);
                                                u64 t561 = (u64)(t560 >> 17);
                                                u64 t562 = (u64)(t561 & 0x7FFFFFFFFFF8ull);
                                                u64 t563 = (u64)((u8*)v622) + t562;
                                                u64 v624 = At<u64>((void*)t563, 0x0);
                                                u64 v625 = At<u64>(G_710182C348, 0x20);
                                                u64 t564 = (u64)((v624 == 0x0ull) ? v625 : v624);
                                                if (!(t564 == 0)) {
                                                    u64 v626 = At<u64>((void*)t564, 0x0);
                                                    u64 v627 = At<u64>((void*)v626, 0x30);
                                                    ((void (*)(u64, u64))v627)(t564, v621);
                                                }
                                            }
                                        }
                                        u64 v628 = At<u64>(frame, 0xB8);
                                        m522 = v628;
                                    } else {
                                        m522 = v620;
                                    }
                                    u64 v629 = At<u64>(frame, 0xB0);
                                    self->mUnkC0 = v629;
                                    self->mUnkC8 = m522;
                                    u64 v630 = At<u64>(frame, 0xC0);
                                    self->mUnkD0 = v630;
                                    if (!(m522 == 0)) {
                                        __atomic_add_fetch((u32*)((u8*)m522 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v631 = At<u64>(frame, 0xB8);
                                        if (!(v631 == 0)) {
                                            u32 m527;
                                            u32 t569 = __atomic_fetch_sub((u32*)((u8*)v631 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m527 = (u32)(t569 != 0x1u);
                                            if (!(m527 != 0)) {
                                                u64 v632 = At<u64>(frame, 0xB8);
                                                if (!(v632 == 0)) {
                                                    u64 v633 = At<u64>(G_710182C348, 0x10);
                                                    u64 v634 = At<u64>(G_710182C348, 0);
                                                    u64 t573 = (u64)(v632 - v634);
                                                    u64 t574 = (u64)(t573 >> 17);
                                                    u64 t575 = (u64)(t574 & 0x7FFFFFFFFFF8ull);
                                                    u64 t576 = (u64)((u8*)v633) + t575;
                                                    u64 v635 = At<u64>((void*)t576, 0x0);
                                                    u64 v636 = At<u64>(G_710182C348, 0x20);
                                                    u64 t577 = (u64)((v635 == 0x0ull) ? v636 : v635);
                                                    if (!(t577 == 0)) {
                                                        u64 v637 = At<u64>((void*)t577, 0x0);
                                                        u64 v638 = At<u64>((void*)v637, 0x30);
                                                        ((void (*)(u64, u64))v638)(t577, v632);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if ((u8*)v619 == (u8*)v620) {
                                        u64 v639 = At<u64>(frame, 0xB0);
                                        self->mUnkC0 = v639;
                                        u64 v640 = At<u64>(frame, 0xC0);
                                        self->mUnkD0 = v640;
                                        u32 m533;
                                        u32 t578 = __atomic_fetch_sub((u32*)((u8*)v619 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m533 = (u32)(t578 != 0x1u);
                                        if (!(m533 != 0)) {
                                            u64 v641 = At<u64>(frame, 0xB8);
                                            if (!(v641 == 0)) {
                                                u64 v642 = At<u64>(G_710182C348, 0x10);
                                                u64 v643 = At<u64>(G_710182C348, 0);
                                                u64 t582 = (u64)(v641 - v643);
                                                u64 t583 = (u64)(t582 >> 17);
                                                u64 t584 = (u64)(t583 & 0x7FFFFFFFFFF8ull);
                                                u64 t585 = (u64)((u8*)v642) + t584;
                                                u64 v644 = At<u64>((void*)t585, 0x0);
                                                u64 v645 = At<u64>(G_710182C348, 0x20);
                                                u64 t586 = (u64)((v644 == 0x0ull) ? v645 : v644);
                                                if (!(t586 == 0)) {
                                                    u64 v646 = At<u64>((void*)t586, 0x0);
                                                    u64 v647 = At<u64>((void*)v646, 0x30);
                                                    ((void (*)(u64, u64))v647)(t586, v641);
                                                }
                                            }
                                        }
                                    } else {
                                        u64 m543;
                                        if (v619 != 0) {
                                            u32 m539;
                                            u32 t587 = __atomic_fetch_sub((u32*)((u8*)v619 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m539 = (u32)(t587 == 0x1u);
                                            if (m539 != 0) {
                                                u64 v648 = self->mUnkC8;
                                                if (!(v648 == 0)) {
                                                    u64 v649 = At<u64>(G_710182C348, 0x10);
                                                    u64 v650 = At<u64>(G_710182C348, 0);
                                                    u64 t591 = (u64)(v648 - v650);
                                                    u64 t592 = (u64)(t591 >> 17);
                                                    u64 t593 = (u64)(t592 & 0x7FFFFFFFFFF8ull);
                                                    u64 t594 = (u64)((u8*)v649) + t593;
                                                    u64 v651 = At<u64>((void*)t594, 0x0);
                                                    u64 v652 = At<u64>(G_710182C348, 0x20);
                                                    u64 t595 = (u64)((v651 == 0x0ull) ? v652 : v651);
                                                    if (!(t595 == 0)) {
                                                        u64 v653 = At<u64>((void*)t595, 0x0);
                                                        u64 v654 = At<u64>((void*)v653, 0x30);
                                                        ((void (*)(u64, u64))v654)(t595, v648);
                                                    }
                                                }
                                            }
                                            u64 v655 = At<u64>(frame, 0xB8);
                                            m543 = v655;
                                        } else {
                                            m543 = v620;
                                        }
                                        u64 v656 = At<u64>(frame, 0xB0);
                                        self->mUnkC0 = v656;
                                        self->mUnkC8 = m543;
                                        u64 v657 = At<u64>(frame, 0xC0);
                                        self->mUnkD0 = v657;
                                        if (!(m543 == 0)) {
                                            __atomic_add_fetch((u32*)((u8*)m543 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v658 = At<u64>(frame, 0xB8);
                                            if (!(v658 == 0)) {
                                                u32 m548;
                                                u32 t600 = __atomic_fetch_sub((u32*)((u8*)v658 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m548 = (u32)(t600 != 0x1u);
                                                if (!(m548 != 0)) {
                                                    u64 v659 = At<u64>(frame, 0xB8);
                                                    if (!(v659 == 0)) {
                                                        u64 v660 = At<u64>(G_710182C348, 0x10);
                                                        u64 v661 = At<u64>(G_710182C348, 0);
                                                        u64 t604 = (u64)(v659 - v661);
                                                        u64 t605 = (u64)(t604 >> 17);
                                                        u64 t606 = (u64)(t605 & 0x7FFFFFFFFFF8ull);
                                                        u64 t607 = (u64)((u8*)v660) + t606;
                                                        u64 v662 = At<u64>((void*)t607, 0x0);
                                                        u64 v663 = At<u64>(G_710182C348, 0x20);
                                                        u64 t608 = (u64)((v662 == 0x0ull) ? v663 : v662);
                                                        if (!(t608 == 0)) {
                                                            u64 v664 = At<u64>((void*)t608, 0x0);
                                                            u64 v665 = At<u64>((void*)v664, 0x30);
                                                            ((void (*)(u64, u64))v665)(t608, v659);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (m9 == 0x4B4D940Bu) {
                                    u32 v666 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0xB0) = 0x0;
                                    u32 m556;
                                    if (v666 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0xB0), 0x4, 0x0);
                                        u32 v667 = At<u32>(frame, 0xB0);
                                        u32 v668 = At<u32>(a1, 0x38);
                                        u32 m552;
                                        if (v668 != 0) {
                                            m552 = v667;
                                        } else {
                                            u32 t609 = (u32)__builtin_bswap32(v667);
                                            m552 = t609;
                                        }
                                        m556 = m552;
                                    } else {
                                        u64 v669 = At<u64>(a1, 0x20);
                                        u64 v670 = At<u64>(a1, 0x8);
                                        u64 t610 = (u64)((u8*)v669) + v670;
                                        u32 v671 = At<u32>((void*)t610, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v670 + 0x4;
                                        u64 v672 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v672 + 0x4;
                                        u32 m553;
                                        if (m13 == 0) {
                                            u32 t611 = (u32)__builtin_bswap32(v671);
                                            m553 = t611;
                                        } else {
                                            m553 = v671;
                                        }
                                        m556 = m553;
                                    }
                                    self->mUnk6C8 = m556;
                                } else {
                                    if (m9 != 0x5881C227u) {
                                        u64 v673 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v674 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v673;
                                            u64 t612 = (u64)(v674 + (u64)m14);
                                            At<u64>(a1, 0x30) = t612;
                                        } else {
                                            u64 v675 = At<u64>(a1, 0x10);
                                            u64 l38 = (u64)m14;
                                            u64 l39 = v673;
                                            for (;;) {
                                                u64 t613 = (u64)(v675 - l39);
                                                u64 t614 = (u64)((l38 < t613) ? l38 : t613);
                                                if (t614 == 0) {
                                                    u64 v676 = At<u64>(a1, 0x0);
                                                    u64 v677 = At<u64>((void*)v676, 0x20);
                                                    u64 r120 = ((u64 (*)(void*, u64))v677)(a1, l38);
                                                    if ((((u32)r120 >> 0) & 1) != 0) {
                                                        u64 v678 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l39;
                                                        u64 t615 = (u64)(v678 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t615;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t616 = (u64)(t614 + l39);
                                                    u64 t617 = (u64)(l38 - t614);
                                                    if ((u8*)l38 != (u8*)t614) {
                                                        u64 nl38 = t617;
                                                        u64 nl39 = t616;
                                                        l38 = nl38;
                                                        l39 = nl39;
                                                        continue;
                                                    } else {
                                                        u64 v679 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t616;
                                                        u64 t618 = (u64)(v679 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t618;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        Fn_ReadIdGuid16D604((frame + 0xB0), a1);
                                        u64 v680 = At<u64>(frame, 0xB0);
                                        u64 v681 = At<u64>(frame, 0xB8);
                                        u64 v682 = At<u64>(frame, 0x50);
                                        At<u64>((void*)v682, 0x0) = v680;
                                        At<u64>((void*)v682, 0x8) = v681;
                                        u32 v683 = At<u32>(frame, 0xC0);
                                        At<u32>((void*)v682, 0x10) = v683;
                                    }
                                }
                            }
                        } else {
                            if ((s32)m9 > (s32)0x699954DEu) {
                                if (m9 == 0x699954DFu) {
                                    u32 v684 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0xB0) = 0x0;
                                    if (v684 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0xB0), 0x4, 0x0);
                                        u32 v685 = At<u32>(frame, 0xB0);
                                        u32 v686 = At<u32>(a1, 0x38);
                                        if (v686 != 0) {
                                            if (v685 == 0) {
                                                At<u64>(frame, 0xB0) = 0x0;
                                                At<u64>(frame, 0xB8) = v7;
                                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            } else {
                                                new ((frame + 0xB0)) Result(Fn_71002EDCB0(a1, (u64)v685, a2));
                                            }
                                        } else {
                                            u32 t623 = (u32)__builtin_bswap32(v685);
                                            if (t623 != 0) {
                                                new ((frame + 0xB0)) Result(Fn_71002EDCB0(a1, (u64)t623, a2));
                                            } else {
                                                At<u64>(frame, 0xB0) = 0x0;
                                                At<u64>(frame, 0xB8) = v7;
                                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            }
                                        }
                                    } else {
                                        u64 v687 = At<u64>(a1, 0x20);
                                        u64 v688 = At<u64>(a1, 0x8);
                                        u64 t628 = (u64)((u8*)v687) + v688;
                                        u32 v689 = At<u32>((void*)t628, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v688 + 0x4;
                                        u64 v690 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v690 + 0x4;
                                        if (m13 == 0) {
                                            u32 t629 = (u32)__builtin_bswap32(v689);
                                            if (t629 != 0) {
                                                new ((frame + 0xB0)) Result(Fn_71002EDCB0(a1, (u64)t629, a2));
                                            } else {
                                                At<u64>(frame, 0xB0) = 0x0;
                                                At<u64>(frame, 0xB8) = v7;
                                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            }
                                        } else {
                                            if (v689 == 0) {
                                                At<u64>(frame, 0xB0) = 0x0;
                                                At<u64>(frame, 0xB8) = v7;
                                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            } else {
                                                new ((frame + 0xB0)) Result(Fn_71002EDCB0(a1, (u64)v689, a2));
                                            }
                                        }
                                    }
                                    u64 v691 = At<u64>(frame, 0xB0);
                                    u64 v692 = At<u64>(frame, 0xB8);
                                    __atomic_add_fetch((u32*)((u8*)v692 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v693 = self->mUnk78;
                                    u64 m583;
                                    if ((u8*)v693 == (u8*)v691) {
                                        m583 = v692;
                                    } else {
                                        u64 v694 = self->mUnk80;
                                        u32 m579;
                                        u32 t643 = __atomic_sub_fetch((u32*)((u8*)v694 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m579 = t643;
                                        if (!((s32)m579 > (s32)0x0u)) {
                                            u64 v695 = self->mUnk80;
                                            u64 v696 = At<u64>((void*)v695, 0x0);
                                            u64 v697 = At<u64>((void*)v696, 0x8);
                                            ((void (*)(u64, u64))v697)(v695, 0x0);
                                        }
                                        self->mUnk78 = v691;
                                        self->mUnk80 = v692;
                                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m583 = v7;
                                    }
                                    u32 m587;
                                    u32 t651 = __atomic_sub_fetch((u32*)((u8*)m583 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m587 = t651;
                                    if (!((s32)m587 > (s32)0x0u)) {
                                        u64 v698 = At<u64>((void*)m583, 0x0);
                                        u64 v699 = At<u64>((void*)v698, 0x8);
                                        ((void (*)(u64, u64))v699)(m583, 0x0);
                                    }
                                    u64 v700 = At<u64>(frame, 0xB8);
                                    u32 m589;
                                    u32 t655 = __atomic_sub_fetch((u32*)((u8*)v700 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m589 = t655;
                                    if (!((s32)m589 > (s32)0x0u)) {
                                        u64 v701 = At<u64>(frame, 0xB8);
                                        u64 v702 = At<u64>((void*)v701, 0x0);
                                        u64 v703 = At<u64>((void*)v702, 0x8);
                                        ((void (*)(u64, u64))v703)(v701, 0x0);
                                    }
                                } else {
                                    if (m9 != 0x6B73E9D9u) {
                                        u64 v704 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v705 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v704;
                                            u64 t658 = (u64)(v705 + (u64)m14);
                                            At<u64>(a1, 0x30) = t658;
                                        } else {
                                            u64 v706 = At<u64>(a1, 0x10);
                                            u64 l40 = (u64)m14;
                                            u64 l41 = v704;
                                            for (;;) {
                                                u64 t659 = (u64)(v706 - l41);
                                                u64 t660 = (u64)((l40 < t659) ? l40 : t659);
                                                if (t660 == 0) {
                                                    u64 v707 = At<u64>(a1, 0x0);
                                                    u64 v708 = At<u64>((void*)v707, 0x20);
                                                    u64 r130 = ((u64 (*)(void*, u64))v708)(a1, l40);
                                                    if ((((u32)r130 >> 0) & 1) != 0) {
                                                        u64 v709 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l41;
                                                        u64 t661 = (u64)(v709 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t661;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t662 = (u64)(t660 + l41);
                                                    u64 t663 = (u64)(l40 - t660);
                                                    if ((u8*)l40 != (u8*)t660) {
                                                        u64 nl40 = t663;
                                                        u64 nl41 = t662;
                                                        l40 = nl40;
                                                        l41 = nl41;
                                                        continue;
                                                    } else {
                                                        u64 v710 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t662;
                                                        u64 t664 = (u64)(v710 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t664;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        Fn_ReadIdGuid16D604((frame + 0xB0), a1);
                                        u64 v711 = At<u64>(frame, 0xB0);
                                        u64 v712 = At<u64>(frame, 0xB8);
                                        u64 v713 = At<u64>(frame, 0x88);
                                        At<u64>((void*)v713, 0x0) = v711;
                                        At<u64>((void*)v713, 0x8) = v712;
                                        u32 v714 = At<u32>(frame, 0xC0);
                                        At<u32>((void*)v713, 0x10) = v714;
                                    }
                                }
                            } else {
                                if (m9 == 0x5CC6277Du) {
                                    u32 v715 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0xB0) = 0x0;
                                    u32 m602;
                                    if (v715 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0xB0), 0x4, 0x0);
                                        u32 v716 = At<u32>(frame, 0xB0);
                                        u32 v717 = At<u32>(a1, 0x38);
                                        u32 m598;
                                        if (v717 != 0) {
                                            m598 = v716;
                                        } else {
                                            u32 t665 = (u32)__builtin_bswap32(v716);
                                            m598 = t665;
                                        }
                                        m602 = m598;
                                    } else {
                                        u64 v718 = At<u64>(a1, 0x20);
                                        u64 v719 = At<u64>(a1, 0x8);
                                        u64 t666 = (u64)((u8*)v718) + v719;
                                        u32 v720 = At<u32>((void*)t666, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v719 + 0x4;
                                        u64 v721 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v721 + 0x4;
                                        u32 m599;
                                        if (m13 == 0) {
                                            u32 t667 = (u32)__builtin_bswap32(v720);
                                            m599 = t667;
                                        } else {
                                            m599 = v720;
                                        }
                                        m602 = m599;
                                    }
                                    self->mUnk6D0 = m602;
                                } else {
                                    if (m9 != 0x658E669Du) {
                                        u64 v722 = At<u64>(a1, 0x8);
                                        if (m14 == 0) {
                                            u64 v723 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = v722;
                                            u64 t668 = (u64)(v723 + (u64)m14);
                                            At<u64>(a1, 0x30) = t668;
                                        } else {
                                            u64 v724 = At<u64>(a1, 0x10);
                                            u64 l42 = (u64)m14;
                                            u64 l43 = v722;
                                            for (;;) {
                                                u64 t669 = (u64)(v724 - l43);
                                                u64 t670 = (u64)((l42 < t669) ? l42 : t669);
                                                if (t670 == 0) {
                                                    u64 v725 = At<u64>(a1, 0x0);
                                                    u64 v726 = At<u64>((void*)v725, 0x20);
                                                    u64 r133 = ((u64 (*)(void*, u64))v726)(a1, l42);
                                                    if ((((u32)r133 >> 0) & 1) != 0) {
                                                        u64 v727 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = l43;
                                                        u64 t671 = (u64)(v727 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t671;
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 t672 = (u64)(t670 + l43);
                                                    u64 t673 = (u64)(l42 - t670);
                                                    if ((u8*)l42 != (u8*)t670) {
                                                        u64 nl42 = t673;
                                                        u64 nl43 = t672;
                                                        l42 = nl42;
                                                        l43 = nl43;
                                                        continue;
                                                    } else {
                                                        u64 v728 = At<u64>(a1, 0x30);
                                                        At<u64>(a1, 0x8) = t672;
                                                        u64 t674 = (u64)(v728 + (u64)m14);
                                                        At<u64>(a1, 0x30) = t674;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u64 v729 = At<u64>(frame, 0x40);
                                        Fn_PropsCDB108_Load(v729, a1, a2);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            u32 t675 = (u32)((u32)l1 + 0x1u);
            if (t675 != t2) {
                l1 = (u64)t675;
                continue;
            } else {
                break;
            }
        }
    }
}
