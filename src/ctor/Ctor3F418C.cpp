// Status M (gen_ctor draft): equiv --real --no-step-in over tools/synth/Read3F418C.py: REAL-EQUAL in 96 states,
// 74 % / 75 % covered (the paths with filled lists and the key list copy stay unseen); 17 of 19 executed mutants
// caught. Generated inputs: 0 different at 52 %. 0xAA0 vs 0xA78 bytes.
// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Pair2 Fn_71003F4DC8(u64, u64) __asm__("Fn_71003F4DC8");
Pair2 Fn_71003F4FA0(void*, void*, void*) __asm__("Fn_71003F4FA0");
Pair2 Fn_7100428BB0(u64, void*, void*) __asm__("Fn_7100428BB0");
Pair2 Fn_CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadKeyList1E2D58(void*, void*, u32) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");
Pair2 Fn_ReadProperty(void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
Pair2 Fn_ReadProps3F4C04(u64, void*, void*) __asm__("_Z15ReadProps3F4C04P11Props3F4C04R12CInputStreamRK14LooseDataScope");
Pair2 Fn_ReadU32x4(void*, void*) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Obj3F418C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    u64 mUnk70;  // 0x70
    u8 mPad78[0x30];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u32 mUnkBC;  // 0xBC
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x20];
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x4];
    u8 mUnkF8;  // 0xF8
    u8 mUnkF9;  // 0xF9
    u8 mUnkFA;  // 0xFA
};

void Fn_71003F418C(Obj3F418C* self, u8* a1, u8* a2) __asm__("Fn_71003F418C");

