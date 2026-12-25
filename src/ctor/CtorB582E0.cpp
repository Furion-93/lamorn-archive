// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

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

void Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
Pair2 Fn_710045CD7C(u64, void*) __asm__("Fn_710045CD7C");
Pair2 Fn_710045D260(u64, void*, void*, u64) __asm__("Fn_710045D260");
u32 Fn_710055E410(u64, void*, void*, u64) __asm__("Fn_710055E410");
void Fn_710055E68C(u64, u64) __asm__("Fn_710055E68C");
void Fn_710098F798(u64, void*, void*) __asm__("Fn_710098F798");
void Fn_71009A09D8(void*) __asm__("Fn_71009A09D8");
Pair2 Fn_7100A8F650(void*, void*, void*, u64) __asm__("Fn_7100A8F650");
void Fn_ArenaFirstVector_Reserve(u64, u64) __asm__("_ZN16ArenaFirstVector7ReserveEm");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
Pair2 Fn_ReadPropsAC3C54(u64, void*, void*) __asm__("_Z15ReadPropsAC3C54P11PropsAC3C54R12CInputStreamRK14LooseDataScope");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjB582E0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    u32 mUnkC0;  // 0xC0
    u32 mUnkC4;  // 0xC4
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x10];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x4];
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u8 mPad118[0x10];
    u32 mUnk128;  // 0x128
    u32 mUnk12C;  // 0x12C
    u64 mUnk130;  // 0x130
};

void Fn_7100B582E0(ObjB582E0* self, u8* a1, u8* a2) __asm__("Fn_7100B582E0");

