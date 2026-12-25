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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017737E0[] __asm__("g_71017737E0");
extern u8 G_7101774F80[] __asm__("g_7101774F80");
extern u8 G_7101822E08[] __asm__("g_7101822E08");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
Pair2 Fn_71000FBF14(u64, u64) __asm__("Fn_71000FBF14");
void Fn_710036D114(void*, void*) __asm__("Fn_710036D114");
Pair2 Fn_710037F188(void*) __asm__("Fn_710037F188");
void Fn_7100380420(u64) __asm__("Fn_7100380420");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_CInputStream_D2Ev(void*) __asm__("_ZN12CInputStreamD2Ev");
void Fn_CInputStream_Read(void*, u64, u64, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CMemoryInStream_C2EPKhmi(void*, void*, u64, u64) __asm__("_ZN15CMemoryInStreamC2EPKhmi");
u64 Fn_GetResourceTypeDesc(u64) __asm__("_Z19GetResourceTypeDescj");
void Fn_InitE46B20(u64, void*) __asm__("_Z10InitE46B20P9ObjE46B20Ph");
u64 Fn_PeekLongAEDB68(void*) __asm__("_Z14PeekLongAEDB68P12CInputStream");

struct Obj37E1E4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u16 mUnk4C;  // 0x4C
    u8 mPad4E[0x2];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u8 mPad70[0x30];
    u8 mUnkA0;  // 0xA0
    u8 mPadA1[0x7];
    u64 mUnkA8;  // 0xA8
};

u32 Init37E1E4(Obj37E1E4* self, f32 f0);

