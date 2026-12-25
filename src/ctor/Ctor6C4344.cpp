// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D23F4[] __asm__("g_71013D23F4");
extern u8 G_71013D2414[] __asm__("g_71013D2414");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void Fn_7100479BF0(void*, void*) __asm__("Fn_7100479BF0");
void Fn_7100479D10(void*, void*) __asm__("Fn_7100479D10");
u64 Fn_CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
void Fn_ReadKeyList1E2D58(void*, void*, u32) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");
void Fn_ReadPropertiesC49E8(u64, void*, u64) __asm__("_Z19ReadPropertiesC49E8P15PropertiesC49E8R12CInputStream");
void Fn_ReadU32x4(void*, void*) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Obj6C4344 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u8 mPad28[0xC8];
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u32 mUnk104;  // 0x104
    u64 mUnk108;  // 0x108
    u8 mPad110[0x24];
    u32 mUnk134;  // 0x134
    u32 mUnk138;  // 0x138
    u32 mUnk13C;  // 0x13C
    u8 mUnk140;  // 0x140
};

void Init6C4344(Obj6C4344* self, u8* a1, u64 a2);

// 0x71006C4344
void Init6C4344(Obj6C4344* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x150];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x20) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x20);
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
        At<void*>(frame, 0x10) = (frame + 0x30);
        At<void*>(frame, 0x18) = (u8*)self + 0xF0;
        u64 l1 = 0xFFFFFFFFFFFFFFFF;
        u64 l2 = a2;
        u64 l3 = 0x0;
        u64 l4 = (u64)((u64)self + 0x120);
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x20) = 0x0;
            u32 m9;
            u64 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x20);
                m9 = v8;
                m8 = 0xFFFFFFFFFFFFFFFF;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m9 = v11;
                m8 = l1;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m10;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m9);
                m10 = t4;
            } else {
                m10 = m9;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x20) = 0x0;
            u32 m13;
            u32 m14;
            u64 m12;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x20);
                u32 v16 = At<u32>(a1, 0x38);
                m13 = v16;
                m14 = v15;
                m12 = 0xFFFFFFFFFFFFFFFF;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m13 = v13;
                m14 = v19;
                m12 = m8;
            }
            u32 m15;
            if (m13 == 0) {
                u32 t6 = (u32)(u32)(((m14 >> 8) & 0x00FF00FF) | ((m14 & 0x00FF00FF) << 8));
                m15 = t6;
            } else {
                m15 = m14;
            }
            u64 m125;
            u64 m127;
            if ((s32)m10 > (s32)0xD968BD8Du) {
                u64 m93;
                u64 m95;
                if ((s32)m10 <= (s32)0x34D88FEEu) {
                    u64 m34;
                    if (m10 != 0xD968BD8Eu) {
                        u64 m31;
                        if (m10 != 0xDBE10078u) {
                            Fn_CInputStream_Skip(a1, (u64)m15);
                            m31 = l4;
                        } else {
                            At<u64>(frame, 0x8) = l4;
                            Fn_7100479BF0((frame + 0x20), a1);
                            Fn_7100479D10((u8*)self + 0x28, (frame + 0x20));
                            u32 v21 = At<u32>(frame, 0x20);
                            if (!((s32)v21 < (s32)0x1u)) {
                                u64 v22 = At<u64>(frame, 0x10);
                                u64 l5 = v22;
                                u64 l6 = 0x0;
                                u64 l7 = (u64)v21;
                                for (;;) {
                                    u64 v23 = At<u64>((void*)l5, 0x10);
                                    u64 v24 = At<u64>((void*)l5, 0x0);
                                    u64 m22;
                                    if ((u8*)v23 != (u8*)v24) {
                                        u64 m20;
                                        if (v23 == 0) {
                                            m20 = l7;
                                        } else {
                                            u64 v25 = At<u64>(G_710182C348, 0x10);
                                            u64 v26 = At<u64>(G_710182C348, 0);
                                            u64 t7 = (u64)(v23 - v26);
                                            u64 t8 = (u64)(t7 >> 17);
                                            u64 t9 = (u64)(t8 & 0x7FFFFFFFFFF8ull);
                                            u64 t10 = (u64)((u8*)v25) + t9;
                                            u64 v27 = At<u64>((void*)t10, 0x0);
                                            u64 v28 = At<u64>(G_710182C348, 0x20);
                                            u64 t11 = (u64)((v27 == 0x0ull) ? v28 : v27);
                                            u64 m18;
                                            if (t11 == 0) {
                                                m18 = l7;
                                            } else {
                                                u64 v29 = At<u64>((void*)t11, 0x0);
                                                u64 v30 = At<u64>((void*)v29, 0x30);
                                                ((void (*)(u64, u64))v30)(t11, v23);
                                                u32 v31 = At<u32>(frame, 0x20);
                                                m18 = (u64)v31;
                                            }
                                            m20 = m18;
                                        }
                                        m22 = m20;
                                    } else {
                                        At<void*>((void*)l5, 0x0) = (u8*)l5 - 0x8;
                                        m22 = l7;
                                    }
                                    if ((s64)(u64)((u64)l6 + 0x1) < (s64)(u64)(s32)(u32)m22) {
                                        u64 nl5 = (u64)((u64)l5 + 0x30);
                                        u64 nl6 = (u64)((u64)l6 + 0x1);
                                        u64 nl7 = m22;
                                        l5 = nl5;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v32 = At<u64>(frame, 0x8);
                            m31 = v32;
                        }
                        m34 = m31;
                    } else {
                        Fn_ReadU32x4((frame + 0x20), a1);
                        f32 v33 = At<f32>(frame, 0x28);
                        f32 v34 = At<f32>(frame, 0x2C);
                        u64 v35 = At<u64>(frame, 0x20);
                        self->mUnk18 = v35;
                        self->mUnk20 = v33;
                        self->mUnk24 = v34;
                        m34 = l4;
                    }
                    m93 = 0xFFFFFFFFFFFFFFFF;
                    m95 = m34;
                } else {
                    u64 m92;
                    if (m10 != 0x34D88FEFu) {
                        u64 m46;
                        if (m10 != 0x627D5359u) {
                            u64 m39;
                            if (m10 != 0x7BB38250u) {
                                Fn_CInputStream_Skip(a1, (u64)m15);
                                m39 = 0xFFFFFFFFFFFFFFFF;
                            } else {
                                u32 v36 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x20) = 0x0;
                                u32 m37;
                                u64 m36;
                                if (v36 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x20), 0x1, 0x0);
                                    u32 v37 = (u32)At<u8>(frame, 0x20);
                                    m37 = v37;
                                    m36 = 0xFFFFFFFFFFFFFFFF;
                                } else {
                                    u64 v38 = At<u64>(a1, 0x20);
                                    u64 v39 = At<u64>(a1, 0x8);
                                    u64 t12 = (u64)((u8*)v38) + v39;
                                    u32 v40 = (u32)At<u8>((void*)t12, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v39 + 0x1;
                                    u64 v41 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v41 + 0x1;
                                    m37 = v40;
                                    m36 = m12;
                                }
                                u32 t13 = (u32)((m37 != 0x0u) ? 1 : 0);
                                self->mUnk140 = (u8)t13;
                                m39 = m36;
                            }
                            m46 = m39;
                        } else {
                            u32 v42 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x20) = 0x0;
                            u32 m42;
                            u32 m43;
                            u64 m41;
                            if (v42 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                u32 v43 = At<u32>(frame, 0x20);
                                u32 v44 = At<u32>(a1, 0x38);
                                m42 = v44;
                                m43 = v43;
                                m41 = 0xFFFFFFFFFFFFFFFF;
                            } else {
                                u64 v45 = At<u64>(a1, 0x20);
                                u64 v46 = At<u64>(a1, 0x8);
                                u64 t14 = (u64)((u8*)v45) + v46;
                                u32 v47 = At<u32>((void*)t14, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v46 + 0x4;
                                u64 v48 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v48 + 0x4;
                                m42 = m13;
                                m43 = v47;
                                m41 = m12;
                            }
                            u32 m44;
                            if (m42 == 0) {
                                u32 t15 = (u32)__builtin_bswap32(m43);
                                m44 = t15;
                            } else {
                                m44 = m43;
                            }
                            self->mUnk138 = m44;
                            m46 = m41;
                        }
                        m92 = m46;
                    } else {
                        Fn_ReadKeyList1E2D58((frame + 0x20), a1, 0x0);
                        u64 v49 = At<u64>(frame, 0x18);
                        if ((u8*)v49 == (u8*)((frame + 0x20))) {
                            u64 v50 = At<u64>(frame, 0x40);
                            At<u64>(self, 0x110) = v50;
                            u64 v51 = At<u64>(frame, 0x38);
                            u64 v52 = At<u64>(frame, 0x28);
                            u32 v53 = At<u32>(frame, 0x47);
                            At<u32>(self, 0x117) = v53;
                            if (!((u8*)v51 == (u8*)v52)) {
                                if (!(v51 == 0)) {
                                    HeapFree((void*)v51);
                                }
                            }
                        } else {
                            u64 v60 = self->mUnk108;
                            self->mUnk100 = 0x0;
                            if (!(v60 == 0)) {
                                u64 v61 = self->mUnkF8;
                                if ((u8*)v60 != (u8*)v61) {
                                    HeapFree((void*)v60);
                                }
                            }
                            u64 v68 = At<u64>(frame, 0x20);
                            u64 v69 = At<u64>(frame, 0x28);
                            self->mUnkF0 = v68;
                            self->mUnkF8 = 0x0;
                            if (v69 != 0) {
                                u64 m83;
                                if (v69 == (u64)(u64)((frame + 0x20))) {
                                    u64 v70 = At<u64>(frame, 0x18);
                                    m83 = v70;
                                } else {
                                    At<void*>(frame, 0x28) = (frame + 0x20);
                                    m83 = v69;
                                }
                                self->mUnkF8 = m83;
                            } else {
                                At<void*>(frame, 0x28) = (frame + 0x20);
                            }
                            u32 v71 = At<u32>(frame, 0x30);
                            u32 v72 = At<u32>(frame, 0x34);
                            self->mUnk100 = v71;
                            u64 v73 = At<u64>(frame, 0x38);
                            u64 v74 = At<u64>(frame, 0x40);
                            u32 v75 = At<u32>(frame, 0x47);
                            self->mUnk104 = v72;
                            self->mUnk108 = v73;
                            At<u64>(self, 0x110) = v74;
                            At<u32>(self, 0x117) = v75;
                        }
                        m92 = 0xFFFFFFFFFFFFFFFF;
                    }
                    m93 = m92;
                    m95 = l4;
                }
                m125 = m93;
                m127 = m95;
            } else {
                u64 m124;
                if ((s32)m10 <= (s32)0xB7BF28FCu) {
                    u64 m113;
                    if (m10 != 0x8133A24Bu) {
                        u64 m111;
                        if (m10 != 0xA3FBF12Bu) {
                            Fn_CInputStream_Skip(a1, (u64)m15);
                            m111 = 0xFFFFFFFFFFFFFFFF;
                        } else {
                            u32 v76 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x20) = 0x0;
                            u32 m98;
                            u32 m99;
                            u64 m97;
                            if (v76 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                u32 v77 = At<u32>(frame, 0x20);
                                u32 v78 = At<u32>(a1, 0x38);
                                m98 = v78;
                                m99 = v77;
                                m97 = 0xFFFFFFFFFFFFFFFF;
                            } else {
                                u64 v79 = At<u64>(a1, 0x20);
                                u64 v80 = At<u64>(a1, 0x8);
                                u64 t26 = (u64)((u8*)v79) + v80;
                                u32 v81 = At<u32>((void*)t26, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v80 + 0x4;
                                u64 v82 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v82 + 0x4;
                                m98 = m13;
                                m99 = v81;
                                m97 = m12;
                            }
                            u32 m100;
                            if (m98 == 0) {
                                u32 t27 = (u32)__builtin_bswap32(m99);
                                m100 = t27;
                            } else {
                                m100 = m99;
                            }
                            u64 m106;
                            u64 l8 = 0x4;
                            u64 l9 = (u64)(u64)G_71013D23F4;
                            for (;;) {
                                u64 t28 = (u64)(l8 >> 1);
                                u64 t29 = (u64)(m97 ^ (l8 >> 1));
                                u64 t30 = (u64)(l8 + t29);
                                u64 t31 = (u64)&((u64*)(l9))[t28];
                                u32 v83 = At<u32>((void*)t31, 0x0);
                                u64 t32 = (u64)((v83 < m100) ? t30 : t28);
                                u64 t33 = (u64)((v83 < m100) ? (u64)((u64)t31 + 0x8) : l9);
                                if ((s64)t32 > (s64)0x0ull) {
                                    u64 nl8 = t32;
                                    u64 nl9 = t33;
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    m106 = t33;
                                    break;
                                }
                            }
                            u32 m109;
                            if (m106 == (u64)(u64)G_71013D2414) {
                                m109 = 0x0;
                            } else {
                                u32 v84 = At<u32>((void*)m106, 0x0);
                                u32 m107;
                                if (v84 > m100) {
                                    m107 = 0x0;
                                } else {
                                    u32 v85 = At<u32>((void*)m106, 0x4);
                                    m107 = v85;
                                }
                                m109 = m107;
                            }
                            self->mUnk134 = m109;
                            m111 = m97;
                        }
                        m113 = m111;
                    } else {
                        Fn_ReadU32x4((frame + 0x20), a1);
                        f32 v86 = At<f32>(frame, 0x28);
                        f32 v87 = At<f32>(frame, 0x2C);
                        u64 v88 = At<u64>(frame, 0x20);
                        self->mUnk08 = v88;
                        self->mUnk10 = v86;
                        self->mUnk14 = v87;
                        m113 = 0xFFFFFFFFFFFFFFFF;
                    }
                    m124 = m113;
                } else {
                    u64 m122;
                    if (m10 != 0xB7BF28FDu) {
                        u64 m120;
                        if (m10 != 0xC1FD4866u) {
                            Fn_CInputStream_Skip(a1, (u64)m15);
                            m120 = 0xFFFFFFFFFFFFFFFF;
                        } else {
                            u32 v89 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x20) = 0x0;
                            u32 m116;
                            u32 m117;
                            u64 m115;
                            if (v89 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                u32 v90 = At<u32>(frame, 0x20);
                                u32 v91 = At<u32>(a1, 0x38);
                                m116 = v91;
                                m117 = v90;
                                m115 = 0xFFFFFFFFFFFFFFFF;
                            } else {
                                u64 v92 = At<u64>(a1, 0x20);
                                u64 v93 = At<u64>(a1, 0x8);
                                u64 t34 = (u64)((u8*)v92) + v93;
                                u32 v94 = At<u32>((void*)t34, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v93 + 0x4;
                                u64 v95 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v95 + 0x4;
                                m116 = m13;
                                m117 = v94;
                                m115 = m12;
                            }
                            u32 m118;
                            if (m116 == 0) {
                                u32 t35 = (u32)__builtin_bswap32(m117);
                                m118 = t35;
                            } else {
                                m118 = m117;
                            }
                            self->mUnk13C = m118;
                            m120 = m115;
                        }
                        m122 = m120;
                    } else {
                        Fn_ReadPropertiesC49E8(l4, a1, l2);
                        m122 = 0xFFFFFFFFFFFFFFFF;
                    }
                    m124 = m122;
                }
                m125 = m124;
                m127 = l4;
            }
            u32 t36 = (u32)((u32)l3 + 0x1u);
            if (t36 != t2) {
                u64 nl1 = m125;
                u64 nl3 = (u64)t36;
                u64 nl4 = m127;
                l1 = nl1;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
}
