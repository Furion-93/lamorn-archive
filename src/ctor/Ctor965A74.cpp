// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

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
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Result Fn_71002EDCB0(void*, u64, void*) __asm__("Fn_71002EDCB0");
u64 Fn_7100966E2C(u64, u64) __asm__("Fn_7100966E2C");
Pair2 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");

struct Obj965A74 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u32 mUnk7C;  // 0x7C
    u64 mUnk80;  // 0x80
    u8 mPad88[0x10];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x10];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u32 mUnkD8;  // 0xD8
    u32 mUnkDC;  // 0xDC
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x10];
    u32 mUnkF8;  // 0xF8
    u32 mUnkFC;  // 0xFC
    u32 mUnk100;  // 0x100
    u32 mUnk104;  // 0x104
    u32 mUnk108;  // 0x108
    u32 mUnk10C;  // 0x10C
    u32 mUnk110;  // 0x110
    u32 mUnk114;  // 0x114
    u32 mUnk118;  // 0x118
    u32 mUnk11C;  // 0x11C
    u32 mUnk120;  // 0x120
    u32 mUnk124;  // 0x124
    u8 mUnk128;  // 0x128
    u8 mUnk129;  // 0x129
    u8 mUnk12A;  // 0x12A
    u8 mUnk12B;  // 0x12B
    u8 mUnk12C;  // 0x12C
    u8 mUnk12D;  // 0x12D
    u8 mUnk12E;  // 0x12E
};

void Init965A74(Obj965A74* self, u8* a1, u8* a2);