// 0x7100B582E0
void Fn_7100B582E0(ObjB582E0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x28) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x28), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x28);  // cold
        m6 = v1;  // cold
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
        At<void*>(frame, 0x18) = (u8*)self + 0x118;
        At<void*>(frame, 0x20) = (u8*)self + 0xB0;
        At<void*>(frame, 0x8) = (u8*)self + 0x4C;
        At<void*>(frame, 0x10) = (u8*)self + 0x60;
        At<void*>(frame, 0x0) = (u8*)self + 0x38;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x28) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x28), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x28);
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
            At<u16>(frame, 0x28) = 0x0;
            u32 m13;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x28), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x28);
                u32 v16 = At<u32>(a1, 0x38);
                u32 m10;
                if (v16 != 0) {
                    m10 = v15;
                } else {
                    u32 t5 = (u32)(u32)(((v15 >> 8) & 0x00FF00FF) | ((v15 & 0x00FF00FF) << 8));
                    m10 = t5;
                }
                m13 = m10;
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
                m13 = m11;
            }
            if ((s32)m9 <= (s32)0x18F87D22u) {
                if ((s32)m9 <= (s32)0xCFCA32AAu) {
                    if (m9 == 0x9F072B6Cu) {
                        Fn_ReadIdGuid16D604((frame + 0x28), a1);
                        u64 v21 = At<u64>(frame, 0x28);
                        u64 v22 = At<u64>(frame, 0x30);
                        u64 v23 = At<u64>(frame, 0x8);
                        At<u64>((void*)v23, 0x0) = v21;
                        At<u64>((void*)v23, 0x8) = v22;
                        u32 v24 = At<u32>(frame, 0x38);
                        At<u32>((void*)v23, 0x10) = v24;
                    } else {
                        if (m9 != 0xC20D4606u) {
                            u64 v25 = At<u64>(a1, 0x8);
                            if (m13 == 0) {
                                u64 v26 = At<u64>(a1, 0x30);
                                At<u64>(a1, 0x8) = v25;
                                u64 t8 = (u64)(v26 + (u64)m13);
                                At<u64>(a1, 0x30) = t8;
                            } else {
                                u64 v27 = At<u64>(a1, 0x10);
                                u64 l2 = (u64)m13;
                                u64 l3 = v25;
                                for (;;) {
                                    u64 t9 = (u64)(v27 - l3);
                                    u64 t10 = (u64)((l2 < t9) ? l2 : t9);
                                    if (t10 == 0) {
                                        u64 v28 = At<u64>(a1, 0x0);
                                        u64 v29 = At<u64>((void*)v28, 0x20);
                                        u32 r4 = ((u32 (*)(void*, u64))v29)(a1, l2);
                                        if (((r4 >> 0) & 1) != 0) {
                                            u64 v30 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = l3;
                                            u64 t11 = (u64)(v30 + (u64)m13);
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
                                            u64 v31 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = t12;
                                            u64 t14 = (u64)(v31 + (u64)m13);
                                            At<u64>(a1, 0x30) = t14;
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            u64 v32 = At<u64>(a2, 0x8);
                            new ((frame + 0x28)) Result(Fn_ReadStringRef3E41D0(a1, v32));
                            u64 v33 = self->mUnkF8;
                            u64 v34 = At<u64>(frame, 0x30);
                            if (v33 == 0) {
                                u64 m26;
                                if (v33 != 0) {
                                    u32 m22;
                                    u32 t15 = __atomic_fetch_sub((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m22 = (u32)(t15 == 0x1u);
                                    if (m22 != 0) {
                                        u64 v35 = self->mUnkF8;
                                        if (!(v35 == 0)) {
                                            HeapFree((void*)v35);
                                        }
                                    }
                                    u64 v42 = At<u64>(frame, 0x30);
                                    m26 = v42;
                                } else {
                                    m26 = v34;
                                }
                                u64 v43 = At<u64>(frame, 0x28);
                                self->mUnkF0 = v43;
                                self->mUnkF8 = m26;
                                u64 v44 = At<u64>(frame, 0x38);
                                self->mUnk100 = v44;
                                if (!(m26 == 0)) {
                                    __atomic_add_fetch((u32*)((u8*)m26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v45 = At<u64>(frame, 0x30);
                                    if (!(v45 == 0)) {
                                        u32 m31;
                                        u32 t28 = __atomic_fetch_sub((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m31 = (u32)(t28 != 0x1u);
                                        if (!(m31 != 0)) {
                                            u64 v46 = At<u64>(frame, 0x30);
                                            if (!(v46 == 0)) {
                                                HeapFree((void*)v46);
                                            }
                                        }
                                    }
                                }
                            } else {
                                if ((u8*)v33 == (u8*)v34) {
                                    u64 v53 = At<u64>(frame, 0x28);
                                    self->mUnkF0 = v53;
                                    u64 v54 = At<u64>(frame, 0x38);
                                    self->mUnk100 = v54;
                                    u32 m37;
                                    u32 t37 = __atomic_fetch_sub((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m37 = (u32)(t37 != 0x1u);
                                    if (!(m37 != 0)) {
                                        u64 v55 = At<u64>(frame, 0x30);
                                        if (!(v55 == 0)) {
                                            HeapFree((void*)v55);
                                        }
                                    }
                                } else {
                                    u64 m47;
                                    if (v33 != 0) {
                                        u32 m43;
                                        u32 t46 = __atomic_fetch_sub((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m43 = (u32)(t46 == 0x1u);
                                        if (m43 != 0) {
                                            u64 v62 = self->mUnkF8;
                                            if (!(v62 == 0)) {
                                                HeapFree((void*)v62);
                                            }
                                        }
                                        u64 v69 = At<u64>(frame, 0x30);
                                        m47 = v69;
                                    } else {
                                        m47 = v34;
                                    }
                                    u64 v70 = At<u64>(frame, 0x28);
                                    self->mUnkF0 = v70;
                                    self->mUnkF8 = m47;
                                    u64 v71 = At<u64>(frame, 0x38);
                                    self->mUnk100 = v71;
                                    if (!(m47 == 0)) {
                                        __atomic_add_fetch((u32*)((u8*)m47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v72 = At<u64>(frame, 0x30);
                                        if (!(v72 == 0)) {
                                            u32 m52;
                                            u32 t59 = __atomic_fetch_sub((u32*)((u8*)v72 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m52 = (u32)(t59 != 0x1u);
                                            if (!(m52 != 0)) {
                                                u64 v73 = At<u64>(frame, 0x30);
                                                if (!(v73 == 0)) {
                                                    HeapFree((void*)v73);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (m9 == 0xCFCA32ABu) {
                        Fn_7100144F8C((frame + 0x28), a1);
                        u64 v80 = At<u64>(frame, 0x28);
                        u64 v81 = At<u64>(frame, 0x30);
                        self->mUnk08 = v80;
                        self->mUnk10 = v81;
                    } else {
                        if (m9 == 0xF15E6A60u) {
                            Fn_7100144F8C((frame + 0x28), a1);
                            u64 v82 = At<u64>(frame, 0x28);
                            u64 v83 = At<u64>(frame, 0x30);
                            self->mUnk18 = v82;
                            self->mUnk20 = v83;
                        } else {
                            if (m9 != 0x101BF130u) {
                                u64 v84 = At<u64>(a1, 0x8);
                                if (m13 == 0) {
                                    u64 v85 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v84;
                                    u64 t68 = (u64)(v85 + (u64)m13);
                                    At<u64>(a1, 0x30) = t68;
                                } else {
                                    u64 v86 = At<u64>(a1, 0x10);
                                    u64 l4 = (u64)m13;
                                    u64 l5 = v84;
                                    for (;;) {
                                        u64 t69 = (u64)(v86 - l5);
                                        u64 t70 = (u64)((l4 < t69) ? l4 : t69);
                                        if (t70 == 0) {
                                            u64 v87 = At<u64>(a1, 0x0);
                                            u64 v88 = At<u64>((void*)v87, 0x20);
                                            u32 r13 = ((u32 (*)(void*, u64))v88)(a1, l4);
                                            if (((r13 >> 0) & 1) != 0) {
                                                u64 v89 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l5;
                                                u64 t71 = (u64)(v89 + (u64)m13);
                                                At<u64>(a1, 0x30) = t71;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t72 = (u64)(t70 + l5);
                                            u64 t73 = (u64)(l4 - t70);
                                            if ((u8*)l4 != (u8*)t70) {
                                                u64 nl4 = t73;
                                                u64 nl5 = t72;
                                                l4 = nl4;
                                                l5 = nl5;
                                                continue;
                                            } else {
                                                u64 v90 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t72;
                                                u64 t74 = (u64)(v90 + (u64)m13);
                                                At<u64>(a1, 0x30) = t74;
                                                break;
                                            }
                                        }
                                    }
                                }
                            } else {
                                u32 v91 = self->mUnkE0;
                                Pair2 p14 = Fn_7100A8F650((u8*)self + 0xD0, a1, a2, (u64)v91);
                                u64 r14 = p14.x;
                                u64 y14 = p14.y;
                                if (!((u32)r14 == 0)) {
                                    u64 l7 = (u64)(u32)r14;
                                    for (;;) {
                                        Fn_71009A09D8((u8*)self + 0xD0);
                                        u64 v92 = self->mUnkE8;
                                        u64 v93 = (u64)(s32)self->mUnkE0;
                                        u64 t75 = (u64)(v92 + (u64)(s64)(s32)(u32)v93 * (u64)(s64)(s32)0x138u);
                                        u64 t76 = (u64)(t75 - 0x138ull);
                                        Pair2 p16 = Fn_ReadPropsAC3C54(t76, a1, a2);
                                        u64 y16 = p16.y;
                                        u32 t77 = (u32)((u32)l7 - 0x1u);
                                        if ((u32)l7 != 0x1u) {
                                            u64 nl7 = (u64)t77;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if ((s32)m9 > (s32)0x4BE5C716u) {
                    if (m9 == 0x4BE5C717u) {
                        u64 v94 = At<u64>(frame, 0x10);
                        Fn_710098F798(v94, a1, a2);
                    } else {
                        if (m9 == 0x5175CACDu) {
                            u32 v95 = self->mUnk128;
                            u64 v96 = At<u64>(frame, 0x18);
                            Pair2 p18 = Fn_710045D260(v96, a1, a2, (u64)v95);
                            u64 r18 = p18.x;
                            u64 y18 = p18.y;
                            if (!((u32)r18 == 0)) {
                                u64 l9 = (u64)(u32)r18;
                                for (;;) {
                                    u32 v97 = self->mUnk128;
                                    u32 v98 = self->mUnk12C;
                                    u32 m84;
                                    if ((s32)v97 >= (s32)v98) {
                                        u64 v99 = At<u64>(frame, 0x18);
                                        u32 t78 = (u32)(v98 << 1);
                                        u32 t79 = (u32)((v98 == 0x0u) ? 0x4u : t78);
                                        u64 t80 = (u64)(s32)t79;
                                        Fn_ArenaFirstVector_Reserve(v99, t80);
                                        u32 v100 = self->mUnk128;
                                        m84 = v100;
                                    } else {
                                        m84 = v97;
                                    }
                                    u64 v101 = self->mUnk130;
                                    u32 t81 = (u32)(m84 + 0x1u);
                                    self->mUnk128 = t81;
                                    u64 t82 = (u64)((u8*)v101) + ((u64)(s32)m84 << 3);
                                    At<u64>((void*)t82, 0x0) = 0xFFFFFFFF;
                                    u64 v102 = self->mUnk130;
                                    u64 v103 = (u64)(s32)self->mUnk128;
                                    u64 t83 = (u64)(v102 + (v103 << 3));
                                    u64 t84 = (u64)(t83 - 0x8ull);
                                    Pair2 p20 = Fn_710045CD7C(t84, a1);
                                    u64 y20 = p20.y;
                                    u32 t85 = (u32)((u32)l9 - 0x1u);
                                    if ((u32)l9 != 0x1u) {
                                        u64 nl9 = (u64)t85;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        } else {
                            if (m9 != 0x58EAEA11u) {
                                u64 v104 = At<u64>(a1, 0x8);
                                if (m13 == 0) {
                                    u64 v105 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v104;
                                    u64 t86 = (u64)(v105 + (u64)m13);
                                    At<u64>(a1, 0x30) = t86;
                                } else {
                                    u64 v106 = At<u64>(a1, 0x10);
                                    u64 l10 = (u64)m13;
                                    u64 l11 = v104;
                                    for (;;) {
                                        u64 t87 = (u64)(v106 - l11);
                                        u64 t88 = (u64)((l10 < t87) ? l10 : t87);
                                        if (t88 == 0) {
                                            u64 v107 = At<u64>(a1, 0x0);
                                            u64 v108 = At<u64>((void*)v107, 0x20);
                                            u32 r21 = ((u32 (*)(void*, u64))v108)(a1, l10);
                                            if (((r21 >> 0) & 1) != 0) {
                                                u64 v109 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l11;
                                                u64 t89 = (u64)(v109 + (u64)m13);
                                                At<u64>(a1, 0x30) = t89;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t90 = (u64)(t88 + l11);
                                            u64 t91 = (u64)(l10 - t88);
                                            if ((u8*)l10 != (u8*)t88) {
                                                u64 nl10 = t91;
                                                u64 nl11 = t90;
                                                l10 = nl10;
                                                l11 = nl11;
                                                continue;
                                            } else {
                                                u64 v110 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t90;
                                                u64 t92 = (u64)(v110 + (u64)m13);
                                                At<u64>(a1, 0x30) = t92;
                                                break;
                                            }
                                        }
                                    }
                                }
                            } else {
                                Fn_ReadIdGuid16D604((frame + 0x28), a1);
                                u64 v111 = At<u64>(frame, 0x28);
                                u64 v112 = At<u64>(frame, 0x30);
                                u64 v113 = At<u64>(frame, 0x0);
                                At<u64>((void*)v113, 0x0) = v111;
                                At<u64>((void*)v113, 0x8) = v112;
                                u32 v114 = At<u32>(frame, 0x38);
                                At<u32>((void*)v113, 0x10) = v114;
                            }
                        }
                    }
                } else {
                    if (m9 == 0x18F87D23u) {
                        u32 v115 = self->mUnkC0;
                        u64 v116 = At<u64>(frame, 0x20);
                        u32 r23 = Fn_710055E410(v116, a1, a2, (u64)v115);
                        if (!(r23 == 0)) {
                            u64 l12 = (u64)r23;
                            for (;;) {
                                Fn_ReadIdGuid16D604((frame + 0x28), a1);
                                u32 v117 = self->mUnkC0;
                                u32 v118 = self->mUnkC4;
                                u32 m112;
                                if ((s32)v117 >= (s32)v118) {
                                    u64 v119 = At<u64>(frame, 0x20);
                                    u32 t93 = (u32)(v118 << 1);
                                    u32 t94 = (u32)((v118 == 0x0u) ? 0x4u : t93);
                                    u64 t95 = (u64)(s32)t94;
                                    Fn_710055E68C(v119, t95);
                                    u32 v120 = self->mUnkC0;
                                    m112 = v120;
                                } else {
                                    m112 = v117;
                                }
                                u64 v121 = self->mUnkC8;
                                u32 t96 = (u32)(m112 + 0x1u);
                                u32 t97 = (u32)((u32)l12 - 0x1u);
                                u64 v122 = At<u64>(frame, 0x28);
                                u64 v123 = At<u64>(frame, 0x30);
                                self->mUnkC0 = t96;
                                u32 v124 = At<u32>(frame, 0x38);
                                u64 t98 = (u64)(v121 + (u64)(s64)(s32)m112 * (u64)(s64)(s32)0x14u);
                                At<u32>((void*)t98, 0x10) = v124;
                                At<u64>((void*)t98, 0x0) = v122;
                                At<u64>((void*)t98, 0x8) = v123;
                                if ((u32)l12 != 0x1u) {
                                    l12 = (u64)t97;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    } else {
                        if (m9 == 0x1CB3E88Du) {
                            Fn_7100144F8C((frame + 0x28), a1);
                            u64 v125 = At<u64>(frame, 0x28);
                            u64 v126 = At<u64>(frame, 0x30);
                            self->mUnk28 = v125;
                            self->mUnk30 = v126;
                        } else {
                            if (m9 != 0x40829ACAu) {
                                u64 v127 = At<u64>(a1, 0x8);
                                if (m13 == 0) {
                                    u64 v128 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v127;
                                    u64 t99 = (u64)(v128 + (u64)m13);
                                    At<u64>(a1, 0x30) = t99;
                                } else {
                                    u64 v129 = At<u64>(a1, 0x10);
                                    u64 l13 = (u64)m13;
                                    u64 l14 = v127;
                                    for (;;) {
                                        u64 t100 = (u64)(v129 - l14);
                                        u64 t101 = (u64)((l13 < t100) ? l13 : t100);
                                        if (t101 == 0) {
                                            u64 v130 = At<u64>(a1, 0x0);
                                            u64 v131 = At<u64>((void*)v130, 0x20);
                                            u32 r27 = ((u32 (*)(void*, u64))v131)(a1, l13);
                                            if (((r27 >> 0) & 1) != 0) {
                                                u64 v132 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l14;
                                                u64 t102 = (u64)(v132 + (u64)m13);
                                                At<u64>(a1, 0x30) = t102;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t103 = (u64)(t101 + l14);
                                            u64 t104 = (u64)(l13 - t101);
                                            if ((u8*)l13 != (u8*)t101) {
                                                u64 nl13 = t104;
                                                u64 nl14 = t103;
                                                l13 = nl13;
                                                l14 = nl14;
                                                continue;
                                            } else {
                                                u64 v133 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t103;
                                                u64 t105 = (u64)(v133 + (u64)m13);
                                                At<u64>(a1, 0x30) = t105;
                                                break;
                                            }
                                        }
                                    }
                                }
                            } else {
                                Fn_7100144F8C((frame + 0x28), a1);
                                u64 v134 = At<u64>(frame, 0x28);
                                u64 v135 = At<u64>(frame, 0x30);
                                self->mUnk108 = v134;
                                self->mUnk110 = v135;
                            }
                        }
                    }
                }
            }
            u32 t106 = (u32)((u32)l1 + 0x1u);
            if (t106 != t2) {
                l1 = (u64)t106;
                continue;
            } else {
                break;
            }
        }
    }
}