// 0x71003F418C
void Fn_71003F418C(Obj3F418C* self, u8* a1, u8* a2) {
    // frame: entry sp - 0xD0
    alignas(16) u8 frame[0xD0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x30) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0);
        u64 y0 = p0.y;
        u32 v1 = (u32)At<u16>(frame, 0x30);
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
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    if (!(t2 == 0)) {
        At<void*>(frame, 0x10) = (u8*)self + 0xC8;
        At<void*>(frame, 0x18) = (u8*)self + 0xD8;
        At<void*>(frame, 0x20) = (u8*)self + 0xA8;
        At<void*>(frame, 0x8) = (frame + 0x40);
        u64 v7 = At<u64>(G_7101822E08, 0);
        At<u32>(frame, 0x2C) = t2;
        u64 l2 = 0x2987FC47;
        u64 l3 = (u64)t2;
        u64 l4 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x30) = 0x0;
            u32 m9;
            if (v8 == 0) {
                Pair2 p1 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                u64 y1 = p1.y;
                u32 v9 = At<u32>(frame, 0x30);
                m9 = v9;
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m9 = v12;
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
            At<u16>(frame, 0x30) = 0x0;
            u32 m13;
            u32 m14;
            if (v15 == 0) {
                Pair2 p2 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0);
                u64 y2 = p2.y;
                u32 v16 = (u32)At<u16>(frame, 0x30);
                u32 v17 = At<u32>(a1, 0x38);
                m13 = v17;
                m14 = v16;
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
            }
            u32 m15;
            if (m13 == 0) {
                u32 t6 = (u32)(u32)(((m14 >> 8) & 0x00FF00FF) | ((m14 & 0x00FF00FF) << 8));
                m15 = t6;
            } else {
                m15 = m14;
            }
            u64 m251;
            u64 m250;
            if ((s32)m10 > (s32)(u32)l2) {
                u64 m109;
                if ((s32)m10 > (s32)0x5BDE4FE8u) {
                    u64 m83;
                    if (m10 == 0x5BDE4FE9u) {
                        u32 v22 = self->mUnkB8;
                        At<u32>(frame, 0x30) = 0x0;
                        u32 v23 = (u32)At<u8>(a1, 0x29);
                        u32 m19;
                        u32 m18;
                        if (v23 == 0) {
                            Pair2 p3 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                            u64 y3 = p3.y;
                            u32 v24 = At<u32>(frame, 0x30);
                            u32 v25 = At<u32>(a1, 0x38);
                            m19 = v25;
                            m18 = v24;
                        } else {
                            u64 v26 = At<u64>(a1, 0x20);
                            u64 v27 = At<u64>(a1, 0x8);
                            u64 t7 = (u64)((u8*)v26) + v27;
                            u32 v28 = At<u32>((void*)t7, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v27 + 0x4;
                            u64 v29 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v29 + 0x4;
                            m19 = m13;
                            m18 = v28;
                        }
                        u32 m20;
                        if (m19 == 0) {
                            u32 t8 = (u32)__builtin_bswap32(m18);
                            m20 = t8;
                        } else {
                            m20 = m18;
                        }
                        void* m54;
                        u64 m56;
                        if (m20 == v22) {
                            m54 = a2;
                            m56 = l3;
                        } else {
                            u64 v30 = At<u64>(a2, 0x0);
                            u64 v31 = self->mUnkC0;
                            At<u64>(frame, 0x60) = v30;
                            At<void*>(frame, 0x68) = (frame + 0x60);
                            u64 v32 = At<u64>(frame, 0x20);
                            u32 v33 = self->mUnkB8;
                            u64 v34 = At<u64>(frame, 0x8);
                            At<u64>(frame, 0x30) = v30;
                            At<u64>(frame, 0x38) = 0x0;
                            At<u64>((void*)v34, 0x0) = 0x0;
                            At<u64>((void*)v34, 0x8) = 0x0;
                            u32 m41;
                            u64 m40;
                            if ((u8*)((frame + 0x30)) == (u8*)v32) {
                                m41 = v33;
                                m40 = v31;
                            } else {
                                u64 m29;
                                if (v33 != 0) {
                                    u64 t9 = (u64)(s32)v33;
                                    u64 t10 = (u64)(v31 + (u64)(s64)(s32)(u32)t9 * (u64)(s64)(s32)0x28u);
                                    u64 l7 = v31;
                                    for (;;) {
                                        u64 v35 = At<u64>((void*)l7, 0x20);
                                        u32 m22;
                                        u32 t12 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m22 = t12;
                                        if ((s32)m22 <= (s32)0x0u) {
                                            u64 v36 = At<u64>((void*)l7, 0x20);
                                            u64 v37 = At<u64>((void*)v36, 0x0);
                                            u64 v38 = At<u64>((void*)v37, 0x8);
                                            Pair2 p4 = ((Pair2 (*)(u64))v38)(v36);
                                            u64 y4 = p4.y;
                                        }
                                        if ((u8*)((u64)l7 + 0x28) == (u8*)t10) {
                                            break;
                                        } else {
                                            u64 nl7 = (u64)((u64)l7 + 0x28);
                                            l7 = nl7;
                                            continue;
                                        }
                                    }
                                    u64 v39 = self->mUnkC0;
                                    m29 = v39;
                                } else {
                                    m29 = v31;
                                }
                                self->mUnkB8 = 0x0;
                                if (!(m29 == 0)) {
                                    u64 v40 = self->mUnkB0;
                                    if ((u8*)v40 != (u8*)m29) {
                                        HeapFree((void*)m29);
                                    }
                                }
                                u64 v47 = At<u64>(frame, 0x30);
                                u64 v48 = At<u64>(frame, 0x38);
                                self->mUnkA8 = v47;
                                self->mUnkB0 = 0x0;
                                if (v48 != 0) {
                                    u64 m36;
                                    if (v48 == (u64)(u64)((frame + 0x30))) {
                                        u64 v49 = At<u64>(frame, 0x20);
                                        m36 = v49;
                                    } else {
                                        At<void*>(frame, 0x38) = (frame + 0x30);
                                        m36 = v48;
                                    }
                                    self->mUnkB0 = m36;
                                } else {
                                    At<void*>(frame, 0x38) = (frame + 0x30);
                                }
                                u32 v50 = At<u32>(frame, 0x40);
                                u32 v51 = At<u32>(frame, 0x44);
                                self->mUnkB8 = v50;
                                self->mUnkBC = v51;
                                u64 v52 = At<u64>(frame, 0x48);
                                self->mUnkC0 = v52;
                                m41 = v50;
                                m40 = v52;
                            }
                            if (m41 != 0) {
                                u64 t20 = (u64)(m40 + (u64)(s64)(s32)m41 * (u64)(s64)(s32)0x28u);
                                u64 l10 = m40;
                                for (;;) {
                                    u64 v53 = At<u64>((void*)l10, 0x20);
                                    u32 m44;
                                    u32 t22 = __atomic_sub_fetch((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m44 = t22;
                                    if ((s32)m44 <= (s32)0x0u) {
                                        u64 v54 = At<u64>((void*)l10, 0x20);
                                        u64 v55 = At<u64>((void*)v54, 0x0);
                                        u64 v56 = At<u64>((void*)v55, 0x8);
                                        Pair2 p6 = ((Pair2 (*)(u64))v56)(v54);
                                        u64 y6 = p6.y;
                                    }
                                    if ((u8*)((u64)l10 + 0x28) == (u8*)t20) {
                                        break;
                                    } else {
                                        u64 nl10 = (u64)((u64)l10 + 0x28);
                                        l10 = nl10;
                                        continue;
                                    }
                                }
                            }
                            u64 v57 = At<u64>(frame, 0x20);
                            self->mUnkB8 = 0x0;
                            Pair2 p7 = Fn_71003F4DC8(v57, (u64)m20);
                            u64 y7 = p7.y;
                            u32 v58 = At<u32>(frame, 0x2C);
                            m54 = a2;
                            m56 = (u64)v58;
                        }
                        if (!(m20 == 0)) {
                            u64 l13 = 0x0;
                            for (;;) {
                                u32 v59 = self->mUnkB8;
                                u32 v60 = self->mUnkBC;
                                u32 m59;
                                if ((s32)v59 >= (s32)v60) {
                                    u64 v61 = At<u64>(frame, 0x20);
                                    u32 t25 = (u32)(v60 << 1);
                                    u32 t26 = (u32)((v60 == 0x0u) ? 0x4u : t25);
                                    u64 t27 = (u64)(s32)t26;
                                    Fn_71003F4DC8(v61, t27);
                                    u32 v62 = self->mUnkB8;
                                    m59 = v62;
                                } else {
                                    m59 = v59;
                                }
                                u32 t28 = (u32)(m59 + 0x1u);
                                u64 v63 = At<u64>(G_71013CB294, 0);
                                u64 v64 = At<u64>(G_71013CB294, 0x8);
                                self->mUnkB8 = t28;
                                u64 v65 = self->mUnkC0;
                                u32 v66 = At<u32>(G_71013CB294, 0x10);
                                u64 t29 = (u64)(v65 + (u64)(s64)(s32)m59 * (u64)(s64)(s32)0x28u);
                                At<u32>((void*)t29, 0x10) = v66;
                                At<u64>((void*)t29, 0x0) = v63;
                                At<u64>((void*)t29, 0x8) = v64;
                                At<u64>((void*)t29, 0x18) = 0x0;
                                At<u64>((void*)t29, 0x20) = v7;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v67 = self->mUnkC0;
                                u64 v68 = (u64)(s32)self->mUnkB8;
                                u64 t34 = (u64)(v67 + (u64)(s64)(s32)(u32)v68 * (u64)(s64)(s32)0x28u);
                                u64 t35 = (u64)(t34 - 0x28ull);
                                Pair2 p9 = Fn_ReadProps3F4C04(t35, a1, m54);
                                u64 y9 = p9.y;
                                u32 t36 = (u32)((u32)l13 + 0x1u);
                                if (t36 != m20) {
                                    u64 nl13 = (u64)t36;
                                    l13 = nl13;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m83 = m56;
                    } else {
                        if (m10 != 0x7CDBA8FAu) {
                            if (m10 != 0x6E5483DBu) {
                                Pair2 p10 = Fn_CInputStream_Skip(a1, (u64)m15);
                                u64 y10 = p10.y;
                            } else {
                                u32 v69 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x30) = 0x0;
                                u32 m74;
                                if (v69 == 0) {
                                    Pair2 p11 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0);
                                    u64 y11 = p11.y;
                                    u32 v70 = (u32)At<u8>(frame, 0x30);
                                    m74 = v70;
                                } else {
                                    u64 v71 = At<u64>(a1, 0x20);
                                    u64 v72 = At<u64>(a1, 0x8);
                                    u64 t37 = (u64)((u8*)v71) + v72;
                                    u32 v73 = (u32)At<u8>((void*)t37, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v72 + 0x1;
                                    u64 v74 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v74 + 0x1;
                                    m74 = v73;
                                }
                                u32 t38 = (u32)((m74 != 0x0u) ? 1 : 0);
                                self->mUnkF9 = (u8)t38;
                            }
                        } else {
                            u64 v75 = At<u64>(frame, 0x10);
                            Pair2 p12 = Fn_7100428BB0(v75, a1, a2);
                            u64 y12 = p12.y;
                        }
                        m83 = l3;
                    }
                    m109 = m83;
                } else {
                    if ((s32)m10 <= (s32)0x2F5C0993u) {
                        if (m10 != 0x2E364621u) {
                            if (m10 != 0x2987FC48u) {
                                Pair2 p13 = Fn_CInputStream_Skip(a1, (u64)m15);
                                u64 y13 = p13.y;
                            } else {
                                Pair2 p14 = Fn_71003F4FA0((u8*)self + 0x88, a1, a2);
                                u64 y14 = p14.y;
                            }
                        } else {
                            u32 v76 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x30) = 0x0;
                            u32 m88;
                            if (v76 == 0) {
                                Pair2 p15 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0);
                                u64 y15 = p15.y;
                                u32 v77 = (u32)At<u8>(frame, 0x30);
                                m88 = v77;
                            } else {
                                u64 v78 = At<u64>(a1, 0x20);
                                u64 v79 = At<u64>(a1, 0x8);
                                u64 t39 = (u64)((u8*)v78) + v79;
                                u32 v80 = (u32)At<u8>((void*)t39, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v79 + 0x1;
                                u64 v81 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v81 + 0x1;
                                m88 = v80;
                            }
                            u32 t40 = (u32)((m88 != 0x0u) ? 1 : 0);
                            self->mUnkFA = (u8)t40;
                        }
                    } else {
                        if (m10 != 0x2F5C0994u) {
                            if (m10 != 0x5A0AB13Eu) {
                                Pair2 p16 = Fn_CInputStream_Skip(a1, (u64)m15);
                                u64 y16 = p16.y;
                            } else {
                                u32 v82 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x30) = 0x0;
                                u32 m93;
                                u32 m94;
                                if (v82 == 0) {
                                    Pair2 p17 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                                    u64 y17 = p17.y;
                                    u32 v83 = At<u32>(frame, 0x30);
                                    u32 v84 = At<u32>(a1, 0x38);
                                    m93 = v84;
                                    m94 = v83;
                                } else {
                                    u64 v85 = At<u64>(a1, 0x20);
                                    u64 v86 = At<u64>(a1, 0x8);
                                    u64 t41 = (u64)((u8*)v85) + v86;
                                    u32 v87 = At<u32>((void*)t41, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v86 + 0x4;
                                    u64 v88 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v88 + 0x4;
                                    m93 = m13;
                                    m94 = v87;
                                }
                                u32 m95;
                                if (m93 == 0) {
                                    u32 t42 = (u32)__builtin_bswap32(m94);
                                    m95 = t42;
                                } else {
                                    m95 = m94;
                                }
                                self->mUnkEC = m95;
                            }
                        } else {
                            u32 v89 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x30) = 0x0;
                            u32 m100;
                            if (v89 == 0) {
                                Pair2 p18 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0);
                                u64 y18 = p18.y;
                                u32 v90 = (u32)At<u8>(frame, 0x30);
                                m100 = v90;
                            } else {
                                u64 v91 = At<u64>(a1, 0x20);
                                u64 v92 = At<u64>(a1, 0x8);
                                u64 t43 = (u64)((u8*)v91) + v92;
                                u32 v93 = (u32)At<u8>((void*)t43, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v92 + 0x1;
                                u64 v94 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v94 + 0x1;
                                m100 = v93;
                            }
                            u32 t44 = (u32)((m100 != 0x0u) ? 1 : 0);
                            self->mUnkF8 = (u8)t44;
                        }
                    }
                    m109 = l3;
                }
                m251 = m109;
                m250 = l2;
            } else {
                u64 m245;
                u64 m244;
                if ((s32)m10 <= (s32)0xE376CAB7u) {
                    u64 m173;
                    u64 m172;
                    if ((s32)m10 > (s32)0xCD11FAF5u) {
                        if (m10 != 0xCD11FAF6u) {
                            if (m10 != 0xDBE8E9C1u) {
                                Pair2 p19 = Fn_CInputStream_Skip(a1, (u64)m15);
                                u64 y19 = p19.y;
                            } else {
                                Pair2 p20 = Fn_ReadProperty((u8*)self + 0xF4, a1);
                                u64 y20 = p20.y;
                            }
                        } else {
                            u64 v95 = At<u64>(frame, 0x18);
                            Pair2 p21 = Fn_7100428BB0(v95, a1, a2);
                            u64 y21 = p21.y;
                        }
                        m173 = l3;
                        m172 = l2;
                    } else {
                        u64 m168;
                        u64 m167;
                        if (m10 == 0xB2DC8B92u) {
                            Fn_ReadKeyList1E2D58((frame + 0x30), a1, 0x0);
                            u32 m156;
                            if ((u64)(u64)((frame + 0x30)) == (u64)((u64)self + 0x58)) {
                                u64 v96 = At<u64>(frame, 0x50);
                                u64 v97 = At<u64>(frame, 0x48);
                                At<u64>(self, 0x78) = v96;
                                u64 v98 = At<u64>(frame, 0x38);
                                u32 v99 = At<u32>(frame, 0x57);
                                u32 v100 = At<u32>(frame, 0x2C);
                                At<u32>(self, 0x7F) = v99;
                                if (!((u8*)v98 == (u8*)v97)) {
                                    if (!(v97 == 0)) {
                                        HeapFree((void*)v97);
                                    }
                                }
                                m156 = v100;
                            } else {
                                u64 v107 = self->mUnk70;
                                self->mUnk68 = 0x0;
                                if (!(v107 == 0)) {
                                    u64 v108 = At<u64>(self, 0x60);
                                    if ((u8*)v108 != (u8*)v107) {
                                        HeapFree((void*)v107);
                                    }
                                }
                                u64 v115 = At<u64>(frame, 0x30);
                                u64 v116 = At<u64>(frame, 0x38);
                                self->mUnk58 = v115;
                                At<u64>(self, 0x60) = 0x0;
                                if (v116 != 0) {
                                    if (v116 == (u64)(u64)((frame + 0x30))) {
                                        At<void*>(self, 0x60) = (u8*)self + 0x58;
                                    } else {
                                        At<void*>(frame, 0x38) = (frame + 0x30);
                                        At<u64>(self, 0x60) = v116;
                                    }
                                } else {
                                    At<void*>(frame, 0x38) = (frame + 0x30);
                                }
                                u32 v117 = At<u32>(frame, 0x40);
                                u32 v118 = At<u32>(frame, 0x44);
                                self->mUnk68 = v117;
                                self->mUnk6C = v118;
                                u64 v119 = At<u64>(frame, 0x48);
                                u64 v120 = At<u64>(frame, 0x50);
                                self->mUnk70 = v119;
                                u32 v121 = At<u32>(frame, 0x57);
                                At<u64>(self, 0x78) = v120;
                                At<u32>(self, 0x7F) = v121;
                                u32 v122 = At<u32>(frame, 0x2C);
                                m156 = v122;
                            }
                            m168 = (u64)m156;
                            m167 = 0x2987FC47;
                        } else {
                            if (m10 != 0xBBAB073Fu) {
                                Pair2 p25 = Fn_CInputStream_Skip(a1, (u64)m15);
                                u64 y25 = p25.y;
                            } else {
                                u32 v123 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x30) = 0x0;
                                u32 m159;
                                u32 m160;
                                if (v123 == 0) {
                                    Pair2 p26 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                                    u64 y26 = p26.y;
                                    u32 v124 = At<u32>(frame, 0x30);
                                    u32 v125 = At<u32>(a1, 0x38);
                                    m159 = v125;
                                    m160 = v124;
                                } else {
                                    u64 v126 = At<u64>(a1, 0x20);
                                    u64 v127 = At<u64>(a1, 0x8);
                                    u64 t55 = (u64)((u8*)v126) + v127;
                                    u32 v128 = At<u32>((void*)t55, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v127 + 0x4;
                                    u64 v129 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v129 + 0x4;
                                    m159 = m13;
                                    m160 = v128;
                                }
                                u32 m161;
                                if (m159 == 0) {
                                    u32 t56 = (u32)__builtin_bswap32(m160);
                                    m161 = t56;
                                } else {
                                    m161 = m160;
                                }
                                self->mUnkE8 = m161;
                            }
                            m168 = l3;
                            m167 = l2;
                        }
                        m173 = m168;
                        m172 = m167;
                    }
                    m245 = m173;
                    m244 = m172;
                } else {
                    u64 m240;
                    u64 m239;
                    if ((s32)m10 <= (s32)0xF038809Bu) {
                        if (m10 != 0xE376CAB8u) {
                            Pair2 p27 = Fn_CInputStream_Skip(a1, (u64)m15);
                            u64 y27 = p27.y;
                        } else {
                            Pair2 p28 = Fn_ReadIdGuid16D604((frame + 0x30), a1);
                            u64 y28 = p28.y;
                            u64 v130 = At<u64>(frame, 0x30);
                            u64 v131 = At<u64>(frame, 0x38);
                            self->mUnk00 = v130;
                            self->mUnk08 = v131;
                            u32 v132 = At<u32>(frame, 0x40);
                            self->mUnk10 = v132;
                        }
                        m240 = l3;
                        m239 = l2;
                    } else {
                        u64 m235;
                        u64 m234;
                        if (m10 == 0xF038809Cu) {
                            u32 v133 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x30) = 0x0;
                            u32 m178;
                            u32 m179;
                            if (v133 == 0) {
                                Pair2 p29 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                                u64 y29 = p29.y;
                                u32 v134 = At<u32>(frame, 0x30);
                                u32 v135 = At<u32>(a1, 0x38);
                                m178 = v135;
                                m179 = v134;
                            } else {
                                u64 v136 = At<u64>(a1, 0x20);
                                u64 v137 = At<u64>(a1, 0x8);
                                u64 t57 = (u64)((u8*)v136) + v137;
                                u32 v138 = At<u32>((void*)t57, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v137 + 0x4;
                                u64 v139 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v139 + 0x4;
                                m178 = m13;
                                m179 = v138;
                            }
                            u32 m180;
                            if (m178 == 0) {
                                u32 t58 = (u32)__builtin_bswap32(m179);
                                m180 = t58;
                            } else {
                                m180 = m179;
                            }
                            self->mUnkF0 = m180;
                            m235 = l3;
                            m234 = l2;
                        } else {
                            u64 m230;
                            u64 m229;
                            if (m10 != 0x16D0863Au) {
                                if (m10 != 0x4C5EA46u) {
                                    Pair2 p30 = Fn_CInputStream_Skip(a1, (u64)m15);
                                    u64 y30 = p30.y;
                                } else {
                                    Pair2 p31 = Fn_ReadU32x4((frame + 0x30), a1);
                                    u64 y31 = p31.y;
                                    f32 v140 = At<f32>(frame, 0x38);
                                    f32 v141 = At<f32>(frame, 0x3C);
                                    self->mUnk50 = v140;
                                    self->mUnk54 = v141;
                                    u64 v142 = At<u64>(frame, 0x30);
                                    self->mUnk48 = v142;
                                }
                                m230 = l3;
                                m229 = l2;
                            } else {
                                Fn_ReadKeyList1E2D58((frame + 0x30), a1, 0x0);
                                u32 m225;
                                if ((u64)(u64)((frame + 0x30)) == (u64)((u64)self + 0x18)) {
                                    u64 v143 = At<u64>(frame, 0x50);
                                    u64 v144 = At<u64>(frame, 0x48);
                                    At<u64>(self, 0x38) = v143;
                                    u64 v145 = At<u64>(frame, 0x38);
                                    u32 v146 = At<u32>(frame, 0x57);
                                    u32 v147 = At<u32>(frame, 0x2C);
                                    At<u32>(self, 0x3F) = v146;
                                    if (!((u8*)v145 == (u8*)v144)) {
                                        if (!(v144 == 0)) {
                                            HeapFree((void*)v144);
                                        }
                                    }
                                    m225 = v147;
                                } else {
                                    u64 v154 = self->mUnk30;
                                    self->mUnk28 = 0x0;
                                    if (!(v154 == 0)) {
                                        u64 v155 = At<u64>(self, 0x20);
                                        if ((u8*)v155 != (u8*)v154) {
                                            HeapFree((void*)v154);
                                        }
                                    }
                                    u64 v162 = At<u64>(frame, 0x30);
                                    u64 v163 = At<u64>(frame, 0x38);
                                    self->mUnk18 = v162;
                                    At<u64>(self, 0x20) = 0x0;
                                    if (v163 != 0) {
                                        if (v163 == (u64)(u64)((frame + 0x30))) {
                                            At<void*>(self, 0x20) = (u8*)self + 0x18;
                                        } else {
                                            At<void*>(frame, 0x38) = (frame + 0x30);
                                            At<u64>(self, 0x20) = v163;
                                        }
                                    } else {
                                        At<void*>(frame, 0x38) = (frame + 0x30);
                                    }
                                    u32 v164 = At<u32>(frame, 0x40);
                                    u32 v165 = At<u32>(frame, 0x44);
                                    self->mUnk28 = v164;
                                    self->mUnk2C = v165;
                                    u64 v166 = At<u64>(frame, 0x48);
                                    u64 v167 = At<u64>(frame, 0x50);
                                    self->mUnk30 = v166;
                                    u32 v168 = At<u32>(frame, 0x57);
                                    At<u64>(self, 0x38) = v167;
                                    At<u32>(self, 0x3F) = v168;
                                    u32 v169 = At<u32>(frame, 0x2C);
                                    m225 = v169;
                                }
                                m230 = (u64)m225;
                                m229 = 0x2987FC47;
                            }
                            m235 = m230;
                            m234 = m229;
                        }
                        m240 = m235;
                        m239 = m234;
                    }
                    m245 = m240;
                    m244 = m239;
                }
                m251 = m245;
                m250 = m244;
            }
            u32 t69 = (u32)((u32)l4 + 0x1u);
            if (t69 != (u32)m251) {
                u64 nl2 = m250;
                u64 nl3 = m251;
                u64 nl4 = (u64)t69;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
}