// 0x710037E1E4
u32 Init37E1E4(Obj37E1E4* self, f32 f0) {
    alignas(16) u8 frame[0xE0];
    u32 v0 = self->mUnk28;
    u32 m488;
    if (v0 != 0x5u) {
        u64 m431;
        u32 m435;
        u32 m463;
        if (!(v0 != 0x1u)) {
            u64 v31 = self->mUnk50;
            u64 v32 = At<u64>((void*)v31, 0x0);
            u64 v33 = At<u64>((void*)v32, 0x18);
            Pair2 p13 = ((Pair2 (*)(u64))v33)(v31);
            u64 r13 = p13.x;
            u64 y13 = p13.y;
            u64 m419;
            u32 m423;
            if ((((u32)r13 >> 0) & 1) != 0) {
                At<u32>(frame, 0xBC) = v0;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v34 = self->mUnk50;
                u64 v35 = At<u64>(G_7101822E08, 0);
                u64 m229;
                if (v34 == 0) {
                    m229 = v35;
                } else {
                    u64 v36 = At<u64>(self, 0x58);
                    u32 m209;
                    u32 t25 = __atomic_sub_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m209 = t25;
                    if ((s32)m209 <= (s32)0x0u) {
                        u64 v37 = At<u64>(self, 0x58);
                        u64 v38 = At<u64>((void*)v37, 0x0);
                        u64 v39 = At<u64>((void*)v38, 0x8);
                        ((void (*)(u64))v39)(v37);
                    }
                    self->mUnk50 = 0x0;
                    At<void*>(self, 0x58) = G_7101825338;
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m229 = (u64)(u64)G_7101825338;
                }
                u32 m232;
                u32 t33 = __atomic_sub_fetch((u32*)((u8*)m229 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m232 = t33;
                if ((s32)m232 <= (s32)0x0u) {
                    u64 v40 = At<u64>(G_7101825338, 0);
                    u64 v41 = At<u64>((void*)v40, 0x8);
                    ((void (*)(void*))v41)(G_7101825338);
                }
                u64 v42 = self->mUnk30;
                At<u64>(frame, 0x48) = 0x40;
                At<u64>(frame, 0x50) = 0x40;
                At<u8>(frame, 0x62) = 0x0;
                At<u16>(frame, 0x60) = 0x100;
                At<u64>(frame, 0x58) = v42;
                At<u64>(frame, 0x68) = 0x0;
                At<u64>(frame, 0x70) = 0x1;
                At<void*>(frame, 0x38) = G_7101774F80;
                At<u64>(frame, 0x40) = 0x0;
                Fn_710036D114((frame + 0x78), (frame + 0x38));
                u32 v43 = At<u32>(frame, 0x70);
                u32 m259;
                if (v43 == 0) {
                    u64 r17 = Fn_PeekLongAEDB68((frame + 0x38));
                    u32 t36 = (u32)__builtin_bswap32((u32)r17);
                    m259 = t36;
                } else {
                    u32 v44 = (u32)At<u8>(frame, 0x61);
                    At<u32>(frame, 0x10) = 0x0;
                    u32 m250;
                    if (v44 == 0) {
                        Fn_CInputStream_Read((frame + 0x38), (u64)(u64)(frame + 0x10), 0x4, 0x1, 0x0);
                        u32 v45 = At<u32>(frame, 0x70);
                        u32 v46 = At<u32>(frame, 0x10);
                        u32 t37 = (u32)__builtin_bswap32(v46);
                        u32 t38 = (u32)((v45 == 0x0u) ? t37 : v46);
                        m250 = t38;
                    } else {
                        u64 v47 = At<u64>(frame, 0x58);
                        u64 v48 = At<u64>(frame, 0x40);
                        u64 t39 = (u64)((u8*)v47) + v48;
                        u32 v49 = At<u32>((void*)t39, 0x0);
                        m250 = v49;
                    }
                    m259 = m250;
                }
                if (!(m259 != 0x4D524652u)) {
                    Fn_710036D114((frame + 0x10), (frame + 0x38));
                    u32 v50 = At<u32>(frame, 0x28);
                    if (!(v50 != 0x43434F54u)) {
                        u32 v51 = At<u32>(frame, 0x2C);
                        self->mUnk48 = v51;
                        u64 v52 = At<u64>(frame, 0x18);
                        u32 v53 = (u32)self->mUnk4C;
                        u64 v54 = self->mUnk20;
                        self->mUnk40 = v52;
                        u32 t40 = (u32)(v53 | 0x2u);
                        u64 v55 = At<u64>((void*)v54, 0x0);
                        u64 v56 = At<u64>((void*)v55, 0x38);
                        u64 r20 = ((u64 (*)(u64))v56)(v54);
                        u64 t41 = (u64)(s32)(u32)r20;
                        u64 r21 = Fn_AllocTagged(v52, (u64)t40, 0x1, t41, G_71013B3A56, G_710139F555);
                        u64 v57 = self->mUnk38;
                        if (v57 != r21) {
                            self->mUnk38 = r21;
                            if (!(v57 == 0)) {
                                u64 v58 = G_710182C358;
                                u64 v59 = G_710182C348;
                                u64 t42 = (u64)(v57 - v59);
                                u64 t43 = (u64)(t42 >> 17);
                                u64 t44 = (u64)(t43 & 0x7FFFFFFFFFF8ull);
                                u64 t45 = (u64)((u8*)v58) + t44;
                                u64 v60 = At<u64>((void*)t45, 0x0);
                                u64 v61 = G_710182C368;
                                u64 t46 = (u64)((v60 == 0x0ull) ? v61 : v60);
                                if (!(t46 == 0)) {
                                    u64 v62 = At<u64>((void*)t46, 0x0);
                                    u64 v63 = At<u64>((void*)v62, 0x30);
                                    ((void (*)(u64, u64))v63)(t46, v57);
                                }
                            }
                        }
                        u64 v64 = At<u64>(frame, 0x68);
                        u64 t47 = (u64)(0x40ull - v64);
                        u64 v65 = self->mUnk40;
                        if (v65 < t47) {
                            u64 v66 = self->mUnk38;
                            Fn_CInputStream_Read((frame + 0x38), v66, v52, 0x0, v64);
                            Fn_710037F188((u8*)self + 0x8);
                        } else {
                            u64 v67 = self->mUnk20;
                            u64 v68 = self->mUnk38;
                            u64 v69 = At<u64>((void*)v67, 0x0);
                            u64 v70 = At<u64>((void*)v69, 0x58);
                            new ((frame + 0x0)) Result(((Result (*)(u64, u64, u64, u32, u64, u64))v70)(v67, v68, v52, 0x0, v64, 0x5));
                            u64 v71 = self->mUnk50;
                            u64 v72 = At<u64>(frame, 0x0);
                            if (!(v71 == v72)) {
                                u64 v73 = At<u64>(self, 0x58);
                                u32 m286;
                                u32 t49 = __atomic_sub_fetch((u32*)((u8*)v73 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m286 = t49;
                                if ((s32)m286 <= (s32)0x0u) {
                                    u64 v74 = At<u64>(self, 0x58);
                                    u64 v75 = At<u64>((void*)v74, 0x0);
                                    u64 v76 = At<u64>((void*)v75, 0x8);
                                    ((void (*)(u64))v76)(v74);
                                }
                                u64 v77 = At<u64>(frame, 0x0);
                                u64 v78 = At<u64>(frame, 0x8);
                                At<u64>(frame, 0x0) = 0x0;
                                self->mUnk50 = v77;
                                At<u64>(self, 0x58) = v78;
                                At<void*>(frame, 0x8) = G_7101825338;
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            }
                            u64 v79 = At<u64>(frame, 0x8);
                            u32 m309;
                            u32 t57 = __atomic_sub_fetch((u32*)((u8*)v79 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m309 = t57;
                            if ((s32)m309 <= (s32)0x0u) {
                                u64 v80 = At<u64>(frame, 0x8);
                                u64 v81 = At<u64>((void*)v80, 0x0);
                                u64 v82 = At<u64>((void*)v81, 0x8);
                                ((void (*)(u64))v82)(v80);
                            }
                        }
                        self->mUnk28 = 0x2;
                    }
                }
                u64 v83 = self->mUnk30;
                u64 m369;
                if (v83 != 0) {
                    self->mUnk30 = 0x0;
                    u64 v84 = G_710182C358;
                    u64 v85 = G_710182C348;
                    u64 t60 = (u64)(v83 - v85);
                    u64 t61 = (u64)(t60 >> 17);
                    u64 t62 = (u64)(t61 & 0x7FFFFFFFFFF8ull);
                    u64 t63 = (u64)((u8*)v84) + t62;
                    u64 v86 = At<u64>((void*)t63, 0x0);
                    u64 v87 = G_710182C368;
                    u64 t64 = (u64)((v86 == 0x0ull) ? v87 : v86);
                    u64 m359;
                    if (t64 == 0) {
                        m359 = v83;
                    } else {
                        u64 v88 = At<u64>((void*)t64, 0x0);
                        u64 v89 = At<u64>((void*)v88, 0x30);
                        Pair2 p28 = ((Pair2 (*)(u64, u64))v89)(t64, v83);
                        u64 r28 = p28.x;
                        u64 y28 = p28.y;
                        m359 = y28;
                    }
                    m369 = m359;
                } else {
                    m369 = v83;
                }
                At<void*>(frame, 0x38) = G_71017737E0;
                u32 v90 = (u32)At<u8>(frame, 0x60);
                u64 m409;
                if (v90 != 0) {
                    u32 v91 = (u32)At<u8>(frame, 0x62);
                    u64 v92 = At<u64>(frame, 0x58);
                    u64 m399;
                    if (v91 != 0) {
                        Pair2 p29 = Fn_71000FBF14(v92, v92);
                        u64 r29 = p29.x;
                        u64 y29 = p29.y;
                        m399 = y29;
                    } else {
                        u64 m389;
                        if (v92 == 0) {
                            m389 = v92;
                        } else {
                            u64 v93 = G_710182C358;
                            u64 v94 = G_710182C348;
                            u64 t65 = (u64)(v92 - v94);
                            u64 t66 = (u64)(t65 >> 17);
                            u64 t67 = (u64)(t66 & 0x7FFFFFFFFFF8ull);
                            u64 t68 = (u64)((u8*)v93) + t67;
                            u64 v95 = At<u64>((void*)t68, 0x0);
                            u64 v96 = G_710182C368;
                            u64 t69 = (u64)((v95 == 0x0ull) ? v96 : v95);
                            u64 m379;
                            if (t69 == 0) {
                                m379 = v92;
                            } else {
                                u64 v97 = At<u64>((void*)t69, 0x0);
                                u64 v98 = At<u64>((void*)v97, 0x30);
                                Pair2 p30 = ((Pair2 (*)(u64, u64))v98)(t69, v92);
                                u64 r30 = p30.x;
                                u64 y30 = p30.y;
                                m379 = y30;
                            }
                            m389 = m379;
                        }
                        m399 = m389;
                    }
                    m409 = m399;
                } else {
                    m409 = m369;
                }
                u32 v99 = At<u32>(frame, 0xBC);
                m419 = m409;
                m423 = v99;
            } else {
                m419 = y13;
                m423 = v0;
            }
            m431 = m419;
            m435 = m423;
            goto tail0;
        }
        {
            if (v0 != 0x2u) {
                if (v0 == 0x3u) {
                    u64 v1 = self->mUnk68;
                    if (!(v1 == 0)) {
                        u64 v2 = self->mUnk60;
                        u64 t0 = (u64)(v1 << 6);
                        u64 t1 = (u64)(t0 - (v1 << 2));
                        f32 l0 = f0;
                        u64 l1 = (u64)(u64)self;
                        u64 l2 = t1;
                        u64 l3 = (u64)((u64)v2 + 0x1C);
                        for (;;) {
                            u32 v3 = self->mUnk48;
                            u32 m6;
                            if (v3 <= 0x1u) {
                                u64 v4 = self->mUnk20;
                                u64 v5 = At<u64>((void*)l3, 0x0);
                                u64 v6 = At<u64>((void*)v4, 0x0);
                                u64 v7 = At<u64>((void*)v6, 0x60);
                                ((void (*)(u64, u64, u64))v7)(v4, 0x0, v5);
                                u64 v8 = self->mUnk20;
                                u64 v9 = At<u64>((void*)v8, 0x0);
                                u64 v10 = At<u64>((void*)v9, 0x48);
                                ((void (*)(u64, void*, u64))v10)(v8, (frame + 0x78), 0x28);
                                Fn_CMemoryInStream_C2EPKhmi((frame + 0x38), (frame + 0x78), 0x28, 0x1);
                                Fn_710036D114((frame + 0x10), (frame + 0x38));
                                u32 v11 = At<u32>(frame, 0x2C);
                                Fn_CInputStream_D2Ev((frame + 0x38));
                                m6 = v11;
                            } else {
                                u32 v12 = At<u32>((void*)l3, -0x8);
                                m6 = v12;
                            }
                            u32 v13 = At<u32>((void*)l3, -0x1C);
                            u32 t2 = (u32)__builtin_bswap32(v13);
                            u64 r5 = Fn_GetResourceTypeDesc((u64)t2);
                            u32 v14 = At<u32>((void*)r5, 0x10);
                            if (v14 != m6) {
                                self->mUnkA0 = 0x1;
                                break;
                            } else {
                                u64 t3 = (u64)(l2 - 0x3Cull);
                                if (l2 != 0x3Cull) {
                                    u64 nl1 = r5;
                                    u64 nl2 = t3;
                                    u64 nl3 = (u64)((u64)l3 + 0x3C);
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    self->mUnk28 = 0x4;
                } else {
                    if (!(v0 != 0x4u)) {
                        u64 v15 = self->mUnkA8;
                        if (v15 != 0) {
                            u32 v16 = (u32)self->mUnkA0;
                            if (v16 == 0) {
                                Fn_InitE46B20(v15, self);
                            } else {
                                Fn_7100380420(v15);
                            }
                        }
                        self->mUnk28 = 0x5;
                        goto tail1;
                    }
                }
            } else {
                u64 v17 = self->mUnk50;
                if (v17 == 0) {
                    goto tail2;
                } else {
                    u64 v18 = At<u64>((void*)v17, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x18);
                    Pair2 p8 = ((Pair2 (*)(u64))v19)(v17);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    u64 m114;
                    if ((((u32)r8 >> 0) & 1) != 0) {
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v20 = self->mUnk50;
                        if (!(v20 == 0)) {
                            u64 v21 = At<u64>(self, 0x58);
                            u32 m77;
                            u32 t9 = __atomic_sub_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m77 = t9;
                            if ((s32)m77 <= (s32)0x0u) {
                                u64 v22 = At<u64>(self, 0x58);
                                u64 v23 = At<u64>((void*)v22, 0x0);
                                u64 v24 = At<u64>((void*)v23, 0x8);
                                ((void (*)(u64))v24)(v22);
                            }
                            self->mUnk50 = 0x0;
                            At<void*>(self, 0x58) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        }
                        u32 m99;
                        u32 t17 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m99 = t17;
                        if ((s32)m99 <= (s32)0x0u) {
                            u64 v25 = At<u64>(G_7101825338, 0);
                            u64 v26 = At<u64>((void*)v25, 0x8);
                            ((void (*)(void*))v26)(G_7101825338);
                        }
                        Pair2 p11 = Fn_710037F188((u8*)self + 0x8);
                        u64 r11 = p11.x;
                        u64 y11 = p11.y;
                        m114 = y11;
                    } else {
                        m114 = y8;
                    }
                    u64 v27 = self->mUnk50;
                    if (v27 != 0) {
                        m431 = m114;
                        m435 = v0;
                        goto tail0;
                    } else {
                        goto tail2;
                    }
                }
                tail2:;
                {
                    self->mUnk28 = 0x3;
                }
            }
            goto tail4;
            tail1:;
            {
                u64 v28 = self->mUnk20;
                u64 v29 = At<u64>((void*)v28, 0x0);
                u64 v30 = At<u64>((void*)v29, 0x18);
                ((void (*)(u64))v30)(v28);
            }
            tail4:;
            m463 = v0;
            goto tail5;
        }
        tail0:;
        {
            u32 v100 = self->mUnk28;
            if (!(v100 != 0x5u)) {
                u64 v101 = self->mUnk20;
                u64 v102 = At<u64>((void*)v101, 0x0);
                u64 v103 = At<u64>((void*)v102, 0x18);
                ((void (*)(u64, u64))v103)(v101, m431);
            }
            m463 = m435;
        }
        tail5:;
        m488 = m463;
    } else {
        m488 = v0;
    }
    u32 t70 = (u32)((m488 == 0x5u) ? 1 : 0);
    return t70;
}