// 0x7100965A74
void Init965A74(Obj965A74* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x100];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x60) = 0x0;
    u32 m6;
    u64 m4;
    u64 m5;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0x60), 0x2, 0x0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u32 v1 = (u32)At<u16>(frame, 0x60);
        m6 = v1;
        m4 = r0;
        m5 = y0;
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
        m5 = (u64)(u64)a1;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        At<void*>(frame, 0x48) = (u8*)self + 0xC8;
        At<void*>(frame, 0x28) = (u8*)self + 0xE8;
        At<void*>(frame, 0x58) = (frame + 0x80);
        At<void*>(frame, 0x38) = (u8*)self + 0x68;
        At<void*>(frame, 0x40) = (u8*)self + 0x98;
        At<void*>(frame, 0x18) = (u8*)self + 0x88;
        At<void*>(frame, 0x20) = (u8*)self + 0xB8;
        At<void*>(frame, 0x50) = (u8*)self + 0x38;
        At<void*>(frame, 0x30) = (u8*)self + 0x8;
        At<void*>(frame, 0x8) = (frame + 0x70);
        At<void*>(frame, 0x10) = (u8*)self + 0x28;
        u64 v7 = At<u64>(G_7101822E08, 0);
        u64 l0 = m4;
        u64 l1 = m5;
        u64 l2 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x60) = 0x0;
            u32 m9;
            u64 m7;
            u64 m8;
            if (v8 == 0) {
                Pair2 p1 = Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u32 v9 = At<u32>(frame, 0x60);
                m9 = v9;
                m7 = r1;
                m8 = y1;
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m9 = v12;
                m7 = l0;
                m8 = l1;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m10;
            if (v14 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m9);
                m10 = t4;
            } else {
                m10 = m9;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x60) = 0x0;
            u32 m13;
            u32 m14;
            u64 m11;
            u64 m12;
            if (v15 == 0) {
                Pair2 p2 = Fn_CInputStream_Read(a1, (frame + 0x60), 0x2, 0x0);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u32 v16 = (u32)At<u16>(frame, 0x60);
                u32 v17 = At<u32>(a1, 0x38);
                m13 = v17;
                m14 = v16;
                m11 = r2;
                m12 = y2;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m13 = v14;
                m14 = v20;
                m11 = m7;
                m12 = m8;
            }
            u32 m15;
            if (m13 == 0) {
                u32 t6 = (u32)(u32)(((m14 >> 8) & 0x00FF00FF) | ((m14 & 0x00FF00FF) << 8));
                m15 = t6;
            } else {
                m15 = m14;
            }
            if ((s32)m10 <= (s32)0xDD3132F3u) {
                if ((s32)m10 > (s32)0xC9C39D50u) {
                    if ((s32)m10 > (s32)0xD6F8AB20u) {
                        if (m10 == 0xD6F8AB21u) {
                            u32 v22 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x60) = 0x0;
                            u32 m18;
                            u32 m19;
                            if (v22 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                                u32 v23 = At<u32>(frame, 0x60);
                                u32 v24 = At<u32>(a1, 0x38);
                                m18 = v24;
                                m19 = v23;
                            } else {
                                u64 v25 = At<u64>(a1, 0x20);
                                u64 v26 = At<u64>(a1, 0x8);
                                u64 t7 = (u64)((u8*)v25) + v26;
                                u32 v27 = At<u32>((void*)t7, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                                u64 v28 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                                m18 = m13;
                                m19 = v27;
                            }
                            u32 m20;
                            if (m18 == 0) {
                                u32 t8 = (u32)__builtin_bswap32(m19);
                                m20 = t8;
                            } else {
                                m20 = m19;
                            }
                            self->mUnk100 = m20;
                        } else {
                            if (m10 == 0xD7D10E32u) {
                                u32 v29 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x60) = 0x0;
                                u32 m23;
                                u32 m24;
                                if (v29 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                                    u32 v30 = At<u32>(frame, 0x60);
                                    u32 v31 = At<u32>(a1, 0x38);
                                    m23 = v31;
                                    m24 = v30;
                                } else {
                                    u64 v32 = At<u64>(a1, 0x20);
                                    u64 v33 = At<u64>(a1, 0x8);
                                    u64 t9 = (u64)((u8*)v32) + v33;
                                    u32 v34 = At<u32>((void*)t9, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v33 + 0x4;
                                    u64 v35 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v35 + 0x4;
                                    m23 = m13;
                                    m24 = v34;
                                }
                                u32 m25;
                                if (m23 == 0) {
                                    u32 t10 = (u32)__builtin_bswap32(m24);
                                    m25 = t10;
                                } else {
                                    m25 = m24;
                                }
                                self->mUnk104 = m25;
                            } else {
                                if (m10 != 0xDC16E155u) {
                                    u64 v36 = At<u64>(a1, 0x8);
                                    if (m15 != 0) {
                                        u64 v37 = At<u64>(a1, 0x10);
                                        u64 l3 = (u64)m15;
                                        u64 l4 = v36;
                                        for (;;) {
                                            u64 t11 = (u64)(v37 - l4);
                                            u64 t12 = (u64)((l3 < t11) ? l3 : t11);
                                            if (t12 == 0) {
                                                u64 v38 = At<u64>(a1, 0x0);
                                                u64 v39 = At<u64>((void*)v38, 0x20);
                                                u64 r5 = ((u64 (*)(void*, u64))v39)(a1, l3);
                                                if ((((u32)r5 >> 0) & 1) != 0) {
                                                    u64 v40 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l4;
                                                    u64 t13 = (u64)(v40 + (u64)m15);
                                                    At<u64>(a1, 0x30) = t13;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t14 = (u64)(t12 + l4);
                                                u64 t15 = (u64)(l3 - t12);
                                                if ((u8*)l3 == (u8*)t12) {
                                                    u64 v41 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t14;
                                                    u64 t16 = (u64)(v41 + (u64)m15);
                                                    At<u64>(a1, 0x30) = t16;
                                                    break;
                                                } else {
                                                    u64 nl3 = t15;
                                                    u64 nl4 = t14;
                                                    l3 = nl3;
                                                    l4 = nl4;
                                                    continue;
                                                }
                                            }
                                        }
                                    } else {
                                        u64 v42 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v36;
                                        u64 t17 = (u64)(v42 + (u64)m15);
                                        At<u64>(a1, 0x30) = t17;
                                    }
                                } else {
                                    Fn_ReadKeyList1E2D58((frame + 0x60), a1, 0x0);
                                    u64 v43 = At<u64>(frame, 0x38);
                                    if ((u8*)((frame + 0x60)) == (u8*)v43) {
                                        u64 v44 = At<u64>(frame, 0x58);
                                        u64 v45 = At<u64>(frame, 0x78);
                                        u64 v46 = At<u64>(frame, 0x68);
                                        u64 v47 = At<u64>(frame, 0x18);
                                        u64 v48 = At<u64>((void*)v44, 0x0);
                                        At<u64>((void*)v47, 0x0) = v48;
                                        u32 v49 = At<u32>((void*)v44, 0x7);
                                        At<u32>((void*)v47, 0x7) = v49;
                                        if (!(v46 == v45)) {
                                            if (!(v45 == 0)) {
                                                u64 v50 = At<u64>(G_710182C348, 0x10);
                                                u64 v51 = At<u64>(G_710182C348, 0);
                                                u64 t18 = (u64)(v45 - v51);
                                                u64 t19 = (u64)(t18 >> 17);
                                                u64 t20 = (u64)(t19 & 0x7FFFFFFFFFF8ull);
                                                u64 t21 = (u64)((u8*)v50) + t20;
                                                u64 v52 = At<u64>((void*)t21, 0x0);
                                                u64 v53 = At<u64>(G_710182C368, 0);
                                                u64 t22 = (u64)((v52 == 0x0ull) ? v53 : v52);
                                                if (!(t22 == 0)) {
                                                    u64 v54 = At<u64>((void*)t22, 0x0);
                                                    u64 v55 = At<u64>((void*)v54, 0x30);
                                                    ((void (*)(u64, u64))v55)(t22, v45);
                                                }
                                            }
                                        }
                                    } else {
                                        u64 v56 = self->mUnk80;
                                        self->mUnk78 = 0x0;
                                        if (!(v56 == 0)) {
                                            u64 v57 = self->mUnk70;
                                            if (v57 != v56) {
                                                u64 v58 = At<u64>(G_710182C348, 0x10);
                                                u64 v59 = At<u64>(G_710182C348, 0);
                                                u64 t23 = (u64)(v56 - v59);
                                                u64 t24 = (u64)(t23 >> 17);
                                                u64 t25 = (u64)(t24 & 0x7FFFFFFFFFF8ull);
                                                u64 t26 = (u64)((u8*)v58) + t25;
                                                u64 v60 = At<u64>((void*)t26, 0x0);
                                                u64 v61 = At<u64>(G_710182C368, 0);
                                                u64 t27 = (u64)((v60 == 0x0ull) ? v61 : v60);
                                                if (!(t27 == 0)) {
                                                    u64 v62 = At<u64>((void*)t27, 0x0);
                                                    u64 v63 = At<u64>((void*)v62, 0x30);
                                                    ((void (*)(u64, u64))v63)(t27, v56);
                                                }
                                            }
                                        }
                                        u64 v64 = At<u64>(frame, 0x60);
                                        u64 v65 = At<u64>(frame, 0x68);
                                        self->mUnk68 = v64;
                                        self->mUnk70 = 0x0;
                                        if (v65 != 0) {
                                            u64 m68;
                                            if (v65 == (u64)(u64)((frame + 0x60))) {
                                                u64 v66 = At<u64>(frame, 0x38);
                                                m68 = v66;
                                            } else {
                                                At<void*>(frame, 0x68) = (frame + 0x60);
                                                m68 = v65;
                                            }
                                            self->mUnk70 = m68;
                                        } else {
                                            At<void*>(frame, 0x68) = (frame + 0x60);
                                        }
                                        u32 v67 = At<u32>(frame, 0x70);
                                        u32 v68 = At<u32>(frame, 0x74);
                                        self->mUnk78 = v67;
                                        self->mUnk7C = v68;
                                        u64 v69 = At<u64>(frame, 0x58);
                                        u64 v70 = At<u64>(frame, 0x78);
                                        u64 v71 = At<u64>((void*)v69, 0x0);
                                        u64 v72 = At<u64>(frame, 0x18);
                                        self->mUnk80 = v70;
                                        u32 v73 = At<u32>((void*)v69, 0x7);
                                        At<u64>((void*)v72, 0x0) = v71;
                                        At<u32>((void*)v72, 0x7) = v73;
                                    }
                                }
                            }
                        }
                    } else {
                        if (m10 == 0xC9C39D51u) {
                            u32 v74 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x60) = 0x0;
                            u32 m87;
                            u32 m88;
                            if (v74 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                                u32 v75 = At<u32>(frame, 0x60);
                                u32 v76 = At<u32>(a1, 0x38);
                                m87 = v76;
                                m88 = v75;
                            } else {
                                u64 v77 = At<u64>(a1, 0x20);
                                u64 v78 = At<u64>(a1, 0x8);
                                u64 t28 = (u64)((u8*)v77) + v78;
                                u32 v79 = At<u32>((void*)t28, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v78 + 0x4;
                                u64 v80 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v80 + 0x4;
                                m87 = m13;
                                m88 = v79;
                            }
                            u32 m89;
                            if (m87 == 0) {
                                u32 t29 = (u32)__builtin_bswap32(m88);
                                m89 = t29;
                            } else {
                                m89 = m88;
                            }
                            self->mUnk108 = m89;
                        } else {
                            if (m10 == 0xCE5C840Eu) {
                                Fn_ReadKeyList1E2D58((frame + 0x60), a1, 0x0);
                                u64 v81 = At<u64>(frame, 0x40);
                                if ((u8*)((frame + 0x60)) == (u8*)v81) {
                                    u64 v82 = At<u64>(frame, 0x58);
                                    u64 v83 = At<u64>(frame, 0x78);
                                    u64 v84 = At<u64>(frame, 0x68);
                                    u64 v85 = At<u64>(frame, 0x20);
                                    u64 v86 = At<u64>((void*)v82, 0x0);
                                    At<u64>((void*)v85, 0x0) = v86;
                                    u32 v87 = At<u32>((void*)v82, 0x7);
                                    At<u32>((void*)v85, 0x7) = v87;
                                    if (!(v84 == v83)) {
                                        if (!(v83 == 0)) {
                                            u64 v88 = At<u64>(G_710182C348, 0x10);
                                            u64 v89 = At<u64>(G_710182C348, 0);
                                            u64 t30 = (u64)(v83 - v89);
                                            u64 t31 = (u64)(t30 >> 17);
                                            u64 t32 = (u64)(t31 & 0x7FFFFFFFFFF8ull);
                                            u64 t33 = (u64)((u8*)v88) + t32;
                                            u64 v90 = At<u64>((void*)t33, 0x0);
                                            u64 v91 = At<u64>(G_710182C368, 0);
                                            u64 t34 = (u64)((v90 == 0x0ull) ? v91 : v90);
                                            if (!(t34 == 0)) {
                                                u64 v92 = At<u64>((void*)t34, 0x0);
                                                u64 v93 = At<u64>((void*)v92, 0x30);
                                                ((void (*)(u64, u64))v93)(t34, v83);
                                            }
                                        }
                                    }
                                } else {
                                    u64 v94 = self->mUnkB0;
                                    self->mUnkA8 = 0x0;
                                    if (!(v94 == 0)) {
                                        u64 v95 = self->mUnkA0;
                                        if (v95 != v94) {
                                            u64 v96 = At<u64>(G_710182C348, 0x10);
                                            u64 v97 = At<u64>(G_710182C348, 0);
                                            u64 t35 = (u64)(v94 - v97);
                                            u64 t36 = (u64)(t35 >> 17);
                                            u64 t37 = (u64)(t36 & 0x7FFFFFFFFFF8ull);
                                            u64 t38 = (u64)((u8*)v96) + t37;
                                            u64 v98 = At<u64>((void*)t38, 0x0);
                                            u64 v99 = At<u64>(G_710182C368, 0);
                                            u64 t39 = (u64)((v98 == 0x0ull) ? v99 : v98);
                                            if (!(t39 == 0)) {
                                                u64 v100 = At<u64>((void*)t39, 0x0);
                                                u64 v101 = At<u64>((void*)v100, 0x30);
                                                ((void (*)(u64, u64))v101)(t39, v94);
                                            }
                                        }
                                    }
                                    u64 v102 = At<u64>(frame, 0x60);
                                    u64 v103 = At<u64>(frame, 0x68);
                                    self->mUnk98 = v102;
                                    self->mUnkA0 = 0x0;
                                    if (v103 != 0) {
                                        u64 m126;
                                        if (v103 == (u64)(u64)((frame + 0x60))) {
                                            u64 v104 = At<u64>(frame, 0x40);
                                            m126 = v104;
                                        } else {
                                            At<void*>(frame, 0x68) = (frame + 0x60);
                                            m126 = v103;
                                        }
                                        self->mUnkA0 = m126;
                                    } else {
                                        At<void*>(frame, 0x68) = (frame + 0x60);
                                    }
                                    u32 v105 = At<u32>(frame, 0x70);
                                    u32 v106 = At<u32>(frame, 0x74);
                                    self->mUnkA8 = v105;
                                    self->mUnkAC = v106;
                                    u64 v107 = At<u64>(frame, 0x58);
                                    u64 v108 = At<u64>(frame, 0x78);
                                    u64 v109 = At<u64>((void*)v107, 0x0);
                                    u64 v110 = At<u64>(frame, 0x20);
                                    self->mUnkB0 = v108;
                                    u32 v111 = At<u32>((void*)v107, 0x7);
                                    At<u64>((void*)v110, 0x0) = v109;
                                    At<u32>((void*)v110, 0x7) = v111;
                                }
                            } else {
                                if (m10 != 0xD21B9593u) {
                                    u64 v112 = At<u64>(a1, 0x8);
                                    if (m15 != 0) {
                                        u64 v113 = At<u64>(a1, 0x10);
                                        u64 l5 = (u64)m15;
                                        u64 l6 = v112;
                                        for (;;) {
                                            u64 t40 = (u64)(v113 - l6);
                                            u64 t41 = (u64)((l5 < t40) ? l5 : t40);
                                            if (t41 == 0) {
                                                u64 v114 = At<u64>(a1, 0x0);
                                                u64 v115 = At<u64>((void*)v114, 0x20);
                                                u64 r13 = ((u64 (*)(void*, u64))v115)(a1, l5);
                                                if ((((u32)r13 >> 0) & 1) != 0) {
                                                    u64 v116 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l6;
                                                    u64 t42 = (u64)(v116 + (u64)m15);
                                                    At<u64>(a1, 0x30) = t42;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t43 = (u64)(t41 + l6);
                                                u64 t44 = (u64)(l5 - t41);
                                                if (l5 == t41) {
                                                    u64 v117 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t43;
                                                    u64 t45 = (u64)(v117 + (u64)m15);
                                                    At<u64>(a1, 0x30) = t45;
                                                    break;
                                                } else {
                                                    u64 nl5 = t44;
                                                    u64 nl6 = t43;
                                                    l5 = nl5;
                                                    l6 = nl6;
                                                    continue;
                                                }
                                            }
                                        }
                                    } else {
                                        u64 v118 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v112;
                                        u64 t46 = (u64)(v118 + (u64)m15);
                                        At<u64>(a1, 0x30) = t46;
                                    }
                                } else {
                                    u32 v119 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x60) = 0x0;
                                    u32 m142;
                                    u32 m143;
                                    if (v119 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                                        u32 v120 = At<u32>(frame, 0x60);
                                        u32 v121 = At<u32>(a1, 0x38);
                                        m142 = v121;
                                        m143 = v120;
                                    } else {
                                        u64 v122 = At<u64>(a1, 0x20);
                                        u64 v123 = At<u64>(a1, 0x8);
                                        u64 t47 = (u64)((u8*)v122) + v123;
                                        u32 v124 = At<u32>((void*)t47, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v123 + 0x4;
                                        u64 v125 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v125 + 0x4;
                                        m142 = m13;
                                        m143 = v124;
                                    }
                                    u32 m144;
                                    if (m142 == 0) {
                                        u32 t48 = (u32)__builtin_bswap32(m143);
                                        m144 = t48;
                                    } else {
                                        m144 = m143;
                                    }
                                    self->mUnk124 = m144;
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)m10 > (s32)0xAC0C7ECEu) {
                        if (m10 == 0xAC0C7ECFu) {
                            u32 v126 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x60) = 0x0;
                            u32 m159;
                            u32 m160;
                            if (v126 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                                u32 v127 = At<u32>(frame, 0x60);
                                u32 v128 = At<u32>(a1, 0x38);
                                m159 = v128;
                                m160 = v127;
                            } else {
                                u64 v129 = At<u64>(a1, 0x20);
                                u64 v130 = At<u64>(a1, 0x8);
                                u64 t49 = (u64)((u8*)v129) + v130;
                                u32 v131 = At<u32>((void*)t49, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v130 + 0x4;
                                u64 v132 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v132 + 0x4;
                                m159 = m13;
                                m160 = v131;
                            }
                            u32 m161;
                            if (m159 == 0) {
                                u32 t50 = (u32)__builtin_bswap32(m160);
                                m161 = t50;
                            } else {
                                m161 = m160;
                            }
                            self->mUnk118 = m161;
                        } else {
                            if (m10 == 0xAE5E4BC4u) {
                                u32 v133 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x60) = 0x0;
                                u32 m164;
                                if (v133 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
                                    u32 v134 = (u32)At<u8>(frame, 0x60);
                                    m164 = v134;
                                } else {
                                    u64 v135 = At<u64>(a1, 0x20);
                                    u64 v136 = At<u64>(a1, 0x8);
                                    u64 t51 = (u64)((u8*)v135) + v136;
                                    u32 v137 = (u32)At<u8>((void*)t51, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v136 + 0x1;
                                    u64 v138 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v138 + 0x1;
                                    m164 = v137;
                                }
                                u32 t52 = (u32)((m164 != 0x0u) ? 1 : 0);
                                self->mUnk12B = (u8)t52;
                            } else {
                                if (m10 != 0xB73C76C5u) {
                                    u64 v139 = At<u64>(a1, 0x8);
                                    if (m15 != 0) {
                                        u64 v140 = At<u64>(a1, 0x10);
                                        u64 l7 = (u64)m15;
                                        u64 l8 = v139;
                                        for (;;) {
                                            u64 t53 = (u64)(v140 - l8);
                                            u64 t54 = (u64)((l7 < t53) ? l7 : t53);
                                            if (t54 == 0) {
                                                u64 v141 = At<u64>(a1, 0x0);
                                                u64 v142 = At<u64>((void*)v141, 0x20);
                                                u64 r17 = ((u64 (*)(void*, u64))v142)(a1, l7);
                                                if ((((u32)r17 >> 0) & 1) != 0) {
                                                    u64 v143 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l8;
                                                    u64 t55 = (u64)(v143 + (u64)m15);
                                                    At<u64>(a1, 0x30) = t55;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t56 = (u64)(t54 + l8);
                                                u64 t57 = (u64)(l7 - t54);
                                                if (l7 == t54) {
                                                    u64 v144 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t56;
                                                    u64 t58 = (u64)(v144 + (u64)m15);
                                                    At<u64>(a1, 0x30) = t58;
                                                    break;
                                                } else {
                                                    u64 nl7 = t57;
                                                    u64 nl8 = t56;
                                                    l7 = nl7;
                                                    l8 = nl8;
                                                    continue;
                                                }
                                            }
                                        }
                                    } else {
                                        u64 v145 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v139;
                                        u64 t59 = (u64)(v145 + (u64)m15);
                                        At<u64>(a1, 0x30) = t59;
                                    }
                                } else {
                                    u32 v146 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x60) = 0x0;
                                    u32 m173;
                                    u32 m174;
                                    if (v146 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                                        u32 v147 = At<u32>(frame, 0x60);
                                        u32 v148 = At<u32>(a1, 0x38);
                                        m173 = v148;
                                        m174 = v147;
                                    } else {
                                        u64 v149 = At<u64>(a1, 0x20);
                                        u64 v150 = At<u64>(a1, 0x8);
                                        u64 t60 = (u64)((u8*)v149) + v150;
                                        u32 v151 = At<u32>((void*)t60, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v150 + 0x4;
                                        u64 v152 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v152 + 0x4;
                                        m173 = m13;
                                        m174 = v151;
                                    }
                                    u32 m175;
                                    if (m173 == 0) {
                                        u32 t61 = (u32)__builtin_bswap32(m174);
                                        m175 = t61;
                                    } else {
                                        m175 = m174;
                                    }
                                    self->mUnkFC = m175;
                                }
                            }
                        }
                    } else {
                        if (m10 == 0x856335CDu) {
                            u32 v153 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x60) = 0x0;
                            u32 m187;
                            if (v153 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
                                u32 v154 = (u32)At<u8>(frame, 0x60);
                                m187 = v154;
                            } else {
                                u64 v155 = At<u64>(a1, 0x20);
                                u64 v156 = At<u64>(a1, 0x8);
                                u64 t62 = (u64)((u8*)v155) + v156;
                                u32 v157 = (u32)At<u8>((void*)t62, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v156 + 0x1;
                                u64 v158 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v158 + 0x1;
                                m187 = v157;
                            }
                            u32 t63 = (u32)((m187 != 0x0u) ? 1 : 0);
                            self->mUnk12C = (u8)t63;
                        } else {
                            if (m10 == 0x99D736EFu) {
                                u32 v159 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x60) = 0x0;
                                u32 m190;
                                if (v159 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
                                    u32 v160 = (u32)At<u8>(frame, 0x60);
                                    m190 = v160;
                                } else {
                                    u64 v161 = At<u64>(a1, 0x20);
                                    u64 v162 = At<u64>(a1, 0x8);
                                    u64 t64 = (u64)((u8*)v161) + v162;
                                    u32 v163 = (u32)At<u8>((void*)t64, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v162 + 0x1;
                                    u64 v164 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v164 + 0x1;
                                    m190 = v163;
                                }
                                u32 t65 = (u32)((m190 != 0x0u) ? 1 : 0);
                                self->mUnk128 = (u8)t65;
                            } else {
                                if (m10 != 0xA6D990BCu) {
                                    u64 v165 = At<u64>(a1, 0x8);
                                    if (m15 != 0) {
                                        u64 v166 = At<u64>(a1, 0x10);
                                        u64 l9 = (u64)m15;
                                        u64 l10 = v165;
                                        for (;;) {
                                            u64 t66 = (u64)(v166 - l10);
                                            u64 t67 = (u64)((l9 < t66) ? l9 : t66);
                                            if (t67 == 0) {
                                                u64 v167 = At<u64>(a1, 0x0);
                                                u64 v168 = At<u64>((void*)v167, 0x20);
                                                u64 r21 = ((u64 (*)(void*, u64))v168)(a1, l9);
                                                if ((((u32)r21 >> 0) & 1) != 0) {
                                                    u64 v169 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l10;
                                                    u64 t68 = (u64)(v169 + (u64)m15);
                                                    At<u64>(a1, 0x30) = t68;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t69 = (u64)(t67 + l10);
                                                u64 t70 = (u64)(l9 - t67);
                                                if (l9 == t67) {
                                                    u64 v170 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t69;
                                                    u64 t71 = (u64)(v170 + (u64)m15);
                                                    At<u64>(a1, 0x30) = t71;
                                                    break;
                                                } else {
                                                    u64 nl9 = t70;
                                                    u64 nl10 = t69;
                                                    l9 = nl9;
                                                    l10 = nl10;
                                                    continue;
                                                }
                                            }
                                        }
                                    } else {
                                        u64 v171 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v165;
                                        u64 t72 = (u64)(v171 + (u64)m15);
                                        At<u64>(a1, 0x30) = t72;
                                    }
                                } else {
                                    u32 v172 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x60) = 0x0;
                                    u32 m199;
                                    u32 m200;
                                    if (v172 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                                        u32 v173 = At<u32>(frame, 0x60);
                                        u32 v174 = At<u32>(a1, 0x38);
                                        m199 = v174;
                                        m200 = v173;
                                    } else {
                                        u64 v175 = At<u64>(a1, 0x20);
                                        u64 v176 = At<u64>(a1, 0x8);
                                        u64 t73 = (u64)((u8*)v175) + v176;
                                        u32 v177 = At<u32>((void*)t73, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v176 + 0x4;
                                        u64 v178 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v178 + 0x4;
                                        m199 = m13;
                                        m200 = v177;
                                    }
                                    u32 m201;
                                    if (m199 == 0) {
                                        u32 t74 = (u32)__builtin_bswap32(m200);
                                        m201 = t74;
                                    } else {
                                        m201 = m200;
                                    }
                                    self->mUnk120 = m201;
                                }
                            }
                        }
                    }
                }
            } else {
                if ((s32)m10 <= (s32)0x9C1CD92u) {
                    if ((s32)m10 > (s32)0xE878A7EBu) {
                        if (m10 == 0xE878A7ECu) {
                            u32 v179 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x60) = 0x0;
                            u32 m219;
                            u32 m220;
                            if (v179 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                                u32 v180 = At<u32>(frame, 0x60);
                                u32 v181 = At<u32>(a1, 0x38);
                                m219 = v181;
                                m220 = v180;
                            } else {
                                u64 v182 = At<u64>(a1, 0x20);
                                u64 v183 = At<u64>(a1, 0x8);
                                u64 t75 = (u64)((u8*)v182) + v183;
                                u32 v184 = At<u32>((void*)t75, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v183 + 0x4;
                                u64 v185 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v185 + 0x4;
                                m219 = m13;
                                m220 = v184;
                            }
                            u32 m221;
                            if (m219 == 0) {
                                u32 t76 = (u32)__builtin_bswap32(m220);
                                m221 = t76;
                            } else {
                                m221 = m220;
                            }
                            self->mUnk110 = m221;
                        } else {
                            if (m10 == 0xEACE19D9u) {
                                u32 v186 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x60) = 0x0;
                                u32 m224;
                                u32 m225;
                                if (v186 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                                    u32 v187 = At<u32>(frame, 0x60);
                                    u32 v188 = At<u32>(a1, 0x38);
                                    m224 = v188;
                                    m225 = v187;
                                } else {
                                    u64 v189 = At<u64>(a1, 0x20);
                                    u64 v190 = At<u64>(a1, 0x8);
                                    u64 t77 = (u64)((u8*)v189) + v190;
                                    u32 v191 = At<u32>((void*)t77, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v190 + 0x4;
                                    u64 v192 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v192 + 0x4;
                                    m224 = m13;
                                    m225 = v191;
                                }
                                u32 m226;
                                if (m224 == 0) {
                                    u32 t78 = (u32)__builtin_bswap32(m225);
                                    m226 = t78;
                                } else {
                                    m226 = m225;
                                }
                                self->mUnk10C = m226;
                            } else {
                                if (m10 != 0xF03D3461u) {
                                    u64 v193 = At<u64>(a1, 0x8);
                                    if (m15 != 0) {
                                        u64 v194 = At<u64>(a1, 0x10);
                                        u64 l11 = (u64)m15;
                                        u64 l12 = v193;
                                        for (;;) {
                                            u64 t79 = (u64)(v194 - l12);
                                            u64 t80 = (u64)((l11 < t79) ? l11 : t79);
                                            if (t80 == 0) {
                                                u64 v195 = At<u64>(a1, 0x0);
                                                u64 v196 = At<u64>((void*)v195, 0x20);
                                                u64 r25 = ((u64 (*)(void*, u64))v196)(a1, l11);
                                                if ((((u32)r25 >> 0) & 1) != 0) {
                                                    u64 v197 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l12;
                                                    u64 t81 = (u64)(v197 + (u64)m15);
                                                    At<u64>(a1, 0x30) = t81;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t82 = (u64)(t80 + l12);
                                                u64 t83 = (u64)(l11 - t80);
                                                if (l11 == t80) {
                                                    u64 v198 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t82;
                                                    u64 t84 = (u64)(v198 + (u64)m15);
                                                    At<u64>(a1, 0x30) = t84;
                                                    break;
                                                } else {
                                                    u64 nl11 = t83;
                                                    u64 nl12 = t82;
                                                    l11 = nl11;
                                                    l12 = nl12;
                                                    continue;
                                                }
                                            }
                                        }
                                    } else {
                                        u64 v199 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v193;
                                        u64 t85 = (u64)(v199 + (u64)m15);
                                        At<u64>(a1, 0x30) = t85;
                                    }
                                } else {
                                    u32 v200 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x60) = 0x0;
                                    u32 m235;
                                    u32 m234;
                                    if (v200 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                                        u32 v201 = At<u32>(frame, 0x60);
                                        u32 v202 = At<u32>(a1, 0x38);
                                        m235 = v202;
                                        m234 = v201;
                                    } else {
                                        u64 v203 = At<u64>(a1, 0x20);
                                        u64 v204 = At<u64>(a1, 0x8);
                                        u64 t86 = (u64)((u8*)v203) + v204;
                                        u32 v205 = At<u32>((void*)t86, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v204 + 0x4;
                                        u64 v206 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v206 + 0x4;
                                        m235 = m13;
                                        m234 = v205;
                                    }
                                    u32 m236;
                                    if (m235 == 0) {
                                        u32 t87 = (u32)__builtin_bswap32(m234);
                                        m236 = t87;
                                    } else {
                                        m236 = m234;
                                    }
                                    if (m236 == 0) {
                                        At<u64>(frame, 0x60) = 0x0;
                                        At<u64>(frame, 0x68) = v7;
                                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    } else {
                                        new ((frame + 0x60)) Result(Fn_71002EDCB0(a1, (u64)m236, a2));
                                    }
                                    u64 v207 = At<u64>(frame, 0x60);
                                    u64 v208 = At<u64>(frame, 0x68);
                                    __atomic_add_fetch((u32*)((u8*)v208 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v209 = self->mUnk58;
                                    u64 m246;
                                    if (v209 == v207) {
                                        m246 = v208;
                                    } else {
                                        u64 v210 = self->mUnk60;
                                        u32 m242;
                                        u32 t97 = __atomic_sub_fetch((u32*)((u8*)v210 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m242 = t97;
                                        if (!((s32)m242 > (s32)0x0u)) {
                                            u64 v211 = self->mUnk60;
                                            u64 v212 = At<u64>((void*)v211, 0x0);
                                            u64 v213 = At<u64>((void*)v212, 0x8);
                                            ((void (*)(u64, u64))v213)(v211, 0x0);
                                        }
                                        self->mUnk58 = v207;
                                        self->mUnk60 = v208;
                                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m246 = v7;
                                    }
                                    u32 m250;
                                    u32 t105 = __atomic_sub_fetch((u32*)((u8*)m246 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m250 = t105;
                                    if (!((s32)m250 > (s32)0x0u)) {
                                        u64 v214 = At<u64>((void*)m246, 0x0);
                                        u64 v215 = At<u64>((void*)v214, 0x8);
                                        ((void (*)(u64, u64))v215)(m246, 0x0);
                                    }
                                    u64 v216 = At<u64>(frame, 0x68);
                                    u32 m252;
                                    u32 t109 = __atomic_sub_fetch((u32*)((u8*)v216 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m252 = t109;
                                    if (!((s32)m252 > (s32)0x0u)) {
                                        u64 v217 = At<u64>(frame, 0x68);
                                        u64 v218 = At<u64>((void*)v217, 0x0);
                                        u64 v219 = At<u64>((void*)v218, 0x8);
                                        ((void (*)(u64, u64))v219)(v217, 0x0);
                                    }
                                }
                            }
                        }
                    } else {
                        if (m10 == 0xDD3132F4u) {
                            u32 v220 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x60) = 0x0;
                            u32 m258;
                            if (v220 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
                                u32 v221 = (u32)At<u8>(frame, 0x60);
                                m258 = v221;
                            } else {
                                u64 v222 = At<u64>(a1, 0x20);
                                u64 v223 = At<u64>(a1, 0x8);
                                u64 t112 = (u64)((u8*)v222) + v223;
                                u32 v224 = (u32)At<u8>((void*)t112, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v223 + 0x1;
                                u64 v225 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v225 + 0x1;
                                m258 = v224;
                            }
                            u32 t113 = (u32)((m258 != 0x0u) ? 1 : 0);
                            self->mUnk12E = (u8)t113;
                        } else {
                            if (m10 == 0xE24069F7u) {
                                u32 v226 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x60) = 0x0;
                                u32 m261;
                                u32 m262;
                                if (v226 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                                    u32 v227 = At<u32>(frame, 0x60);
                                    u32 v228 = At<u32>(a1, 0x38);
                                    m261 = v228;
                                    m262 = v227;
                                } else {
                                    u64 v229 = At<u64>(a1, 0x20);
                                    u64 v230 = At<u64>(a1, 0x8);
                                    u64 t114 = (u64)((u8*)v229) + v230;
                                    u32 v231 = At<u32>((void*)t114, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v230 + 0x4;
                                    u64 v232 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v232 + 0x4;
                                    m261 = m13;
                                    m262 = v231;
                                }
                                u32 m263;
                                if (m261 == 0) {
                                    u32 t115 = (u32)__builtin_bswap32(m262);
                                    m263 = t115;
                                } else {
                                    m263 = m262;
                                }
                                self->mUnk11C = m263;
                            } else {
                                if (m10 != 0xE572806Bu) {
                                    u64 v233 = At<u64>(a1, 0x8);
                                    if (m15 != 0) {
                                        u64 v234 = At<u64>(a1, 0x10);
                                        u64 l13 = (u64)m15;
                                        u64 l14 = v233;
                                        for (;;) {
                                            u64 t116 = (u64)(v234 - l14);
                                            u64 t117 = (u64)((l13 < t116) ? l13 : t116);
                                            if (t117 == 0) {
                                                u64 v235 = At<u64>(a1, 0x0);
                                                u64 v236 = At<u64>((void*)v235, 0x20);
                                                u64 r33 = ((u64 (*)(void*, u64))v236)(a1, l13);
                                                if ((((u32)r33 >> 0) & 1) != 0) {
                                                    u64 v237 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l14;
                                                    u64 t118 = (u64)(v237 + (u64)m15);
                                                    At<u64>(a1, 0x30) = t118;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t119 = (u64)(t117 + l14);
                                                u64 t120 = (u64)(l13 - t117);
                                                if (l13 == t117) {
                                                    u64 v238 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t119;
                                                    u64 t121 = (u64)(v238 + (u64)m15);
                                                    At<u64>(a1, 0x30) = t121;
                                                    break;
                                                } else {
                                                    u64 nl13 = t120;
                                                    u64 nl14 = t119;
                                                    l13 = nl13;
                                                    l14 = nl14;
                                                    continue;
                                                }
                                            }
                                        }
                                    } else {
                                        u64 v239 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v233;
                                        u64 t122 = (u64)(v239 + (u64)m15);
                                        At<u64>(a1, 0x30) = t122;
                                    }
                                } else {
                                    u32 v240 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x60) = 0x0;
                                    u32 m272;
                                    u32 m273;
                                    if (v240 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                                        u32 v241 = At<u32>(frame, 0x60);
                                        u32 v242 = At<u32>(a1, 0x38);
                                        m272 = v242;
                                        m273 = v241;
                                    } else {
                                        u64 v243 = At<u64>(a1, 0x20);
                                        u64 v244 = At<u64>(a1, 0x8);
                                        u64 t123 = (u64)((u8*)v243) + v244;
                                        u32 v245 = At<u32>((void*)t123, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v244 + 0x4;
                                        u64 v246 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v246 + 0x4;
                                        m272 = m13;
                                        m273 = v245;
                                    }
                                    u32 m274;
                                    if (m272 == 0) {
                                        u32 t124 = (u32)__builtin_bswap32(m273);
                                        m274 = t124;
                                    } else {
                                        m274 = m273;
                                    }
                                    self->mUnk114 = m274;
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)m10 <= (s32)0x24A29783u) {
                        if (m10 == 0x9C1CD93u) {
                            u32 v247 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x60) = 0x0;
                            u32 m287;
                            if (v247 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
                                u32 v248 = (u32)At<u8>(frame, 0x60);
                                m287 = v248;
                            } else {
                                u64 v249 = At<u64>(a1, 0x20);
                                u64 v250 = At<u64>(a1, 0x8);
                                u64 t125 = (u64)((u8*)v249) + v250;
                                u32 v251 = (u32)At<u8>((void*)t125, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v250 + 0x1;
                                u64 v252 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v252 + 0x1;
                                m287 = v251;
                            }
                            u32 t126 = (u32)((m287 != 0x0u) ? 1 : 0);
                            self->mUnk129 = (u8)t126;
                        } else {
                            if (m10 == 0xA33E5F7u) {
                                u32 v253 = self->mUnk48;
                                At<u32>(frame, 0x60) = 0x0;
                                u32 v254 = (u32)At<u8>(a1, 0x29);
                                u32 m291;
                                u32 m290;
                                u64 m288;
                                u64 m289;
                                if (v254 == 0) {
                                    Pair2 p36 = Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                                    u64 r36 = p36.x;
                                    u64 y36 = p36.y;
                                    u32 v255 = At<u32>(frame, 0x60);
                                    u32 v256 = At<u32>(a1, 0x38);
                                    m291 = v256;
                                    m290 = v255;
                                    m288 = r36;
                                    m289 = y36;
                                } else {
                                    u64 v257 = At<u64>(a1, 0x20);
                                    u64 v258 = At<u64>(a1, 0x8);
                                    u64 t127 = (u64)((u8*)v257) + v258;
                                    u32 v259 = At<u32>((void*)t127, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v258 + 0x4;
                                    u64 v260 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v260 + 0x4;
                                    m291 = m13;
                                    m290 = v259;
                                    m288 = m11;
                                    m289 = m12;
                                }
                                u32 m292;
                                if (m291 == 0) {
                                    u32 t128 = (u32)__builtin_bswap32(m290);
                                    m292 = t128;
                                } else {
                                    m292 = m290;
                                }
                                u64 m323;
                                void* m325;
                                if (m292 == v253) {
                                    m323 = m288;
                                    m325 = a2;
                                } else {
                                    u64 v261 = At<u64>(a2, 0x0);
                                    u64 v262 = self->mUnk50;
                                    At<u64>(frame, 0x60) = v261;
                                    At<u64>(frame, 0x68) = 0x0;
                                    u32 v263 = self->mUnk48;
                                    At<u64>(frame, 0x90) = v261;
                                    At<void*>(frame, 0x98) = (frame + 0x90);
                                    u64 v264 = At<u64>(frame, 0x50);
                                    u64 v265 = At<u64>(frame, 0x8);
                                    At<u64>((void*)v265, 0x0) = 0x0;
                                    At<u64>((void*)v265, 0x8) = 0x0;
                                    u32 m312;
                                    u64 m311;
                                    u64 m309;
                                    u64 m310;
                                    if ((u64)(u64)((frame + 0x60)) == v264) {
                                        m312 = v263;
                                        m311 = v262;
                                        m309 = m288;
                                        m310 = m289;
                                    } else {
                                        u64 m301;
                                        u64 m299;
                                        u64 m300;
                                        if (v263 != 0) {
                                            u64 t129 = (u64)(s32)v263;
                                            u64 t130 = (u64)(v262 + (t129 << 4));
                                            u64 m297;
                                            u64 m298;
                                            u64 l15 = m288;
                                            u64 l16 = m289;
                                            u64 l17 = v262;
                                            for (;;) {
                                                u64 v266 = At<u64>((void*)l17, 0x8);
                                                u32 m294;
                                                u32 t132 = __atomic_sub_fetch((u32*)((u8*)v266 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m294 = t132;
                                                u64 m295;
                                                u64 m296;
                                                if ((s32)m294 <= (s32)0x0u) {
                                                    u64 v267 = At<u64>((void*)l17, 0x8);
                                                    u64 v268 = At<u64>((void*)v267, 0x0);
                                                    u64 v269 = At<u64>((void*)v268, 0x8);
                                                    Pair2 p37 = ((Pair2 (*)(u64))v269)(v267);
                                                    u64 r37 = p37.x;
                                                    u64 y37 = p37.y;
                                                    m295 = r37;
                                                    m296 = y37;
                                                } else {
                                                    m295 = l15;
                                                    m296 = l16;
                                                }
                                                if ((u64)((u64)l17 + 0x10) == t130) {
                                                    m297 = m295;
                                                    m298 = m296;
                                                    break;
                                                } else {
                                                    u64 nl15 = m295;
                                                    u64 nl16 = m296;
                                                    u64 nl17 = (u64)((u64)l17 + 0x10);
                                                    l15 = nl15;
                                                    l16 = nl16;
                                                    l17 = nl17;
                                                    continue;
                                                }
                                            }
                                            u64 v270 = self->mUnk50;
                                            m301 = v270;
                                            m299 = m297;
                                            m300 = m298;
                                        } else {
                                            m301 = v262;
                                            m299 = m288;
                                            m300 = m289;
                                        }
                                        self->mUnk48 = 0x0;
                                        u64 m306;
                                        u64 m307;
                                        if (m301 == 0) {
                                            m306 = m299;
                                            m307 = m300;
                                        } else {
                                            u64 v271 = self->mUnk40;
                                            u64 m304;
                                            u64 m305;
                                            if (v271 != m301) {
                                                u64 v272 = At<u64>(G_710182C348, 0x10);
                                                u64 v273 = At<u64>(G_710182C348, 0);
                                                u64 t135 = (u64)(m301 - v273);
                                                u64 t136 = (u64)(t135 >> 17);
                                                u64 t137 = (u64)(t136 & 0x7FFFFFFFFFF8ull);
                                                u64 t138 = (u64)((u8*)v272) + t137;
                                                u64 v274 = At<u64>((void*)t138, 0x0);
                                                u64 v275 = At<u64>(G_710182C368, 0);
                                                u64 t139 = (u64)((v274 == 0x0ull) ? v275 : v274);
                                                u64 m302;
                                                u64 m303;
                                                if (t139 == 0) {
                                                    m302 = t139;
                                                    m303 = m300;
                                                } else {
                                                    u64 v276 = At<u64>((void*)t139, 0x0);
                                                    u64 v277 = At<u64>((void*)v276, 0x30);
                                                    Pair2 p38 = ((Pair2 (*)(u64, u64))v277)(t139, m301);
                                                    u64 r38 = p38.x;
                                                    u64 y38 = p38.y;
                                                    m302 = r38;
                                                    m303 = y38;
                                                }
                                                m304 = m302;
                                                m305 = m303;
                                            } else {
                                                m304 = m299;
                                                m305 = m300;
                                            }
                                            m306 = m304;
                                            m307 = m305;
                                        }
                                        u64 v278 = At<u64>(frame, 0x60);
                                        u64 v279 = At<u64>(frame, 0x68);
                                        self->mUnk38 = v278;
                                        self->mUnk40 = 0x0;
                                        if (v279 != 0) {
                                            u64 m308;
                                            if (v279 == (u64)(u64)((frame + 0x60))) {
                                                u64 v280 = At<u64>(frame, 0x50);
                                                m308 = v280;
                                            } else {
                                                At<void*>(frame, 0x68) = (frame + 0x60);
                                                m308 = v279;
                                            }
                                            self->mUnk40 = m308;
                                        } else {
                                            At<void*>(frame, 0x68) = (frame + 0x60);
                                        }
                                        u32 v281 = At<u32>(frame, 0x70);
                                        u32 v282 = At<u32>(frame, 0x74);
                                        self->mUnk48 = v281;
                                        self->mUnk4C = v282;
                                        u64 v283 = At<u64>(frame, 0x78);
                                        self->mUnk50 = v283;
                                        m312 = v281;
                                        m311 = v283;
                                        m309 = m306;
                                        m310 = m307;
                                    }
                                    if (m312 != 0) {
                                        u64 t140 = (u64)(m311 + ((u64)(s32)m312 << 4));
                                        u64 l18 = m309;
                                        u64 l19 = m310;
                                        u64 l20 = m311;
                                        for (;;) {
                                            u64 v284 = At<u64>((void*)l20, 0x8);
                                            u32 m315;
                                            u32 t142 = __atomic_sub_fetch((u32*)((u8*)v284 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m315 = t142;
                                            u64 m316;
                                            u64 m317;
                                            if ((s32)m315 <= (s32)0x0u) {
                                                u64 v285 = At<u64>((void*)l20, 0x8);
                                                u64 v286 = At<u64>((void*)v285, 0x0);
                                                u64 v287 = At<u64>((void*)v286, 0x8);
                                                Pair2 p39 = ((Pair2 (*)(u64))v287)(v285);
                                                u64 r39 = p39.x;
                                                u64 y39 = p39.y;
                                                m316 = r39;
                                                m317 = y39;
                                            } else {
                                                m316 = l18;
                                                m317 = l19;
                                            }
                                            if ((u64)((u64)l20 + 0x10) == t140) {
                                                break;
                                            } else {
                                                u64 nl18 = m316;
                                                u64 nl19 = m317;
                                                u64 nl20 = (u64)((u64)l20 + 0x10);
                                                l18 = nl18;
                                                l19 = nl19;
                                                l20 = nl20;
                                                continue;
                                            }
                                        }
                                    }
                                    u64 v288 = At<u64>(frame, 0x50);
                                    self->mUnk48 = 0x0;
                                    u64 r40 = Fn_7100966E2C(v288, (u64)m292);
                                    m323 = r40;
                                    m325 = a2;
                                }
                                if (!(m292 == 0)) {
                                    u64 l21 = m323;
                                    u64 l22 = 0x0;
                                    for (;;) {
                                        u32 v289 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(frame, 0x60) = 0x0;
                                        u32 m328;
                                        if (v289 == 0) {
                                            Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                                            u32 v290 = At<u32>(frame, 0x60);
                                            m328 = v290;
                                        } else {
                                            u64 v291 = At<u64>(a1, 0x20);
                                            u64 v292 = At<u64>(a1, 0x8);
                                            u64 t145 = (u64)((u8*)v291) + v292;
                                            u32 v293 = At<u32>((void*)t145, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v292 + 0x4;
                                            u64 v294 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v294 + 0x4;
                                            m328 = v293;
                                        }
                                        u32 v295 = At<u32>(a1, 0x38);
                                        u32 m329;
                                        if (v295 == 0) {
                                            u32 t146 = (u32)__builtin_bswap32(m328);
                                            m329 = t146;
                                        } else {
                                            m329 = m328;
                                        }
                                        if (m329 == 0) {
                                            At<u64>(frame, 0x60) = 0x0;
                                            At<u64>(frame, 0x68) = v7;
                                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        } else {
                                            new ((frame + 0x60)) Result(Fn_71002EDCB0(a1, (u64)m329, m325));
                                        }
                                        u64 v296 = At<u64>(frame, 0x60);
                                        u64 v297 = At<u64>(frame, 0x68);
                                        __atomic_add_fetch((u32*)((u8*)v297 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u32 v298 = self->mUnk48;
                                        u32 v299 = self->mUnk4C;
                                        u32 m334;
                                        if ((s32)v298 >= (s32)v299) {
                                            u64 v300 = At<u64>(frame, 0x50);
                                            u32 t155 = (u32)(v299 << 1);
                                            u32 t156 = (u32)((v299 == 0x0u) ? 0x4u : t155);
                                            u64 t157 = (u64)(s32)t156;
                                            Fn_7100966E2C(v300, t157);
                                            u32 v301 = self->mUnk48;
                                            m334 = v301;
                                        } else {
                                            m334 = v298;
                                        }
                                        u64 v302 = self->mUnk50;
                                        u32 t158 = (u32)(m334 + 0x1u);
                                        self->mUnk48 = t158;
                                        u64 t159 = (u64)(v302 + ((u64)(s32)m334 << 4));
                                        At<u64>((void*)t159, 0x0) = v296;
                                        At<u64>((void*)t159, 0x8) = v297;
                                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u32 m338;
                                        u32 t165 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m338 = t165;
                                        if ((s32)m338 <= (s32)0x0u) {
                                            u64 v303 = At<u64>((void*)v7, 0x0);
                                            u64 v304 = At<u64>((void*)v303, 0x8);
                                            ((void (*)(u64, u64))v304)(v7, 0x0);
                                        }
                                        u64 v305 = At<u64>(frame, 0x68);
                                        u32 m340;
                                        u32 t169 = __atomic_sub_fetch((u32*)((u8*)v305 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m340 = t169;
                                        if ((s32)m340 <= (s32)0x0u) {
                                            u64 v306 = At<u64>(frame, 0x68);
                                            u64 v307 = At<u64>((void*)v306, 0x0);
                                            u64 v308 = At<u64>((void*)v307, 0x8);
                                            ((void (*)(u64, u64))v308)(v306, 0x0);
                                        }
                                        u32 t172 = (u32)((u32)l22 + 0x1u);
                                        if (t172 != m292) {
                                            l22 = (u64)t172;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            } else {
                                if (m10 != 0x1DE16634u) {
                                    u64 v309 = At<u64>(a1, 0x8);
                                    if (m15 != 0) {
                                        u64 v310 = At<u64>(a1, 0x10);
                                        u64 l23 = (u64)m15;
                                        u64 l24 = v309;
                                        for (;;) {
                                            u64 t173 = (u64)(v310 - l24);
                                            u64 t174 = (u64)((l23 < t173) ? l23 : t173);
                                            if (t174 == 0) {
                                                u64 v311 = At<u64>(a1, 0x0);
                                                u64 v312 = At<u64>((void*)v311, 0x20);
                                                u64 r46 = ((u64 (*)(void*, u64))v312)(a1, l23);
                                                if ((((u32)r46 >> 0) & 1) != 0) {
                                                    u64 v313 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l24;
                                                    u64 t175 = (u64)(v313 + (u64)m15);
                                                    At<u64>(a1, 0x30) = t175;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t176 = (u64)(t174 + l24);
                                                u64 t177 = (u64)(l23 - t174);
                                                if (l23 == t174) {
                                                    u64 v314 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t176;
                                                    u64 t178 = (u64)(v314 + (u64)m15);
                                                    At<u64>(a1, 0x30) = t178;
                                                    break;
                                                } else {
                                                    u64 nl23 = t177;
                                                    u64 nl24 = t176;
                                                    l23 = nl23;
                                                    l24 = nl24;
                                                    continue;
                                                }
                                            }
                                        }
                                    } else {
                                        u64 v315 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v309;
                                        u64 t179 = (u64)(v315 + (u64)m15);
                                        At<u64>(a1, 0x30) = t179;
                                    }
                                } else {
                                    u32 v316 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(frame, 0x60) = 0x0;
                                    u32 m353;
                                    if (v316 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
                                        u32 v317 = (u32)At<u8>(frame, 0x60);
                                        m353 = v317;
                                    } else {
                                        u64 v318 = At<u64>(a1, 0x20);
                                        u64 v319 = At<u64>(a1, 0x8);
                                        u64 t180 = (u64)((u8*)v318) + v319;
                                        u32 v320 = (u32)At<u8>((void*)t180, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v319 + 0x1;
                                        u64 v321 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v321 + 0x1;
                                        m353 = v320;
                                    }
                                    u32 t181 = (u32)((m353 != 0x0u) ? 1 : 0);
                                    self->mUnk12A = (u8)t181;
                                }
                            }
                        }
                    } else {
                        if ((s32)m10 > (s32)0x47542C39u) {
                            if (m10 == 0x537D89E5u) {
                                u32 v322 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x60) = 0x0;
                                u32 m363;
                                if (v322 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
                                    u32 v323 = (u32)At<u8>(frame, 0x60);
                                    m363 = v323;
                                } else {
                                    u64 v324 = At<u64>(a1, 0x20);
                                    u64 v325 = At<u64>(a1, 0x8);
                                    u64 t182 = (u64)((u8*)v324) + v325;
                                    u32 v326 = (u32)At<u8>((void*)t182, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v325 + 0x1;
                                    u64 v327 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v327 + 0x1;
                                    m363 = v326;
                                }
                                u32 t183 = (u32)((m363 != 0x0u) ? 1 : 0);
                                self->mUnk12D = (u8)t183;
                            } else {
                                if (m10 != 0x47542C3Au) {
                                    u64 v328 = At<u64>(a1, 0x8);
                                    if (m15 != 0) {
                                        u64 v329 = At<u64>(a1, 0x10);
                                        u64 l25 = (u64)m15;
                                        u64 l26 = v328;
                                        for (;;) {
                                            u64 t184 = (u64)(v329 - l26);
                                            u64 t185 = (u64)((l25 < t184) ? l25 : t184);
                                            if (t185 == 0) {
                                                u64 v330 = At<u64>(a1, 0x0);
                                                u64 v331 = At<u64>((void*)v330, 0x20);
                                                u64 r49 = ((u64 (*)(void*, u64))v331)(a1, l25);
                                                if ((((u32)r49 >> 0) & 1) != 0) {
                                                    u64 v332 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l26;
                                                    u64 t186 = (u64)(v332 + (u64)m15);
                                                    At<u64>(a1, 0x30) = t186;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t187 = (u64)(t185 + l26);
                                                u64 t188 = (u64)(l25 - t185);
                                                if (l25 == t185) {
                                                    u64 v333 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t187;
                                                    u64 t189 = (u64)(v333 + (u64)m15);
                                                    At<u64>(a1, 0x30) = t189;
                                                    break;
                                                } else {
                                                    u64 nl25 = t188;
                                                    u64 nl26 = t187;
                                                    l25 = nl25;
                                                    l26 = nl26;
                                                    continue;
                                                }
                                            }
                                        }
                                    } else {
                                        u64 v334 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v328;
                                        u64 t190 = (u64)(v334 + (u64)m15);
                                        At<u64>(a1, 0x30) = t190;
                                    }
                                } else {
                                    Fn_ReadKeyList1E2D58((frame + 0x60), a1, 0x0);
                                    u64 v335 = At<u64>(frame, 0x30);
                                    if ((u64)(u64)((frame + 0x60)) == v335) {
                                        u64 v336 = At<u64>(frame, 0x58);
                                        u64 v337 = At<u64>(frame, 0x78);
                                        u64 v338 = At<u64>(frame, 0x68);
                                        u64 v339 = At<u64>(frame, 0x10);
                                        u64 v340 = At<u64>((void*)v336, 0x0);
                                        At<u64>((void*)v339, 0x0) = v340;
                                        u32 v341 = At<u32>((void*)v336, 0x7);
                                        At<u32>((void*)v339, 0x7) = v341;
                                        if (!(v338 == v337)) {
                                            if (!(v337 == 0)) {
                                                u64 v342 = At<u64>(G_710182C348, 0x10);
                                                u64 v343 = At<u64>(G_710182C348, 0);
                                                u64 t191 = (u64)(v337 - v343);
                                                u64 t192 = (u64)(t191 >> 17);
                                                u64 t193 = (u64)(t192 & 0x7FFFFFFFFFF8ull);
                                                u64 t194 = (u64)((u8*)v342) + t193;
                                                u64 v344 = At<u64>((void*)t194, 0x0);
                                                u64 v345 = At<u64>(G_710182C368, 0);
                                                u64 t195 = (u64)((v344 == 0x0ull) ? v345 : v344);
                                                if (!(t195 == 0)) {
                                                    u64 v346 = At<u64>((void*)t195, 0x0);
                                                    u64 v347 = At<u64>((void*)v346, 0x30);
                                                    ((void (*)(u64, u64))v347)(t195, v337);
                                                }
                                            }
                                        }
                                    } else {
                                        u64 v348 = self->mUnk20;
                                        self->mUnk18 = 0x0;
                                        if (!(v348 == 0)) {
                                            u64 v349 = self->mUnk10;
                                            if (v349 != v348) {
                                                u64 v350 = At<u64>(G_710182C348, 0x10);
                                                u64 v351 = At<u64>(G_710182C348, 0);
                                                u64 t196 = (u64)(v348 - v351);
                                                u64 t197 = (u64)(t196 >> 17);
                                                u64 t198 = (u64)(t197 & 0x7FFFFFFFFFF8ull);
                                                u64 t199 = (u64)((u8*)v350) + t198;
                                                u64 v352 = At<u64>((void*)t199, 0x0);
                                                u64 v353 = At<u64>(G_710182C368, 0);
                                                u64 t200 = (u64)((v352 == 0x0ull) ? v353 : v352);
                                                if (!(t200 == 0)) {
                                                    u64 v354 = At<u64>((void*)t200, 0x0);
                                                    u64 v355 = At<u64>((void*)v354, 0x30);
                                                    ((void (*)(u64, u64))v355)(t200, v348);
                                                }
                                            }
                                        }
                                        u64 v356 = At<u64>(frame, 0x60);
                                        u64 v357 = At<u64>(frame, 0x68);
                                        self->mUnk08 = v356;
                                        self->mUnk10 = 0x0;
                                        if (v357 != 0) {
                                            u64 m406;
                                            if (v357 == (u64)(u64)((frame + 0x60))) {
                                                u64 v358 = At<u64>(frame, 0x30);
                                                m406 = v358;
                                            } else {
                                                At<void*>(frame, 0x68) = (frame + 0x60);
                                                m406 = v357;
                                            }
                                            self->mUnk10 = m406;
                                        } else {
                                            At<void*>(frame, 0x68) = (frame + 0x60);
                                        }
                                        u32 v359 = At<u32>(frame, 0x70);
                                        u32 v360 = At<u32>(frame, 0x74);
                                        self->mUnk18 = v359;
                                        self->mUnk1C = v360;
                                        u64 v361 = At<u64>(frame, 0x58);
                                        u64 v362 = At<u64>(frame, 0x78);
                                        u64 v363 = At<u64>((void*)v361, 0x0);
                                        u64 v364 = At<u64>(frame, 0x10);
                                        self->mUnk20 = v362;
                                        u32 v365 = At<u32>((void*)v361, 0x7);
                                        At<u64>((void*)v364, 0x0) = v363;
                                        At<u32>((void*)v364, 0x7) = v365;
                                    }
                                }
                            }
                        } else {
                            if (m10 == 0x24A29784u) {
                                Fn_ReadKeyList1E2D58((frame + 0x60), a1, 0x0);
                                u64 v366 = At<u64>(frame, 0x48);
                                if ((u64)(u64)((frame + 0x60)) == v366) {
                                    u64 v367 = At<u64>(frame, 0x58);
                                    u64 v368 = At<u64>(frame, 0x28);
                                    u64 v369 = At<u64>(frame, 0x78);
                                    u64 v370 = At<u64>(frame, 0x68);
                                    u64 v371 = At<u64>((void*)v367, 0x0);
                                    At<u64>((void*)v368, 0x0) = v371;
                                    u32 v372 = At<u32>((void*)v367, 0x7);
                                    At<u32>((void*)v368, 0x7) = v372;
                                    if (!(v370 == v369)) {
                                        if (!(v369 == 0)) {
                                            u64 v373 = At<u64>(G_710182C348, 0x10);
                                            u64 v374 = At<u64>(G_710182C348, 0);
                                            u64 t201 = (u64)(v369 - v374);
                                            u64 t202 = (u64)(t201 >> 17);
                                            u64 t203 = (u64)(t202 & 0x7FFFFFFFFFF8ull);
                                            u64 t204 = (u64)((u8*)v373) + t203;
                                            u64 v375 = At<u64>((void*)t204, 0x0);
                                            u64 v376 = At<u64>(G_710182C368, 0);
                                            u64 t205 = (u64)((v375 == 0x0ull) ? v376 : v375);
                                            if (!(t205 == 0)) {
                                                u64 v377 = At<u64>((void*)t205, 0x0);
                                                u64 v378 = At<u64>((void*)v377, 0x30);
                                                ((void (*)(u64, u64))v378)(t205, v369);
                                            }
                                        }
                                    }
                                } else {
                                    u64 v379 = self->mUnkE0;
                                    self->mUnkD8 = 0x0;
                                    if (!(v379 == 0)) {
                                        u64 v380 = self->mUnkD0;
                                        if (v380 != v379) {
                                            u64 v381 = At<u64>(G_710182C348, 0x10);
                                            u64 v382 = At<u64>(G_710182C348, 0);
                                            u64 t206 = (u64)(v379 - v382);
                                            u64 t207 = (u64)(t206 >> 17);
                                            u64 t208 = (u64)(t207 & 0x7FFFFFFFFFF8ull);
                                            u64 t209 = (u64)((u8*)v381) + t208;
                                            u64 v383 = At<u64>((void*)t209, 0x0);
                                            u64 v384 = At<u64>(G_710182C368, 0);
                                            u64 t210 = (u64)((v383 == 0x0ull) ? v384 : v383);
                                            if (!(t210 == 0)) {
                                                u64 v385 = At<u64>((void*)t210, 0x0);
                                                u64 v386 = At<u64>((void*)v385, 0x30);
                                                ((void (*)(u64, u64))v386)(t210, v379);
                                            }
                                        }
                                    }
                                    u64 v387 = At<u64>(frame, 0x60);
                                    u64 v388 = At<u64>(frame, 0x68);
                                    self->mUnkC8 = v387;
                                    self->mUnkD0 = 0x0;
                                    if (v388 != 0) {
                                        u64 m456;
                                        if (v388 == (u64)(u64)((frame + 0x60))) {
                                            u64 v389 = At<u64>(frame, 0x48);
                                            m456 = v389;
                                        } else {
                                            At<void*>(frame, 0x68) = (frame + 0x60);
                                            m456 = v388;
                                        }
                                        self->mUnkD0 = m456;
                                    } else {
                                        At<void*>(frame, 0x68) = (frame + 0x60);
                                    }
                                    u32 v390 = At<u32>(frame, 0x70);
                                    u32 v391 = At<u32>(frame, 0x74);
                                    self->mUnkD8 = v390;
                                    self->mUnkDC = v391;
                                    u64 v392 = At<u64>(frame, 0x58);
                                    u64 v393 = At<u64>(frame, 0x78);
                                    u64 v394 = At<u64>((void*)v392, 0x0);
                                    u64 v395 = At<u64>(frame, 0x28);
                                    self->mUnkE0 = v393;
                                    u32 v396 = At<u32>((void*)v392, 0x7);
                                    At<u64>((void*)v395, 0x0) = v394;
                                    At<u32>((void*)v395, 0x7) = v396;
                                }
                            } else {
                                if (m10 != 0x40D971AFu) {
                                    u64 v397 = At<u64>(a1, 0x8);
                                    if (m15 != 0) {
                                        u64 v398 = At<u64>(a1, 0x10);
                                        u64 l27 = (u64)m15;
                                        u64 l28 = v397;
                                        for (;;) {
                                            u64 t211 = (u64)(v398 - l28);
                                            u64 t212 = (u64)((l27 < t211) ? l27 : t211);
                                            if (t212 == 0) {
                                                u64 v399 = At<u64>(a1, 0x0);
                                                u64 v400 = At<u64>((void*)v399, 0x20);
                                                u64 r56 = ((u64 (*)(void*, u64))v400)(a1, l27);
                                                if ((((u32)r56 >> 0) & 1) != 0) {
                                                    u64 v401 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l28;
                                                    u64 t213 = (u64)(v401 + (u64)m15);
                                                    At<u64>(a1, 0x30) = t213;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t214 = (u64)(t212 + l28);
                                                u64 t215 = (u64)(l27 - t212);
                                                if (l27 == t212) {
                                                    u64 v402 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t214;
                                                    u64 t216 = (u64)(v402 + (u64)m15);
                                                    At<u64>(a1, 0x30) = t216;
                                                    break;
                                                } else {
                                                    u64 nl27 = t215;
                                                    u64 nl28 = t214;
                                                    l27 = nl27;
                                                    l28 = nl28;
                                                    continue;
                                                }
                                            }
                                        }
                                    } else {
                                        u64 v403 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v397;
                                        u64 t217 = (u64)(v403 + (u64)m15);
                                        At<u64>(a1, 0x30) = t217;
                                    }
                                } else {
                                    u32 v404 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x60) = 0x0;
                                    u32 m472;
                                    u32 m473;
                                    if (v404 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                                        u32 v405 = At<u32>(frame, 0x60);
                                        u32 v406 = At<u32>(a1, 0x38);
                                        m472 = v406;
                                        m473 = v405;
                                    } else {
                                        u64 v407 = At<u64>(a1, 0x20);
                                        u64 v408 = At<u64>(a1, 0x8);
                                        u64 t218 = (u64)((u8*)v407) + v408;
                                        u32 v409 = At<u32>((void*)t218, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v408 + 0x4;
                                        u64 v410 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v410 + 0x4;
                                        m472 = m13;
                                        m473 = v409;
                                    }
                                    u32 m474;
                                    if (m472 == 0) {
                                        u32 t219 = (u32)__builtin_bswap32(m473);
                                        m474 = t219;
                                    } else {
                                        m474 = m473;
                                    }
                                    self->mUnkF8 = m474;
                                }
                            }
                        }
                    }
                }
            }
            u32 t220 = (u32)((u32)l2 + 0x1u);
            if (t220 != t2) {
                l2 = (u64)t220;
                continue;
            } else {
                break;
            }
        }
    }
}
