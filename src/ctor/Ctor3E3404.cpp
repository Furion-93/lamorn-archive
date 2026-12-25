// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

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

extern u8 G_7101822E08[] __asm__("g_7101822E08");
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
u64 Fn_71003E4430(void*) __asm__("Fn_71003E4430");
void Fn_71003E4470(void*, void*, u64) __asm__("Fn_71003E4470");
void Fn_7100851180(void*, void*, u64) __asm__("Fn_7100851180");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");
void Fn_ReadProperties450F94(u64, void*) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void*, void*, u64) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");
void Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Obj3E3404 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    f32 mUnk28;  // 0x28
    u8 mPad2C[0xA4];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x8];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u32 mUnk128;  // 0x128
    u32 mUnk12C;  // 0x12C
    u64 mUnk130;  // 0x130
    u8 mPad138[0x28];
    u32 mUnk160;  // 0x160
};

void Init3E3404(Obj3E3404* self, u8* a1, u64 a2);

// 0x71003E3404
void Init3E3404(Obj3E3404* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0xB0];
    alignas(8) u8 loc0[0x8];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x20) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x20);  // cold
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
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    if (!(t2 == 0)) {
        At<void*>(frame, 0x8) = (u8*)self + 0x138;
        At<void*>(frame, 0x10) = (u8*)self + 0x118;
        At<void*>(loc0, 0x0) = (frame + 0x40);
        At<void*>(frame, 0x18) = (u8*)self + 0xF0;
        u64 v7 = At<u64>(G_7101822E08, 0);
        u64 l1 = (u64)(u64)(frame + 0x20);
        u64 l2 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x20) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);  // warm 1
                u32 v9 = At<u32>(frame, 0x20);  // warm 1
                m8 = v9;  // warm 1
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
                u32 t4 = (u32)__builtin_bswap32(m8);  // warm 2
                m9 = t4;  // warm 2
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x20) = 0x0;
            u32 m12;
            u32 m11;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);  // warm 3
                u32 v16 = (u32)At<u16>(frame, 0x20);  // warm 3
                u32 v17 = At<u32>(a1, 0x38);  // warm 3
                m12 = v17;  // warm 3
                m11 = v16;  // warm 3
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m12 = v14;
                m11 = v20;
            }
            u32 m13;
            if (m12 == 0) {
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));  // warm 4
                m13 = t6;  // warm 4
            } else {
                m13 = m11;
            }
            u32 m223;
            u64 m224;
            if ((s32)m9 <= (s32)0xFF8EDC2Du) {
                void* m86;
                if ((s32)m9 <= (s32)0xCBB86AD6u) {
                    void* m26;
                    if ((s32)m9 <= (s32)0x8F505D0Bu) {
                        void* m14;
                        if (!(m9 != 0x81E4EE49u)) {
                            m14 = (u8*)self + 0x48;
                            goto tail3;
                        }
                        {
                            if (!(m9 != 0x8659FECAu)) {
                                m14 = (u8*)self + 0x78;
                                goto tail3;
                            }
                            if (!(m9 != 0x8E59F79Eu)) {
                                m26 = (u8*)self + 0x171;
                                goto tail2;
                            }
                            Fn_CInputStream_Skip(a1, (u64)m13);
                            goto tail4;
                        }
                        tail3:;
                        {
                            Fn_ReadStringRefInto3E4060(m14, a1, a2);
                        }
                        tail4:;
                    } else {
                        if ((s32)m9 <= (s32)0xAAC5F6E8u) {
                            if (m9 != 0x8F505D0Cu) {
                                if (m9 == 0x9CE876F9u) {
                                    m26 = (u8*)self + 0x175;
                                    goto tail2;
                                }
                                if (!(m9 != 0xA78B42EDu)) {
                                    m26 = (u8*)self + 0x174;
                                    goto tail2;
                                }
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                u64 r6 = Fn_71003E4430(a1);
                                self->mUnk160 = (u32)r6;
                            }
                        } else {
                            if ((s32)m9 > (s32)0xAC074FAFu) {
                                if (!(m9 != 0xAC074FB0u)) {
                                    m26 = (u8*)self + 0x172;
                                    goto tail2;
                                }
                                if (m9 == 0xC285A011u) {
                                    m26 = (u8*)self + 0x16C;
                                    goto tail2;
                                }
                                if (!(m9 != 0xC34CBAF8u)) {
                                    m86 = (u8*)self + 0x15C;
                                    goto tail1;
                                }
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                if (!(m9 != 0xAAC5F6E9u)) {
                                    m86 = (u8*)self + 0x154;
                                    goto tail1;
                                }
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            }
                        }
                    }
                    goto tail9;
                    tail2:;
                    {
                        Fn_ReadBool(m26, a1);
                    }
                    tail9:;
                } else {
                    if ((s32)m9 > (s32)0xE774F6E4u) {
                        if ((s32)m9 > (s32)0xF9E3A382u) {
                            if (m9 != 0xF9E3A383u) {
                                if (m9 != 0xFD53399Eu) {
                                    goto tail11;  // warm 5
                                }
                                Fn_7100851180((u8*)self + 0xB0, a1, a2);
                            } else {
                                Fn_ReadStringRefInto3E4060((u8*)self + 0x60, a1, a2);
                            }
                        } else {
                            void* m36;
                            if (m9 == 0xEA558274u) {
                                m36 = (u8*)self + 0x16F;
                                goto tail12;
                            } else {
                                if (m9 != 0xEE4750AEu) {
                                    if (m9 != 0xE774F6E5u) {
                                        goto tail11;  // warm 6
                                    } else {
                                        m36 = (u8*)self + 0x16E;
                                        goto tail12;
                                    }
                                } else {
                                    m86 = (u8*)self + 0x148;
                                    goto tail1;
                                }
                            }
                            tail12:;
                            {
                                Fn_ReadBool(m36, a1);
                            }
                        }
                        goto tail14;
                        tail11:;
                        {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        }
                        tail14:;
                    } else {
                        void* m77;
                        if ((s32)m9 <= (s32)0xD6A4990Eu) {
                            if (!(m9 != 0xCBB86AD7u)) {
                                u32 v22 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x20) = 0x0;
                                u32 m55;
                                u32 m54;
                                if (v22 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);  // warm 7
                                    u32 v23 = At<u32>(frame, 0x20);  // warm 7
                                    u32 v24 = At<u32>(a1, 0x38);  // warm 7
                                    m55 = v24;  // warm 7
                                    m54 = v23;  // warm 7
                                } else {
                                    u64 v25 = At<u64>(a1, 0x20);
                                    u64 v26 = At<u64>(a1, 0x8);
                                    u64 t7 = (u64)((u8*)v25) + v26;
                                    u32 v27 = At<u32>((void*)t7, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                                    u64 v28 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                                    m55 = m12;
                                    m54 = v27;
                                }
                                u32 m56;
                                if (m55 == 0) {
                                    u32 t8 = (u32)__builtin_bswap32(m54);  // warm 8
                                    m56 = t8;  // warm 8
                                } else {
                                    m56 = m54;
                                }
                                if (m56 == 0) {
                                    At<u64>(frame, 0x20) = 0x0;
                                    At<u64>(frame, 0x28) = v7;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                } else {
                                    new ((frame + 0x20)) Result(Fn_71002EDCB0(a1, (u64)m56, a2));
                                }
                                u64 v29 = At<u64>(frame, 0x20);
                                u64 v30 = At<u64>(frame, 0x28);
                                __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v31 = self->mUnkE0;
                                u64 m66;
                                if ((u8*)v29 == (u8*)v31) {
                                    m66 = v30;
                                } else {
                                    u64 v32 = self->mUnkE8;
                                    u32 m62;
                                    u32 t18 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m62 = t18;
                                    if (!((s32)m62 > (s32)0x0u)) {
                                        u64 v33 = self->mUnkE8;
                                        u64 v34 = At<u64>((void*)v33, 0x0);
                                        u64 v35 = At<u64>((void*)v34, 0x8);
                                        ((void (*)(u64, u64))v35)(v33, JUNK_X(1));
                                    }
                                    self->mUnkE0 = v29;
                                    self->mUnkE8 = v30;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m66 = v7;
                                }
                                u32 m70;
                                u32 t26 = __atomic_sub_fetch((u32*)((u8*)m66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m70 = t26;
                                if (!((s32)m70 > (s32)0x0u)) {
                                    u64 v36 = At<u64>((void*)m66, 0x0);
                                    u64 v37 = At<u64>((void*)v36, 0x8);
                                    ((void (*)(u64, u64))v37)(m66, JUNK_X(1));
                                }
                                u64 v38 = At<u64>(frame, 0x28);
                                u32 m72;
                                u32 t30 = __atomic_sub_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m72 = t30;
                                m223 = m72;
                                goto tail0;
                            }
                            if (!(m9 != 0xD6442C39u)) {
                                m77 = (u8*)self + 0x177;
                                goto tail15;
                            }
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            if (!(m9 != 0xDC38A2E2u)) {
                                m86 = (u8*)self + 0x150;
                                goto tail1;
                            }
                            if (m9 != 0xD76F431Eu) {
                                if (!(m9 != 0xD6A4990Fu)) {
                                    m77 = (u8*)self + 0x176;
                                    goto tail15;
                                }
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                Fn_ReadVector3((frame + 0x20), a1);
                                f32 v39 = At<f32>(frame, 0x28);
                                self->mUnk28 = v39;
                                u64 v40 = At<u64>(frame, 0x20);
                                self->mUnk20 = v40;
                            }
                        }
                        goto tail16;
                        tail15:;
                        {
                            Fn_ReadBool(m77, a1);
                        }
                        tail16:;
                    }
                }
                goto tail17;
                tail1:;
                {
                    Fn_ReadProperty(m86, a1);
                }
                tail17:;
            } else {
                if ((s32)m9 <= (s32)0x3BB3AF47u) {
                    if ((s32)m9 > (s32)0x229F6EA3u) {
                        if (!(m9 != 0x2CA84936u)) {
                            u32 v41 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x20) = 0x0;
                            u32 m97;
                            u32 m96;
                            if (v41 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);  // warm 9
                                u32 v42 = At<u32>(frame, 0x20);  // warm 9
                                u32 v43 = At<u32>(a1, 0x38);  // warm 9
                                m97 = v43;  // warm 9
                                m96 = v42;  // warm 9
                            } else {
                                u64 v44 = At<u64>(a1, 0x20);
                                u64 v45 = At<u64>(a1, 0x8);
                                u64 t33 = (u64)((u8*)v44) + v45;
                                u32 v46 = At<u32>((void*)t33, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v45 + 0x4;
                                u64 v47 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v47 + 0x4;
                                m97 = m12;
                                m96 = v46;
                            }
                            u32 m98;
                            if (m97 == 0) {
                                u32 t34 = (u32)__builtin_bswap32(m96);  // warm 10
                                m98 = t34;  // warm 10
                            } else {
                                m98 = m96;
                            }
                            if (m98 == 0) {
                                At<u64>(frame, 0x20) = 0x0;
                                At<u64>(frame, 0x28) = v7;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            } else {
                                new ((frame + 0x20)) Result(Fn_71002EDCB0(a1, (u64)m98, a2));
                            }
                            u64 v48 = At<u64>(frame, 0x20);
                            u64 v49 = At<u64>(frame, 0x28);
                            __atomic_add_fetch((u32*)((u8*)v49 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v50 = self->mUnkF8;
                            u64 m108;
                            if ((u8*)v48 == (u8*)v50) {
                                m108 = v49;
                            } else {
                                u64 v51 = self->mUnk100;
                                u32 m104;
                                u32 t44 = __atomic_sub_fetch((u32*)((u8*)v51 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m104 = t44;
                                if ((s32)m104 <= (s32)0x0u) {
                                    u64 v52 = self->mUnk100;
                                    u64 v53 = At<u64>((void*)v52, 0x0);
                                    u64 v54 = At<u64>((void*)v53, 0x8);
                                    ((void (*)(u64, u64))v54)(v52, JUNK_X(1));
                                }
                                self->mUnkF8 = v48;
                                self->mUnk100 = v49;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m108 = v7;
                            }
                            u32 m112;
                            u32 t52 = __atomic_sub_fetch((u32*)((u8*)m108 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m112 = t52;
                            if ((s32)m112 <= (s32)0x0u) {
                                u64 v55 = At<u64>((void*)m108, 0x0);
                                u64 v56 = At<u64>((void*)v55, 0x8);
                                ((void (*)(u64, u64))v56)(m108, JUNK_X(1));
                            }
                            u64 v57 = At<u64>(frame, 0x28);
                            u32 m114;
                            u32 t56 = __atomic_sub_fetch((u32*)((u8*)v57 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m114 = t56;
                            m223 = m114;
                            goto tail0;
                        }
                        if (m9 != 0x229F6EA4u) {
                            if (m9 != 0x2ACA6B6Eu) {  // warm 11
                                Fn_CInputStream_Skip(a1, (u64)m13);  // warm 11
                            } else {
                                Fn_ReadProperty((u8*)self + 0x158, a1);  // warm 12
                            }
                        } else {
                            Fn_ReadStringRefInto3E4060((u8*)self + 0x8, a1, a2);
                        }
                    } else {
                        if (m9 == 0xFF8EDC2Eu) {
                            u32 v58 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x20) = 0x0;
                            u32 m117;
                            u32 m116;
                            if (v58 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);  // warm 13
                                u32 v59 = At<u32>(frame, 0x20);  // warm 13
                                u32 v60 = At<u32>(a1, 0x38);  // warm 13
                                m117 = v60;  // warm 13
                                m116 = v59;  // warm 13
                            } else {
                                u64 v61 = At<u64>(a1, 0x20);
                                u64 v62 = At<u64>(a1, 0x8);
                                u64 t59 = (u64)((u8*)v61) + v62;
                                u32 v63 = At<u32>((void*)t59, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v62 + 0x4;
                                u64 v64 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v64 + 0x4;
                                m117 = m12;
                                m116 = v63;
                            }
                            u32 m118;
                            if (m117 == 0) {
                                u32 t60 = (u32)__builtin_bswap32(m116);  // warm 14
                                m118 = t60;  // warm 14
                            } else {
                                m118 = m116;
                            }
                            if (m118 == 0) {
                                At<u64>(frame, 0x20) = 0x0;
                                At<u64>(frame, 0x28) = v7;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            } else {
                                new ((frame + 0x20)) Result(Fn_71002EDCB0(a1, (u64)m118, a2));
                            }
                            u64 v65 = At<u64>(frame, 0x20);
                            u64 v66 = At<u64>(frame, 0x28);
                            __atomic_add_fetch((u32*)((u8*)v66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v67 = self->mUnkD0;
                            u64 m128;
                            if ((u8*)v65 == (u8*)v67) {
                                m128 = v66;
                            } else {
                                u64 v68 = self->mUnkD8;
                                u32 m124;
                                u32 t70 = __atomic_sub_fetch((u32*)((u8*)v68 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m124 = t70;
                                if (!((s32)m124 > (s32)0x0u)) {
                                    u64 v69 = self->mUnkD8;
                                    u64 v70 = At<u64>((void*)v69, 0x0);
                                    u64 v71 = At<u64>((void*)v70, 0x8);
                                    ((void (*)(u64, u64))v71)(v69, JUNK_X(1));
                                }
                                self->mUnkD0 = v65;
                                self->mUnkD8 = v66;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m128 = v7;
                            }
                            u32 m132;
                            u32 t78 = __atomic_sub_fetch((u32*)((u8*)m128 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m132 = t78;
                            if (!((s32)m132 > (s32)0x0u)) {
                                u64 v72 = At<u64>((void*)m128, 0x0);
                                u64 v73 = At<u64>((void*)v72, 0x8);
                                ((void (*)(u64, u64))v73)(m128, JUNK_X(1));
                            }
                            u64 v74 = At<u64>(frame, 0x28);
                            u32 m134;
                            u32 t82 = __atomic_sub_fetch((u32*)((u8*)v74 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m134 = t82;
                            m223 = m134;
                            goto tail0;
                        }
                        if (m9 != 0xE5CBDA8u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);  // warm 15
                        } else {
                            u64 v75 = At<u64>(frame, 0x18);
                            Fn_ReadProperties450F94(v75, a1);
                        }
                    }
                } else {
                    void* m211;
                    if ((s32)m9 <= (s32)0x5E173FA0u) {
                        void* m175;
                        if ((s32)m9 > (s32)0x4CEE0859u) {
                            if (!(m9 != 0x4CEE085Au)) {
                                m175 = (u8*)self + 0x16D;
                                goto tail21;
                            }
                            if (!(m9 != 0x5B8029CEu)) {
                                m175 = (u8*)self + 0x170;
                                goto tail21;
                            }
                            if (!(m9 != 0x5A5C28ADu)) {
                                m211 = (u8*)self + 0x164;
                                goto tail20;
                            }
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            if (m9 != 0x3BB3AF48u) {
                                if (!(m9 != 0x3BBC0F95u)) {
                                    m175 = (u8*)self + 0x173;
                                    goto tail21;
                                }
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                Fn_ReadKeyList1E2D58((frame + 0x20), a1, 0x0);
                                u64 v76 = At<u64>(frame, 0x10);
                                if ((u8*)v76 == (u8*)l1) {
                                    u64 v77 = At<u64>(loc0, 0x0);  // warm 16
                                    u64 v78 = At<u64>(frame, 0x8);  // warm 16
                                    u64 v79 = At<u64>(frame, 0x38);  // warm 16
                                    u64 v80 = At<u64>(frame, 0x28);  // warm 16
                                    u64 v81 = At<u64>((void*)v77, 0x0);  // warm 16
                                    At<u64>((void*)v78, 0x0) = v81;  // warm 16
                                    u32 v82 = At<u32>((void*)v77, 0x7);  // warm 16
                                    At<u32>((void*)v78, 0x7) = v82;  // warm 16
                                    if (!((u8*)v79 == (u8*)v80)) {  // warm 16
                                        if (!(v79 == 0)) {  // warm 16
                                            HeapFree((void*)v79);  // warm 16
                                        }
                                    }
                                } else {
                                    u64 v89 = self->mUnk130;
                                    self->mUnk128 = 0x0;
                                    u64 v90 = self->mUnk120;
                                    if (!((u8*)v89 == (u8*)v90)) {
                                        Fn_Free(v89);
                                    }
                                    u64 v91 = At<u64>(frame, 0x20);
                                    u64 v92 = At<u64>(frame, 0x28);
                                    self->mUnk118 = v91;
                                    self->mUnk120 = 0x0;
                                    if (v92 != 0) {
                                        u64 m163;
                                        if ((u8*)l1 == (u8*)v92) {
                                            u64 v93 = At<u64>(frame, 0x10);
                                            m163 = v93;
                                        } else {
                                            At<u64>(frame, 0x28) = l1;
                                            m163 = v92;
                                        }
                                        self->mUnk120 = m163;
                                    } else {
                                        At<u64>(frame, 0x28) = l1;
                                    }
                                    u32 v94 = At<u32>(frame, 0x30);
                                    u32 v95 = At<u32>(frame, 0x34);
                                    self->mUnk128 = v94;
                                    u64 v96 = At<u64>(loc0, 0x0);
                                    u64 v97 = At<u64>(frame, 0x38);
                                    u64 v98 = At<u64>((void*)v96, 0x0);
                                    self->mUnk12C = v95;
                                    u64 v99 = At<u64>(frame, 0x8);
                                    self->mUnk130 = v97;
                                    At<u64>((void*)v99, 0x0) = v98;
                                    u32 v100 = At<u32>((void*)v96, 0x7);
                                    At<u32>((void*)v99, 0x7) = v100;
                                }
                            }
                        }
                        goto tail23;
                        tail21:;
                        {
                            Fn_ReadBool(m175, a1);
                        }
                        tail23:;
                    } else {
                        if (!((s32)m9 > (s32)0x774153FDu)) {
                            if (m9 != 0x5E173FA1u) {
                                if (m9 != 0x75D11595u) {
                                    if (m9 != 0x72CB4B7Cu) {  // warm 17
                                        goto tail24;  // warm 17
                                    } else {
                                        m211 = (u8*)self + 0x168;  // warm 18
                                        goto tail20;  // warm 18
                                    }
                                } else {
                                    m211 = (u8*)self + 0x14C;
                                    goto tail20;
                                }
                            } else {
                                u32 v101 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x20) = 0x0;
                                u32 m187;
                                u32 m186;
                                if (v101 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);  // warm 19
                                    u32 v102 = At<u32>(frame, 0x20);  // warm 19
                                    u32 v103 = At<u32>(a1, 0x38);  // warm 19
                                    m187 = v103;  // warm 19
                                    m186 = v102;  // warm 19
                                } else {
                                    u64 v104 = At<u64>(a1, 0x20);
                                    u64 v105 = At<u64>(a1, 0x8);
                                    u64 t90 = (u64)((u8*)v104) + v105;
                                    u32 v106 = At<u32>((void*)t90, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v105 + 0x4;
                                    u64 v107 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v107 + 0x4;
                                    m187 = m12;
                                    m186 = v106;
                                }
                                u32 m188;
                                if (m187 == 0) {
                                    u32 t91 = (u32)__builtin_bswap32(m186);  // warm 20
                                    m188 = t91;  // warm 20
                                } else {
                                    m188 = m186;
                                }
                                if (m188 == 0) {
                                    At<u64>(frame, 0x20) = 0x0;
                                    At<u64>(frame, 0x28) = v7;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                } else {
                                    new ((frame + 0x20)) Result(Fn_71002EDCB0(a1, (u64)m188, a2));
                                }
                                u64 v108 = At<u64>(frame, 0x20);
                                u64 v109 = At<u64>(frame, 0x28);
                                __atomic_add_fetch((u32*)((u8*)v109 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v110 = self->mUnk108;
                                u64 m198;
                                if ((u8*)v108 != (u8*)v110) {
                                    u64 v111 = self->mUnk110;
                                    u32 m194;
                                    u32 t101 = __atomic_sub_fetch((u32*)((u8*)v111 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m194 = t101;
                                    if ((s32)m194 <= (s32)0x0u) {
                                        u64 v112 = self->mUnk110;  // warm 21
                                        u64 v113 = At<u64>((void*)v112, 0x0);  // warm 21
                                        u64 v114 = At<u64>((void*)v113, 0x8);  // warm 21
                                        ((void (*)(u64, u64))v114)(v112, JUNK_X(1));  // warm 21
                                    }
                                    self->mUnk108 = v108;
                                    self->mUnk110 = v109;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m198 = v7;
                                } else {
                                    m198 = v109;
                                }
                                u32 m202;
                                u32 t109 = __atomic_sub_fetch((u32*)((u8*)m198 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m202 = t109;
                                if ((s32)m202 <= (s32)0x0u) {
                                    u64 v115 = At<u64>((void*)m198, 0x0);
                                    u64 v116 = At<u64>((void*)v115, 0x8);
                                    ((void (*)(u64, u64))v116)(m198, JUNK_X(1));
                                }
                                u64 v117 = At<u64>(frame, 0x28);
                                u32 m204;
                                u32 t113 = __atomic_sub_fetch((u32*)((u8*)v117 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m204 = t113;
                                m223 = m204;
                                goto tail0;
                            }
                        }
                        {
                            if (m9 != 0x7F374AEBu) {
                                if (m9 != 0x774153FEu) {
                                    goto tail24;  // warm 22
                                }
                                Fn_71003E4470((u8*)self + 0x90, a1, a2);
                            } else {
                                Fn_ReadStringRefInto3E4060((u8*)self + 0x30, a1, a2);
                            }
                            goto tail26;
                        }
                        tail24:;
                        {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        }
                        tail26:;
                    }
                    goto tail27;
                    tail20:;
                    {
                        Fn_ReadProperty(m211, a1);
                    }
                    tail27:;
                }
            }
            m224 = l1;
            goto tail28;
            tail0:;
            {
                if (!((s32)m223 > (s32)0x0u)) {
                    u64 v118 = At<u64>(frame, 0x28);
                    u64 v119 = At<u64>((void*)v118, 0x0);
                    u64 v120 = At<u64>((void*)v119, 0x8);
                    ((void (*)(u64, u64))v120)(v118, JUNK_X(1));
                }
                m224 = (u64)(u64)(frame + 0x20);
            }
            tail28:;
            u32 t116 = (u32)((u32)l2 + 0x1u);
            if (t116 != t2) {
                u64 nl1 = m224;
                u64 nl2 = (u64)t116;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
}
