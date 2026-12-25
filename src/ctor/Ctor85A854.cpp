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

extern u8 G_71013BE780[] __asm__("g_71013BE780") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017C5108[] __asm__("g_71017C5108");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
void Fn_71001AAD50(void*, void*, u64) __asm__("Fn_71001AAD50") NOCAPTURE;
Result Fn_71001C4968(void*, u64, void*, u64, u64, f32, f32, f32) __asm__("Fn_71001C4968") NOCAPTURE;
u64 Fn_7100EC74A8(void*) __asm__("Fn_7100EC74A8");
Result Fn_Init85B17C(void*, u64, void*, u64) __asm__("_Z10Init85B17CP9Obj85B17CjPhj") NOCAPTURE;
u64 Fn_TestBox1B51E0(void*, void*) __asm__("_Z13TestBox1B51E0PK14PlaneSet1B51E0PK9Box1B51E0") NOCAPTURE;
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj85A854 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x60];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x8];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x4];
    u32 mUnkB4;  // 0xB4
    u8 mPadB8[0x14];
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0x20];
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x8];
    u32 mUnk100;  // 0x100
    u8 mUnk104;  // 0x104
    u8 mPad105[0x11B];
    f32 mUnk220;  // 0x220
    u8 mPad224[0x4];
    f32 mUnk228;  // 0x228
    f32 mUnk22C;  // 0x22C
    u8 mPad230[0x5];
    u8 mUnk235;  // 0x235
    u8 mPad236[0x3];
    u8 mUnk239;  // 0x239
};

u64 Init85A854(Obj85A854* self, u8* a1, f32 f0);

// 0x710085A854
u64 Init85A854(Obj85A854* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x110];
    u32 v0 = (u32)self->mUnk239;
    u64 v1 = At<u64>(G_7101822E08, 0);
    u64 m778;
    if (v0 != 0) {
        u32 v2 = self->mUnkCC;
        u64 m25;
        u32 m27;
        if (((v2 >> 31) & 1) == 0) {
            u64 v3 = self->mUnkA8;
            u64 t0 = (u64)(v3 + ((u64)v2 << 4));
            u64 v4 = At<u64>((void*)t0, 0x0);
            u64 v5 = At<u64>((void*)t0, 0x8);
            __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 m18;
            if (v4 == 0) {
                m18 = 0x0;
            } else {
                u32 v6 = self->mUnkCC;
                u64 v7 = self->mUnkA8;
                u64 t5 = (u64)(v7 + ((u64)v6 << 4));
                u64 v8 = At<u64>((void*)t5, 0x0);
                u64 v9 = At<u64>((void*)t5, 0x8);
                __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v10 = At<u64>((void*)v8, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x38);
                u64 r0 = ((u64 (*)(u64))v11)(v8);
                u32 v12 = (u32)At<u8>((void*)r0, 0xC);
                u32 t10 = (u32)((v12 != 0x0u) ? 1 : 0);
                u32 m4;
                u32 t12 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m4 = t12;
                if ((s32)m4 <= (s32)0x0u) {
                    u64 v13 = At<u64>((void*)v9, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x8);
                    ((void (*)(u64))v14)(v9);
                }
                m18 = t10;
            }
            m25 = v5;
            m27 = m18;
        } else {
            __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m25 = v1;
            m27 = 0x0;
        }
        u32 m29;
        u32 t20 = __atomic_sub_fetch((u32*)((u8*)m25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m29 = t20;
        u64 m34;
        if ((s32)m29 <= (s32)0x0u) {
            u64 v15 = At<u64>((void*)m25, 0x0);
            u64 v16 = At<u64>((void*)v15, 0x8);
            u64 r2 = ((u64 (*)(u64))v16)(m25);
            m34 = r2;
        } else {
            m34 = m25;
        }
        u64 m82;
        if (m27 == 0) {
            f32 v17 = At<f32>(self, 0x214);
            At<u32>(self, 0x210) = 0x0;
            f32 t23 = v17 + f0;
            At<f32>(self, 0x214) = t23;
            m82 = m34;
        } else {
            u64 v18 = self->mUnk20;
            u64 v19 = self->mUnkA8;
            u64 v20 = At<u64>((void*)v18, 0x38);
            f32 v21 = At<f32>((void*)v20, 0x3C);
            f32 v22 = At<f32>((void*)v20, 0x40);
            f32 v23 = At<f32>((void*)v20, 0x44);
            u32 v24 = self->mUnkCC;
            u64 t24 = (u64)(v19 + ((u64)v24 << 4));
            u64 v25 = At<u64>((void*)t24, 0x0);
            u64 v26 = At<u64>((void*)t24, 0x8);
            __atomic_add_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v27 = At<u64>((void*)v25, 0x0);
            u64 v28 = At<u64>((void*)v27, 0x38);
            u64 r3 = ((u64 (*)(u64))v28)(v25);
            f32 v29 = At<f32>((void*)r3, 0x0);
            f32 v30 = At<f32>((void*)r3, 0x4);
            f32 t29 = v30 - v22;
            f32 t30 = v29 - v21;
            f32 v31 = At<f32>((void*)r3, 0x8);
            f32 t31 = v31 - v23;
            u32 m38;
            u32 t33 = __atomic_sub_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m38 = t33;
            u64 m44;
            if ((s32)m38 <= (s32)0x0u) {
                u64 v32 = At<u64>((void*)v26, 0x0);
                u64 v33 = At<u64>((void*)v32, 0x8);
                u64 r4 = ((u64 (*)(u64, f32, f32))v33)(v26, v31, v30);
                m44 = r4;
            } else {
                m44 = r3;
            }
            f32 t36 = t29 * t29;
            f32 t37 = __builtin_elementwise_fma(t30, t30, t36);
            u32 v34 = (u32)self->mUnk235;
            u64 v35 = self->mUnk30;
            f32 t38 = t31 * t31;
            f32 t39 = __builtin_elementwise_fma(t30, t30, t38);
            f32 t40 = __builtin_elementwise_fma(t31, t31, t37);
            u64 t41 = (u64)((v34 == 0x0u) ? (u64)((u64)v35 + 0x64) : (u64)((u64)self + 0x234));
            u32 v36 = (u32)At<u8>((void*)t41, 0x0);
            u32 v37 = self->mUnkB4;
            f32 t42 = (v36 == 0x0u) ? t40 : t39;
            void* m76;
            u64 m73;
            if ((u32)(v37 + 0x1u) == 0) {
                m76 = (u8*)self + 0x21C;
                m73 = m44;
            } else {
                u64 t43 = (u64)((u64)v37 & 0x1FFFFull);
                u64 t44 = (u64)((Stride<16>*)(u64)a1 + t43);
                u64 t45 = (u64)((u8*)t44) + 0x570160ull;
                u64 v38 = At<u64>((void*)t45, 0x0);
                void* m68;
                u64 m66;
                if (v38 == 0) {
                    m68 = (u8*)self + 0x21C;
                    m66 = m44;
                } else {
                    u32 v39 = At<u32>((void*)v38, 0x18);
                    void* m61;
                    u64 m59;
                    if (v39 != v37) {
                        m61 = (u8*)self + 0x21C;
                        m59 = m44;
                    } else {
                        u32 v40 = (u32)At<u8>((void*)v38, 0x1C);
                        u32 t46 = (u32)(v40 & 0x6u);
                        void* m54;
                        u64 m52;
                        if (t46 != 0x2u) {
                            m54 = (u8*)self + 0x21C;
                            m52 = m44;
                        } else {
                            u64 v41 = At<u64>((void*)v38, 0x0);
                            u64 v42 = At<u64>((void*)v41, 0x10);
                            u64 r5 = ((u64 (*)(u64, f32, f32))v42)(v38, t40, t39);
                            void* m47;
                            if ((u32)r5 != 0x228A335Du) {
                                m47 = (u8*)self + 0x21C;
                            } else {
                                u32 v43 = (u32)At<u8>((void*)v38, 0x550);
                                void* m46;
                                if (v43 != 0) {
                                    m46 = (u8*)self + 0x218;
                                } else {
                                    m46 = (u8*)self + 0x21C;
                                }
                                m47 = m46;
                            }
                            m54 = m47;
                            m52 = r5;
                        }
                        m61 = m54;
                        m59 = m52;
                    }
                    m68 = m61;
                    m66 = m59;
                }
                m76 = m68;
                m73 = m66;
            }
            f32 v44 = At<f32>((void*)m76, 0x0);
            if (t42 < v44) {
                f32 v45 = At<f32>(self, 0x210);
                At<u32>(self, 0x214) = 0x0;
                f32 t47 = v45 + f0;
                At<f32>(self, 0x210) = t47;
            } else {
                f32 v46 = At<f32>(self, 0x214);
                At<u32>(self, 0x210) = 0x0;
                f32 t48 = v46 + f0;
                At<f32>(self, 0x214) = t48;
            }
            m82 = m73;
        }
        m778 = m82;
    } else {
        u64 v47 = self->mUnk20;
        u64 v48 = At<u64>((void*)v47, 0xF0);
        u64 v49 = (u64)(s32)At<u32>((void*)v47, 0xE8);
        u64 m95;
        u64 t52 = (u64)(v49 << 2);
        u8* e1 = (u8*)((u64)((u8*)v48 + (t52)));
        if ((u8*)v48 == e1) {
            u64 t49 = (u64)(v48 + (v49 << 2));
            u64 m84;
            if (v48 == t49) {
                m84 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v50 = At<u64>((void*)v47, 0xB0);
                u64 t50 = (u64)(v48 - v48);
                u64 t51 = (u64)(v50 + t50);
                m84 = t51;
            }
            m95 = m84;
        } else {
            u64 m88;
            u8* l0 = (u8*)(v48);
            for (;;) {
                u32 v51 = At<u32>(l0, 0x0);
                if (v51 == 0x949E5BBEu) {
                    u64 t53 = (u64)(v48 + (v49 << 2));
                    if ((u64)l0 == t53) {
                        m88 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v52 = At<u64>((void*)v47, 0xB0);
                        u64 t54 = (u64)((u64)l0 - v48);
                        u64 t55 = (u64)(v52 + t54);
                        m88 = t55;
                        break;
                    }
                } else {
                    u8* nl0 = l0 + 0x4;
                    if (nl0 != e1) {
                        l0 = nl0;
                        continue;
                    } else {
                        m88 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m95 = m88;
        }
        u32 v53 = At<u32>((void*)m95, 0x0);
        u64 m771;
        if ((u32)(v53 + 0x1u) == 0) {
            u32 v54 = self->mUnkCC;
            u64 m124;
            u32 m127;
            if (((v54 >> 31) & 1) == 0) {
                u64 v55 = self->mUnkA8;
                u64 t57 = (u64)(v55 + ((u64)v54 << 4));
                u64 v56 = At<u64>((void*)t57, 0x0);
                u64 v57 = At<u64>((void*)t57, 0x8);
                __atomic_add_fetch((u32*)((u8*)v57 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 m117;
                if (v56 == 0) {
                    m117 = 0x0;
                } else {
                    u32 v58 = self->mUnkCC;
                    u64 v59 = self->mUnkA8;
                    u64 t62 = (u64)(v59 + ((u64)v58 << 4));
                    u64 v60 = At<u64>((void*)t62, 0x0);
                    u64 v61 = At<u64>((void*)t62, 0x8);
                    __atomic_add_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v62 = At<u64>((void*)v60, 0x0);
                    u64 v63 = At<u64>((void*)v62, 0x38);
                    u64 r6 = ((u64 (*)(u64))v63)(v60);
                    u32 v64 = (u32)At<u8>((void*)r6, 0xC);
                    u32 t67 = (u32)((v64 != 0x0u) ? 1 : 0);
                    u32 m103;
                    u32 t69 = __atomic_sub_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m103 = t69;
                    if ((s32)m103 <= (s32)0x0u) {
                        u64 v65 = At<u64>((void*)v61, 0x0);
                        u64 v66 = At<u64>((void*)v65, 0x8);
                        ((void (*)(u64))v66)(v61);
                    }
                    m117 = t67;
                }
                m124 = v57;
                m127 = m117;
            } else {
                __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m124 = v1;
                m127 = 0x0;
            }
            u32 m129;
            u32 t77 = __atomic_sub_fetch((u32*)((u8*)m124 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m129 = t77;
            u64 m134;
            if ((s32)m129 <= (s32)0x0u) {
                u64 v67 = At<u64>((void*)m124, 0x0);
                u64 v68 = At<u64>((void*)v67, 0x8);
                u64 r8 = ((u64 (*)(u64))v68)(m124);
                m134 = r8;
            } else {
                m134 = m124;
            }
            u64 m182;
            if (m127 == 0) {
                f32 v69 = At<f32>(self, 0x214);
                At<u32>(self, 0x210) = 0x0;
                f32 t80 = v69 + f0;
                At<f32>(self, 0x214) = t80;
                m182 = m134;
            } else {
                u64 v70 = self->mUnk20;
                u64 v71 = self->mUnkA8;
                u64 v72 = At<u64>((void*)v70, 0x38);
                f32 v73 = At<f32>((void*)v72, 0x3C);
                f32 v74 = At<f32>((void*)v72, 0x40);
                f32 v75 = At<f32>((void*)v72, 0x44);
                u32 v76 = self->mUnkCC;
                u64 t81 = (u64)(v71 + ((u64)v76 << 4));
                u64 v77 = At<u64>((void*)t81, 0x0);
                u64 v78 = At<u64>((void*)t81, 0x8);
                __atomic_add_fetch((u32*)((u8*)v78 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v79 = At<u64>((void*)v77, 0x0);
                u64 v80 = At<u64>((void*)v79, 0x38);
                u64 r9 = ((u64 (*)(u64))v80)(v77);
                f32 v81 = At<f32>((void*)r9, 0x0);
                f32 v82 = At<f32>((void*)r9, 0x4);
                f32 t86 = v82 - v74;
                f32 t87 = v81 - v73;
                f32 v83 = At<f32>((void*)r9, 0x8);
                f32 t88 = v83 - v75;
                u32 m138;
                u32 t90 = __atomic_sub_fetch((u32*)((u8*)v78 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m138 = t90;
                u64 m144;
                if ((s32)m138 <= (s32)0x0u) {
                    u64 v84 = At<u64>((void*)v78, 0x0);
                    u64 v85 = At<u64>((void*)v84, 0x8);
                    u64 r10 = ((u64 (*)(u64, f32, f32))v85)(v78, v83, v82);
                    m144 = r10;
                } else {
                    m144 = r9;
                }
                f32 t93 = t86 * t86;
                f32 t94 = __builtin_elementwise_fma(t87, t87, t93);
                u32 v86 = (u32)self->mUnk235;
                u64 v87 = self->mUnk30;
                f32 t95 = t88 * t88;
                f32 t96 = __builtin_elementwise_fma(t87, t87, t95);
                f32 t97 = __builtin_elementwise_fma(t88, t88, t94);
                u64 t98 = (u64)((v86 == 0x0u) ? (u64)((u64)v87 + 0x64) : (u64)((u64)self + 0x234));
                u32 v88 = (u32)At<u8>((void*)t98, 0x0);
                u32 v89 = self->mUnkB4;
                f32 t99 = (v88 == 0x0u) ? t97 : t96;
                void* m176;
                u64 m173;
                if ((u32)(v89 + 0x1u) == 0) {
                    m176 = (u8*)self + 0x21C;
                    m173 = m144;
                } else {
                    u64 t100 = (u64)((u64)v89 & 0x1FFFFull);
                    u64 t101 = (u64)((Stride<16>*)(u64)a1 + t100);
                    u64 t102 = (u64)((u8*)t101) + 0x570160ull;
                    u64 v90 = At<u64>((void*)t102, 0x0);
                    void* m168;
                    u64 m166;
                    if (v90 == 0) {
                        m168 = (u8*)self + 0x21C;
                        m166 = m144;
                    } else {
                        u32 v91 = At<u32>((void*)v90, 0x18);
                        void* m161;
                        u64 m159;
                        if (v91 != v89) {
                            m161 = (u8*)self + 0x21C;
                            m159 = m144;
                        } else {
                            u32 v92 = (u32)At<u8>((void*)v90, 0x1C);
                            u32 t103 = (u32)(v92 & 0x6u);
                            void* m154;
                            u64 m152;
                            if (t103 != 0x2u) {
                                m154 = (u8*)self + 0x21C;
                                m152 = m144;
                            } else {
                                u64 v93 = At<u64>((void*)v90, 0x0);
                                u64 v94 = At<u64>((void*)v93, 0x10);
                                u64 r11 = ((u64 (*)(u64, f32, f32))v94)(v90, t97, t96);
                                void* m147;
                                if ((u32)r11 != 0x228A335Du) {
                                    m147 = (u8*)self + 0x21C;
                                } else {
                                    u32 v95 = (u32)At<u8>((void*)v90, 0x550);
                                    void* m146;
                                    if (v95 != 0) {
                                        m146 = (u8*)self + 0x218;
                                    } else {
                                        m146 = (u8*)self + 0x21C;
                                    }
                                    m147 = m146;
                                }
                                m154 = m147;
                                m152 = r11;
                            }
                            m161 = m154;
                            m159 = m152;
                        }
                        m168 = m161;
                        m166 = m159;
                    }
                    m176 = m168;
                    m173 = m166;
                }
                f32 v96 = At<f32>((void*)m176, 0x0);
                if (t99 < v96) {
                    f32 v97 = At<f32>(self, 0x210);
                    At<u32>(self, 0x214) = 0x0;
                    f32 t104 = v97 + f0;
                    At<f32>(self, 0x210) = t104;
                } else {
                    f32 v98 = At<f32>(self, 0x214);
                    At<u32>(self, 0x210) = 0x0;
                    f32 t105 = v98 + f0;
                    At<f32>(self, 0x214) = t105;
                }
                m182 = m173;
            }
            m771 = m182;
        } else {
            u64 t106 = (u64)((u64)v53 & 0x1FFFFull);
            u64 t107 = (u64)((Stride<16>*)(u64)a1 + t106);
            u64 t108 = (u64)((u8*)t107) + 0x570160ull;
            u64 v99 = At<u64>((void*)t108, 0x0);
            u64 m763;
            if (v99 == 0) {
                u32 v100 = self->mUnkCC;
                u64 m211;
                u32 m215;
                if (((v100 >> 31) & 1) == 0) {
                    u64 v101 = self->mUnkA8;
                    u64 t109 = (u64)(v101 + ((u64)v100 << 4));
                    u64 v102 = At<u64>((void*)t109, 0x0);
                    u64 v103 = At<u64>((void*)t109, 0x8);
                    __atomic_add_fetch((u32*)((u8*)v103 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u32 m204;
                    if (v102 == 0) {
                        m204 = 0x0;
                    } else {
                        u32 v104 = self->mUnkCC;
                        u64 v105 = self->mUnkA8;
                        u64 t114 = (u64)(v105 + ((u64)v104 << 4));
                        u64 v106 = At<u64>((void*)t114, 0x0);
                        u64 v107 = At<u64>((void*)t114, 0x8);
                        __atomic_add_fetch((u32*)((u8*)v107 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v108 = At<u64>((void*)v106, 0x0);
                        u64 v109 = At<u64>((void*)v108, 0x38);
                        u64 r12 = ((u64 (*)(u64))v109)(v106);
                        u32 v110 = (u32)At<u8>((void*)r12, 0xC);
                        u32 t119 = (u32)((v110 != 0x0u) ? 1 : 0);
                        u32 m189;
                        u32 t121 = __atomic_sub_fetch((u32*)((u8*)v107 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m189 = t121;
                        if ((s32)m189 <= (s32)0x0u) {
                            u64 v111 = At<u64>((void*)v107, 0x0);
                            u64 v112 = At<u64>((void*)v111, 0x8);
                            ((void (*)(u64))v112)(v107);
                        }
                        m204 = t119;
                    }
                    m211 = v103;
                    m215 = m204;
                } else {
                    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m211 = v1;
                    m215 = 0x0;
                }
                u32 m217;
                u32 t129 = __atomic_sub_fetch((u32*)((u8*)m211 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m217 = t129;
                u64 m222;
                if ((s32)m217 <= (s32)0x0u) {
                    u64 v113 = At<u64>((void*)m211, 0x0);
                    u64 v114 = At<u64>((void*)v113, 0x8);
                    u64 r14 = ((u64 (*)(u64))v114)(m211);
                    m222 = r14;
                } else {
                    m222 = m211;
                }
                u64 m270;
                if (m215 == 0) {
                    f32 v115 = At<f32>(self, 0x214);
                    At<u32>(self, 0x210) = 0x0;
                    f32 t132 = v115 + f0;
                    At<f32>(self, 0x214) = t132;
                    m270 = m222;
                } else {
                    u64 v116 = self->mUnk20;
                    u64 v117 = self->mUnkA8;
                    u64 v118 = At<u64>((void*)v116, 0x38);
                    f32 v119 = At<f32>((void*)v118, 0x3C);
                    f32 v120 = At<f32>((void*)v118, 0x40);
                    f32 v121 = At<f32>((void*)v118, 0x44);
                    u32 v122 = self->mUnkCC;
                    u64 t133 = (u64)(v117 + ((u64)v122 << 4));
                    u64 v123 = At<u64>((void*)t133, 0x0);
                    u64 v124 = At<u64>((void*)t133, 0x8);
                    __atomic_add_fetch((u32*)((u8*)v124 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v125 = At<u64>((void*)v123, 0x0);
                    u64 v126 = At<u64>((void*)v125, 0x38);
                    u64 r15 = ((u64 (*)(u64))v126)(v123);
                    f32 v127 = At<f32>((void*)r15, 0x0);
                    f32 v128 = At<f32>((void*)r15, 0x4);
                    f32 t138 = v128 - v120;
                    f32 t139 = v127 - v119;
                    f32 v129 = At<f32>((void*)r15, 0x8);
                    f32 t140 = v129 - v121;
                    u32 m226;
                    u32 t142 = __atomic_sub_fetch((u32*)((u8*)v124 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m226 = t142;
                    u64 m232;
                    if ((s32)m226 <= (s32)0x0u) {
                        u64 v130 = At<u64>((void*)v124, 0x0);
                        u64 v131 = At<u64>((void*)v130, 0x8);
                        u64 r16 = ((u64 (*)(u64, f32, f32))v131)(v124, v129, v128);
                        m232 = r16;
                    } else {
                        m232 = r15;
                    }
                    f32 t145 = t138 * t138;
                    f32 t146 = __builtin_elementwise_fma(t139, t139, t145);
                    u32 v132 = (u32)self->mUnk235;
                    u64 v133 = self->mUnk30;
                    f32 t147 = t140 * t140;
                    f32 t148 = __builtin_elementwise_fma(t139, t139, t147);
                    f32 t149 = __builtin_elementwise_fma(t140, t140, t146);
                    u64 t150 = (u64)((v132 == 0x0u) ? (u64)((u64)v133 + 0x64) : (u64)((u64)self + 0x234));
                    u32 v134 = (u32)At<u8>((void*)t150, 0x0);
                    u32 v135 = self->mUnkB4;
                    f32 t151 = (v134 == 0x0u) ? t149 : t148;
                    void* m264;
                    u64 m261;
                    if ((u32)(v135 + 0x1u) == 0) {
                        m264 = (u8*)self + 0x21C;
                        m261 = m232;
                    } else {
                        u64 t152 = (u64)((u64)v135 & 0x1FFFFull);
                        u64 t153 = (u64)((Stride<16>*)(u64)a1 + t152);
                        u64 t154 = (u64)((u8*)t153) + 0x570160ull;
                        u64 v136 = At<u64>((void*)t154, 0x0);
                        void* m256;
                        u64 m254;
                        if (v136 == 0) {
                            m256 = (u8*)self + 0x21C;
                            m254 = m232;
                        } else {
                            u32 v137 = At<u32>((void*)v136, 0x18);
                            void* m249;
                            u64 m247;
                            if (v137 != v135) {
                                m249 = (u8*)self + 0x21C;
                                m247 = m232;
                            } else {
                                u32 v138 = (u32)At<u8>((void*)v136, 0x1C);
                                u32 t155 = (u32)(v138 & 0x6u);
                                void* m242;
                                u64 m240;
                                if (t155 != 0x2u) {
                                    m242 = (u8*)self + 0x21C;
                                    m240 = m232;
                                } else {
                                    u64 v139 = At<u64>((void*)v136, 0x0);
                                    u64 v140 = At<u64>((void*)v139, 0x10);
                                    u64 r17 = ((u64 (*)(u64, f32, f32))v140)(v136, t149, t148);
                                    void* m235;
                                    if ((u32)r17 != 0x228A335Du) {
                                        m235 = (u8*)self + 0x21C;
                                    } else {
                                        u32 v141 = (u32)At<u8>((void*)v136, 0x550);
                                        void* m234;
                                        if (v141 != 0) {
                                            m234 = (u8*)self + 0x218;
                                        } else {
                                            m234 = (u8*)self + 0x21C;
                                        }
                                        m235 = m234;
                                    }
                                    m242 = m235;
                                    m240 = r17;
                                }
                                m249 = m242;
                                m247 = m240;
                            }
                            m256 = m249;
                            m254 = m247;
                        }
                        m264 = m256;
                        m261 = m254;
                    }
                    f32 v142 = At<f32>((void*)m264, 0x0);
                    if (t151 < v142) {
                        f32 v143 = At<f32>(self, 0x210);
                        At<u32>(self, 0x214) = 0x0;
                        f32 t156 = v143 + f0;
                        At<f32>(self, 0x210) = t156;
                    } else {
                        f32 v144 = At<f32>(self, 0x214);
                        At<u32>(self, 0x210) = 0x0;
                        f32 t157 = v144 + f0;
                        At<f32>(self, 0x214) = t157;
                    }
                    m270 = m261;
                }
                m763 = m270;
            } else {
                u32 v145 = At<u32>((void*)v99, 0x18);
                u64 m755;
                if (v145 != v53) {
                    u32 v146 = self->mUnkCC;
                    u64 m300;
                    u32 m304;
                    if (((v146 >> 31) & 1) == 0) {
                        u64 v147 = self->mUnkA8;
                        u64 t158 = (u64)(v147 + ((u64)v146 << 4));
                        u64 v148 = At<u64>((void*)t158, 0x0);
                        u64 v149 = At<u64>((void*)t158, 0x8);
                        __atomic_add_fetch((u32*)((u8*)v149 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u32 m293;
                        if (v148 == 0) {
                            m293 = 0x0;
                        } else {
                            u32 v150 = self->mUnkCC;
                            u64 v151 = self->mUnkA8;
                            u64 t163 = (u64)(v151 + ((u64)v150 << 4));
                            u64 v152 = At<u64>((void*)t163, 0x0);
                            u64 v153 = At<u64>((void*)t163, 0x8);
                            __atomic_add_fetch((u32*)((u8*)v153 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v154 = At<u64>((void*)v152, 0x0);
                            u64 v155 = At<u64>((void*)v154, 0x38);
                            u64 r18 = ((u64 (*)(u64))v155)(v152);
                            u32 v156 = (u32)At<u8>((void*)r18, 0xC);
                            u32 t168 = (u32)((v156 != 0x0u) ? 1 : 0);
                            u32 m278;
                            u32 t170 = __atomic_sub_fetch((u32*)((u8*)v153 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m278 = t170;
                            if ((s32)m278 <= (s32)0x0u) {
                                u64 v157 = At<u64>((void*)v153, 0x0);
                                u64 v158 = At<u64>((void*)v157, 0x8);
                                ((void (*)(u64))v158)(v153);
                            }
                            m293 = t168;
                        }
                        m300 = v149;
                        m304 = m293;
                    } else {
                        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m300 = v1;
                        m304 = 0x0;
                    }
                    u32 m306;
                    u32 t178 = __atomic_sub_fetch((u32*)((u8*)m300 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m306 = t178;
                    u64 m311;
                    if ((s32)m306 <= (s32)0x0u) {
                        u64 v159 = At<u64>((void*)m300, 0x0);
                        u64 v160 = At<u64>((void*)v159, 0x8);
                        u64 r20 = ((u64 (*)(u64))v160)(m300);
                        m311 = r20;
                    } else {
                        m311 = m300;
                    }
                    u64 m359;
                    if (m304 == 0) {
                        f32 v161 = At<f32>(self, 0x214);
                        At<u32>(self, 0x210) = 0x0;
                        f32 t181 = v161 + f0;
                        At<f32>(self, 0x214) = t181;
                        m359 = m311;
                    } else {
                        u64 v162 = self->mUnk20;
                        u64 v163 = self->mUnkA8;
                        u64 v164 = At<u64>((void*)v162, 0x38);
                        f32 v165 = At<f32>((void*)v164, 0x3C);
                        f32 v166 = At<f32>((void*)v164, 0x40);
                        f32 v167 = At<f32>((void*)v164, 0x44);
                        u32 v168 = self->mUnkCC;
                        u64 t182 = (u64)(v163 + ((u64)v168 << 4));
                        u64 v169 = At<u64>((void*)t182, 0x0);
                        u64 v170 = At<u64>((void*)t182, 0x8);
                        __atomic_add_fetch((u32*)((u8*)v170 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v171 = At<u64>((void*)v169, 0x0);
                        u64 v172 = At<u64>((void*)v171, 0x38);
                        u64 r21 = ((u64 (*)(u64))v172)(v169);
                        f32 v173 = At<f32>((void*)r21, 0x0);
                        f32 v174 = At<f32>((void*)r21, 0x4);
                        f32 t187 = v174 - v166;
                        f32 t188 = v173 - v165;
                        f32 v175 = At<f32>((void*)r21, 0x8);
                        f32 t189 = v175 - v167;
                        u32 m315;
                        u32 t191 = __atomic_sub_fetch((u32*)((u8*)v170 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m315 = t191;
                        u64 m321;
                        if ((s32)m315 <= (s32)0x0u) {
                            u64 v176 = At<u64>((void*)v170, 0x0);
                            u64 v177 = At<u64>((void*)v176, 0x8);
                            u64 r22 = ((u64 (*)(u64, f32, f32))v177)(v170, v175, v174);
                            m321 = r22;
                        } else {
                            m321 = r21;
                        }
                        f32 t194 = t187 * t187;
                        f32 t195 = __builtin_elementwise_fma(t188, t188, t194);
                        u32 v178 = (u32)self->mUnk235;
                        u64 v179 = self->mUnk30;
                        f32 t196 = t189 * t189;
                        f32 t197 = __builtin_elementwise_fma(t188, t188, t196);
                        f32 t198 = __builtin_elementwise_fma(t189, t189, t195);
                        u64 t199 = (u64)((v178 == 0x0u) ? (u64)((u64)v179 + 0x64) : (u64)((u64)self + 0x234));
                        u32 v180 = (u32)At<u8>((void*)t199, 0x0);
                        u32 v181 = self->mUnkB4;
                        f32 t200 = (v180 == 0x0u) ? t198 : t197;
                        void* m353;
                        u64 m350;
                        if ((u32)(v181 + 0x1u) == 0) {
                            m353 = (u8*)self + 0x21C;
                            m350 = m321;
                        } else {
                            u64 t201 = (u64)((u64)v181 & 0x1FFFFull);
                            u64 t202 = (u64)((Stride<16>*)(u64)a1 + t201);
                            u64 t203 = (u64)((u8*)t202) + 0x570160ull;
                            u64 v182 = At<u64>((void*)t203, 0x0);
                            void* m345;
                            u64 m343;
                            if (v182 == 0) {
                                m345 = (u8*)self + 0x21C;
                                m343 = m321;
                            } else {
                                u32 v183 = At<u32>((void*)v182, 0x18);
                                void* m338;
                                u64 m336;
                                if (v183 != v181) {
                                    m338 = (u8*)self + 0x21C;
                                    m336 = m321;
                                } else {
                                    u32 v184 = (u32)At<u8>((void*)v182, 0x1C);
                                    u32 t204 = (u32)(v184 & 0x6u);
                                    void* m331;
                                    u64 m329;
                                    if (t204 != 0x2u) {
                                        m331 = (u8*)self + 0x21C;
                                        m329 = m321;
                                    } else {
                                        u64 v185 = At<u64>((void*)v182, 0x0);
                                        u64 v186 = At<u64>((void*)v185, 0x10);
                                        u64 r23 = ((u64 (*)(u64, f32, f32))v186)(v182, t198, t197);
                                        void* m324;
                                        if ((u32)r23 != 0x228A335Du) {
                                            m324 = (u8*)self + 0x21C;
                                        } else {
                                            u32 v187 = (u32)At<u8>((void*)v182, 0x550);
                                            void* m323;
                                            if (v187 != 0) {
                                                m323 = (u8*)self + 0x218;
                                            } else {
                                                m323 = (u8*)self + 0x21C;
                                            }
                                            m324 = m323;
                                        }
                                        m331 = m324;
                                        m329 = r23;
                                    }
                                    m338 = m331;
                                    m336 = m329;
                                }
                                m345 = m338;
                                m343 = m336;
                            }
                            m353 = m345;
                            m350 = m343;
                        }
                        f32 v188 = At<f32>((void*)m353, 0x0);
                        if (t200 < v188) {
                            f32 v189 = At<f32>(self, 0x210);
                            At<u32>(self, 0x214) = 0x0;
                            f32 t205 = v189 + f0;
                            At<f32>(self, 0x210) = t205;
                        } else {
                            f32 v190 = At<f32>(self, 0x214);
                            At<u32>(self, 0x210) = 0x0;
                            f32 t206 = v190 + f0;
                            At<f32>(self, 0x214) = t206;
                        }
                        m359 = m350;
                    }
                    m755 = m359;
                } else {
                    u32 v191 = (u32)At<u8>((void*)v99, 0x1C);
                    u32 t207 = (u32)(v191 & 0x6u);
                    u64 m747;
                    if (t207 != 0x2u) {
                        u32 v192 = self->mUnkCC;
                        u64 m389;
                        u32 m393;
                        if (((v192 >> 31) & 1) == 0) {
                            u64 v193 = self->mUnkA8;
                            u64 t208 = (u64)(v193 + ((u64)v192 << 4));
                            u64 v194 = At<u64>((void*)t208, 0x0);
                            u64 v195 = At<u64>((void*)t208, 0x8);
                            __atomic_add_fetch((u32*)((u8*)v195 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u32 m382;
                            if (v194 == 0) {
                                m382 = 0x0;
                            } else {
                                u32 v196 = self->mUnkCC;
                                u64 v197 = self->mUnkA8;
                                u64 t213 = (u64)(v197 + ((u64)v196 << 4));
                                u64 v198 = At<u64>((void*)t213, 0x0);
                                u64 v199 = At<u64>((void*)t213, 0x8);
                                __atomic_add_fetch((u32*)((u8*)v199 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v200 = At<u64>((void*)v198, 0x0);
                                u64 v201 = At<u64>((void*)v200, 0x38);
                                u64 r24 = ((u64 (*)(u64))v201)(v198);
                                u32 v202 = (u32)At<u8>((void*)r24, 0xC);
                                u32 t218 = (u32)((v202 != 0x0u) ? 1 : 0);
                                u32 m367;
                                u32 t220 = __atomic_sub_fetch((u32*)((u8*)v199 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m367 = t220;
                                if ((s32)m367 <= (s32)0x0u) {
                                    u64 v203 = At<u64>((void*)v199, 0x0);
                                    u64 v204 = At<u64>((void*)v203, 0x8);
                                    ((void (*)(u64))v204)(v199);
                                }
                                m382 = t218;
                            }
                            m389 = v195;
                            m393 = m382;
                        } else {
                            __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m389 = v1;
                            m393 = 0x0;
                        }
                        u32 m395;
                        u32 t228 = __atomic_sub_fetch((u32*)((u8*)m389 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m395 = t228;
                        u64 m400;
                        if ((s32)m395 <= (s32)0x0u) {
                            u64 v205 = At<u64>((void*)m389, 0x0);
                            u64 v206 = At<u64>((void*)v205, 0x8);
                            u64 r26 = ((u64 (*)(u64))v206)(m389);
                            m400 = r26;
                        } else {
                            m400 = m389;
                        }
                        u64 m448;
                        if (m393 == 0) {
                            f32 v207 = At<f32>(self, 0x214);
                            At<u32>(self, 0x210) = 0x0;
                            f32 t231 = v207 + f0;
                            At<f32>(self, 0x214) = t231;
                            m448 = m400;
                        } else {
                            u64 v208 = self->mUnk20;
                            u64 v209 = self->mUnkA8;
                            u64 v210 = At<u64>((void*)v208, 0x38);
                            f32 v211 = At<f32>((void*)v210, 0x3C);
                            f32 v212 = At<f32>((void*)v210, 0x40);
                            f32 v213 = At<f32>((void*)v210, 0x44);
                            u32 v214 = self->mUnkCC;
                            u64 t232 = (u64)(v209 + ((u64)v214 << 4));
                            u64 v215 = At<u64>((void*)t232, 0x0);
                            u64 v216 = At<u64>((void*)t232, 0x8);
                            __atomic_add_fetch((u32*)((u8*)v216 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v217 = At<u64>((void*)v215, 0x0);
                            u64 v218 = At<u64>((void*)v217, 0x38);
                            u64 r27 = ((u64 (*)(u64))v218)(v215);
                            f32 v219 = At<f32>((void*)r27, 0x0);
                            f32 v220 = At<f32>((void*)r27, 0x4);
                            f32 t237 = v220 - v212;
                            f32 t238 = v219 - v211;
                            f32 v221 = At<f32>((void*)r27, 0x8);
                            f32 t239 = v221 - v213;
                            u32 m404;
                            u32 t241 = __atomic_sub_fetch((u32*)((u8*)v216 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m404 = t241;
                            u64 m410;
                            if ((s32)m404 <= (s32)0x0u) {
                                u64 v222 = At<u64>((void*)v216, 0x0);
                                u64 v223 = At<u64>((void*)v222, 0x8);
                                u64 r28 = ((u64 (*)(u64, f32, f32))v223)(v216, v221, v220);
                                m410 = r28;
                            } else {
                                m410 = r27;
                            }
                            f32 t244 = t237 * t237;
                            f32 t245 = __builtin_elementwise_fma(t238, t238, t244);
                            u32 v224 = (u32)self->mUnk235;
                            u64 v225 = self->mUnk30;
                            f32 t246 = t239 * t239;
                            f32 t247 = __builtin_elementwise_fma(t238, t238, t246);
                            f32 t248 = __builtin_elementwise_fma(t239, t239, t245);
                            u64 t249 = (u64)((v224 == 0x0u) ? (u64)((u64)v225 + 0x64) : (u64)((u64)self + 0x234));
                            u32 v226 = (u32)At<u8>((void*)t249, 0x0);
                            u32 v227 = self->mUnkB4;
                            f32 t250 = (v226 == 0x0u) ? t248 : t247;
                            void* m442;
                            u64 m439;
                            if ((u32)(v227 + 0x1u) == 0) {
                                m442 = (u8*)self + 0x21C;
                                m439 = m410;
                            } else {
                                u64 t251 = (u64)((u64)v227 & 0x1FFFFull);
                                u64 t252 = (u64)((Stride<16>*)(u64)a1 + t251);
                                u64 t253 = (u64)((u8*)t252) + 0x570160ull;
                                u64 v228 = At<u64>((void*)t253, 0x0);
                                void* m434;
                                u64 m432;
                                if (v228 == 0) {
                                    m434 = (u8*)self + 0x21C;
                                    m432 = m410;
                                } else {
                                    u32 v229 = At<u32>((void*)v228, 0x18);
                                    void* m427;
                                    u64 m425;
                                    if (v229 != v227) {
                                        m427 = (u8*)self + 0x21C;
                                        m425 = m410;
                                    } else {
                                        u32 v230 = (u32)At<u8>((void*)v228, 0x1C);
                                        u32 t254 = (u32)(v230 & 0x6u);
                                        void* m420;
                                        u64 m418;
                                        if (t254 != 0x2u) {
                                            m420 = (u8*)self + 0x21C;
                                            m418 = m410;
                                        } else {
                                            u64 v231 = At<u64>((void*)v228, 0x0);
                                            u64 v232 = At<u64>((void*)v231, 0x10);
                                            u64 r29 = ((u64 (*)(u64, f32, f32))v232)(v228, t248, t247);
                                            void* m413;
                                            if ((u32)r29 != 0x228A335Du) {
                                                m413 = (u8*)self + 0x21C;
                                            } else {
                                                u32 v233 = (u32)At<u8>((void*)v228, 0x550);
                                                void* m412;
                                                if (v233 != 0) {
                                                    m412 = (u8*)self + 0x218;
                                                } else {
                                                    m412 = (u8*)self + 0x21C;
                                                }
                                                m413 = m412;
                                            }
                                            m420 = m413;
                                            m418 = r29;
                                        }
                                        m427 = m420;
                                        m425 = m418;
                                    }
                                    m434 = m427;
                                    m432 = m425;
                                }
                                m442 = m434;
                                m439 = m432;
                            }
                            f32 v234 = At<f32>((void*)m442, 0x0);
                            if (t250 < v234) {
                                f32 v235 = At<f32>(self, 0x210);
                                At<u32>(self, 0x214) = 0x0;
                                f32 t255 = v235 + f0;
                                At<f32>(self, 0x210) = t255;
                            } else {
                                f32 v236 = At<f32>(self, 0x214);
                                At<u32>(self, 0x210) = 0x0;
                                f32 t256 = v236 + f0;
                                At<f32>(self, 0x214) = t256;
                            }
                            m448 = m439;
                        }
                        m747 = m448;
                    } else {
                        u64 v237 = At<u64>((void*)v99, 0x0);
                        u64 v238 = At<u64>((void*)v237, 0x10);
                        u64 r30 = ((u64 (*)(u64))v238)(v99);
                        u64 m739;
                        if ((u32)r30 != 0x949E5BBEu) {
                            u32 v239 = self->mUnkCC;
                            u64 m478;
                            u32 m482;
                            if (((v239 >> 31) & 1) == 0) {
                                u64 v240 = self->mUnkA8;
                                u64 t257 = (u64)(v240 + ((u64)v239 << 4));
                                u64 v241 = At<u64>((void*)t257, 0x0);
                                u64 v242 = At<u64>((void*)t257, 0x8);
                                __atomic_add_fetch((u32*)((u8*)v242 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 m471;
                                if (v241 == 0) {
                                    m471 = 0x0;
                                } else {
                                    u32 v243 = self->mUnkCC;
                                    u64 v244 = self->mUnkA8;
                                    u64 t262 = (u64)(v244 + ((u64)v243 << 4));
                                    u64 v245 = At<u64>((void*)t262, 0x0);
                                    u64 v246 = At<u64>((void*)t262, 0x8);
                                    __atomic_add_fetch((u32*)((u8*)v246 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v247 = At<u64>((void*)v245, 0x0);
                                    u64 v248 = At<u64>((void*)v247, 0x38);
                                    u64 r31 = ((u64 (*)(u64))v248)(v245);
                                    u32 v249 = (u32)At<u8>((void*)r31, 0xC);
                                    u32 t267 = (u32)((v249 != 0x0u) ? 1 : 0);
                                    u32 m456;
                                    u32 t269 = __atomic_sub_fetch((u32*)((u8*)v246 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m456 = t269;
                                    if ((s32)m456 <= (s32)0x0u) {
                                        u64 v250 = At<u64>((void*)v246, 0x0);
                                        u64 v251 = At<u64>((void*)v250, 0x8);
                                        ((void (*)(u64))v251)(v246);
                                    }
                                    m471 = t267;
                                }
                                m478 = v242;
                                m482 = m471;
                            } else {
                                __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m478 = v1;
                                m482 = 0x0;
                            }
                            u32 m484;
                            u32 t277 = __atomic_sub_fetch((u32*)((u8*)m478 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m484 = t277;
                            u64 m489;
                            if ((s32)m484 <= (s32)0x0u) {
                                u64 v252 = At<u64>((void*)m478, 0x0);
                                u64 v253 = At<u64>((void*)v252, 0x8);
                                u64 r33 = ((u64 (*)(u64))v253)(m478);
                                m489 = r33;
                            } else {
                                m489 = m478;
                            }
                            u64 m537;
                            if (m482 == 0) {
                                f32 v254 = At<f32>(self, 0x214);
                                At<u32>(self, 0x210) = 0x0;
                                f32 t280 = v254 + f0;
                                At<f32>(self, 0x214) = t280;
                                m537 = m489;
                            } else {
                                u64 v255 = self->mUnk20;
                                u64 v256 = self->mUnkA8;
                                u64 v257 = At<u64>((void*)v255, 0x38);
                                f32 v258 = At<f32>((void*)v257, 0x3C);
                                f32 v259 = At<f32>((void*)v257, 0x40);
                                f32 v260 = At<f32>((void*)v257, 0x44);
                                u32 v261 = self->mUnkCC;
                                u64 t281 = (u64)(v256 + ((u64)v261 << 4));
                                u64 v262 = At<u64>((void*)t281, 0x0);
                                u64 v263 = At<u64>((void*)t281, 0x8);
                                __atomic_add_fetch((u32*)((u8*)v263 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v264 = At<u64>((void*)v262, 0x0);
                                u64 v265 = At<u64>((void*)v264, 0x38);
                                u64 r34 = ((u64 (*)(u64))v265)(v262);
                                f32 v266 = At<f32>((void*)r34, 0x0);
                                f32 v267 = At<f32>((void*)r34, 0x4);
                                f32 t286 = v267 - v259;
                                f32 t287 = v266 - v258;
                                f32 v268 = At<f32>((void*)r34, 0x8);
                                f32 t288 = v268 - v260;
                                u32 m493;
                                u32 t290 = __atomic_sub_fetch((u32*)((u8*)v263 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m493 = t290;
                                u64 m499;
                                if ((s32)m493 <= (s32)0x0u) {
                                    u64 v269 = At<u64>((void*)v263, 0x0);
                                    u64 v270 = At<u64>((void*)v269, 0x8);
                                    u64 r35 = ((u64 (*)(u64, f32, f32))v270)(v263, v268, v267);
                                    m499 = r35;
                                } else {
                                    m499 = r34;
                                }
                                f32 t293 = t286 * t286;
                                f32 t294 = __builtin_elementwise_fma(t287, t287, t293);
                                u32 v271 = (u32)self->mUnk235;
                                u64 v272 = self->mUnk30;
                                f32 t295 = t288 * t288;
                                f32 t296 = __builtin_elementwise_fma(t287, t287, t295);
                                f32 t297 = __builtin_elementwise_fma(t288, t288, t294);
                                u64 t298 = (u64)((v271 == 0x0u) ? (u64)((u64)v272 + 0x64) : (u64)((u64)self + 0x234));
                                u32 v273 = (u32)At<u8>((void*)t298, 0x0);
                                u32 v274 = self->mUnkB4;
                                f32 t299 = (v273 == 0x0u) ? t297 : t296;
                                void* m531;
                                u64 m528;
                                if ((u32)(v274 + 0x1u) == 0) {
                                    m531 = (u8*)self + 0x21C;
                                    m528 = m499;
                                } else {
                                    u64 t300 = (u64)((u64)v274 & 0x1FFFFull);
                                    u64 t301 = (u64)((Stride<16>*)(u64)a1 + t300);
                                    u64 t302 = (u64)((u8*)t301) + 0x570160ull;
                                    u64 v275 = At<u64>((void*)t302, 0x0);
                                    void* m523;
                                    u64 m521;
                                    if (v275 == 0) {
                                        m523 = (u8*)self + 0x21C;
                                        m521 = m499;
                                    } else {
                                        u32 v276 = At<u32>((void*)v275, 0x18);
                                        void* m516;
                                        u64 m514;
                                        if (v276 != v274) {
                                            m516 = (u8*)self + 0x21C;
                                            m514 = m499;
                                        } else {
                                            u32 v277 = (u32)At<u8>((void*)v275, 0x1C);
                                            u32 t303 = (u32)(v277 & 0x6u);
                                            void* m509;
                                            u64 m507;
                                            if (t303 != 0x2u) {
                                                m509 = (u8*)self + 0x21C;
                                                m507 = m499;
                                            } else {
                                                u64 v278 = At<u64>((void*)v275, 0x0);
                                                u64 v279 = At<u64>((void*)v278, 0x10);
                                                u64 r36 = ((u64 (*)(u64, f32, f32))v279)(v275, t297, t296);
                                                void* m502;
                                                if ((u32)r36 != 0x228A335Du) {
                                                    m502 = (u8*)self + 0x21C;
                                                } else {
                                                    u32 v280 = (u32)At<u8>((void*)v275, 0x550);
                                                    void* m501;
                                                    if (v280 != 0) {
                                                        m501 = (u8*)self + 0x218;
                                                    } else {
                                                        m501 = (u8*)self + 0x21C;
                                                    }
                                                    m502 = m501;
                                                }
                                                m509 = m502;
                                                m507 = r36;
                                            }
                                            m516 = m509;
                                            m514 = m507;
                                        }
                                        m523 = m516;
                                        m521 = m514;
                                    }
                                    m531 = m523;
                                    m528 = m521;
                                }
                                f32 v281 = At<f32>((void*)m531, 0x0);
                                if (t299 < v281) {
                                    f32 v282 = At<f32>(self, 0x210);
                                    At<u32>(self, 0x214) = 0x0;
                                    f32 t304 = v282 + f0;
                                    At<f32>(self, 0x210) = t304;
                                } else {
                                    f32 v283 = At<f32>(self, 0x214);
                                    At<u32>(self, 0x210) = 0x0;
                                    f32 t305 = v283 + f0;
                                    At<f32>(self, 0x214) = t305;
                                }
                                m537 = m528;
                            }
                            m739 = m537;
                        } else {
                            u64 v284 = At<u64>((void*)v99, 0x0);
                            u64 v285 = At<u64>((void*)v284, 0x10);
                            u64 r37 = ((u64 (*)(u64))v285)(v99);
                            u64 m731;
                            if ((u32)r37 != 0x949E5BBEu) {
                                u32 v286 = self->mUnkCC;
                                u64 m567;
                                u32 m571;
                                if (((v286 >> 31) & 1) == 0) {
                                    u64 v287 = self->mUnkA8;
                                    u64 t306 = (u64)(v287 + ((u64)v286 << 4));
                                    u64 v288 = At<u64>((void*)t306, 0x0);
                                    u64 v289 = At<u64>((void*)t306, 0x8);
                                    __atomic_add_fetch((u32*)((u8*)v289 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u32 m560;
                                    if (v288 == 0) {
                                        m560 = 0x0;
                                    } else {
                                        u32 v290 = self->mUnkCC;
                                        u64 v291 = self->mUnkA8;
                                        u64 t311 = (u64)(v291 + ((u64)v290 << 4));
                                        u64 v292 = At<u64>((void*)t311, 0x0);
                                        u64 v293 = At<u64>((void*)t311, 0x8);
                                        __atomic_add_fetch((u32*)((u8*)v293 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v294 = At<u64>((void*)v292, 0x0);
                                        u64 v295 = At<u64>((void*)v294, 0x38);
                                        u64 r38 = ((u64 (*)(u64))v295)(v292);
                                        u32 v296 = (u32)At<u8>((void*)r38, 0xC);
                                        u32 t316 = (u32)((v296 != 0x0u) ? 1 : 0);
                                        u32 m545;
                                        u32 t318 = __atomic_sub_fetch((u32*)((u8*)v293 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m545 = t318;
                                        if ((s32)m545 <= (s32)0x0u) {
                                            u64 v297 = At<u64>((void*)v293, 0x0);
                                            u64 v298 = At<u64>((void*)v297, 0x8);
                                            ((void (*)(u64))v298)(v293);
                                        }
                                        m560 = t316;
                                    }
                                    m567 = v289;
                                    m571 = m560;
                                } else {
                                    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m567 = v1;
                                    m571 = 0x0;
                                }
                                u32 m573;
                                u32 t326 = __atomic_sub_fetch((u32*)((u8*)m567 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m573 = t326;
                                u64 m578;
                                if ((s32)m573 <= (s32)0x0u) {
                                    u64 v299 = At<u64>((void*)m567, 0x0);
                                    u64 v300 = At<u64>((void*)v299, 0x8);
                                    u64 r40 = ((u64 (*)(u64))v300)(m567);
                                    m578 = r40;
                                } else {
                                    m578 = m567;
                                }
                                u64 m626;
                                if (m571 == 0) {
                                    f32 v301 = At<f32>(self, 0x214);
                                    At<u32>(self, 0x210) = 0x0;
                                    f32 t329 = v301 + f0;
                                    At<f32>(self, 0x214) = t329;
                                    m626 = m578;
                                } else {
                                    u64 v302 = self->mUnk20;
                                    u64 v303 = self->mUnkA8;
                                    u64 v304 = At<u64>((void*)v302, 0x38);
                                    f32 v305 = At<f32>((void*)v304, 0x3C);
                                    f32 v306 = At<f32>((void*)v304, 0x40);
                                    f32 v307 = At<f32>((void*)v304, 0x44);
                                    u32 v308 = self->mUnkCC;
                                    u64 t330 = (u64)(v303 + ((u64)v308 << 4));
                                    u64 v309 = At<u64>((void*)t330, 0x0);
                                    u64 v310 = At<u64>((void*)t330, 0x8);
                                    __atomic_add_fetch((u32*)((u8*)v310 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v311 = At<u64>((void*)v309, 0x0);
                                    u64 v312 = At<u64>((void*)v311, 0x38);
                                    u64 r41 = ((u64 (*)(u64))v312)(v309);
                                    f32 v313 = At<f32>((void*)r41, 0x0);
                                    f32 v314 = At<f32>((void*)r41, 0x4);
                                    f32 t335 = v314 - v306;
                                    f32 t336 = v313 - v305;
                                    f32 v315 = At<f32>((void*)r41, 0x8);
                                    f32 t337 = v315 - v307;
                                    u32 m582;
                                    u32 t339 = __atomic_sub_fetch((u32*)((u8*)v310 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m582 = t339;
                                    u64 m588;
                                    if ((s32)m582 <= (s32)0x0u) {
                                        u64 v316 = At<u64>((void*)v310, 0x0);
                                        u64 v317 = At<u64>((void*)v316, 0x8);
                                        u64 r42 = ((u64 (*)(u64, f32, f32))v317)(v310, v315, v314);
                                        m588 = r42;
                                    } else {
                                        m588 = r41;
                                    }
                                    f32 t342 = t335 * t335;
                                    f32 t343 = __builtin_elementwise_fma(t336, t336, t342);
                                    u32 v318 = (u32)self->mUnk235;
                                    u64 v319 = self->mUnk30;
                                    f32 t344 = t337 * t337;
                                    f32 t345 = __builtin_elementwise_fma(t336, t336, t344);
                                    f32 t346 = __builtin_elementwise_fma(t337, t337, t343);
                                    u64 t347 = (u64)((v318 == 0x0u) ? (u64)((u64)v319 + 0x64) : (u64)((u64)self + 0x234));
                                    u32 v320 = (u32)At<u8>((void*)t347, 0x0);
                                    u32 v321 = self->mUnkB4;
                                    f32 t348 = (v320 == 0x0u) ? t346 : t345;
                                    void* m620;
                                    u64 m617;
                                    if ((u32)(v321 + 0x1u) == 0) {
                                        m620 = (u8*)self + 0x21C;
                                        m617 = m588;
                                    } else {
                                        u64 t349 = (u64)((u64)v321 & 0x1FFFFull);
                                        u64 t350 = (u64)((Stride<16>*)(u64)a1 + t349);
                                        u64 t351 = (u64)((u8*)t350) + 0x570160ull;
                                        u64 v322 = At<u64>((void*)t351, 0x0);
                                        void* m612;
                                        u64 m610;
                                        if (v322 == 0) {
                                            m612 = (u8*)self + 0x21C;
                                            m610 = m588;
                                        } else {
                                            u32 v323 = At<u32>((void*)v322, 0x18);
                                            void* m605;
                                            u64 m603;
                                            if (v323 != v321) {
                                                m605 = (u8*)self + 0x21C;
                                                m603 = m588;
                                            } else {
                                                u32 v324 = (u32)At<u8>((void*)v322, 0x1C);
                                                u32 t352 = (u32)(v324 & 0x6u);
                                                void* m598;
                                                u64 m596;
                                                if (t352 != 0x2u) {
                                                    m598 = (u8*)self + 0x21C;
                                                    m596 = m588;
                                                } else {
                                                    u64 v325 = At<u64>((void*)v322, 0x0);
                                                    u64 v326 = At<u64>((void*)v325, 0x10);
                                                    u64 r43 = ((u64 (*)(u64, f32, f32))v326)(v322, t346, t345);
                                                    void* m591;
                                                    if ((u32)r43 != 0x228A335Du) {
                                                        m591 = (u8*)self + 0x21C;
                                                    } else {
                                                        u32 v327 = (u32)At<u8>((void*)v322, 0x550);
                                                        void* m590;
                                                        if (v327 != 0) {
                                                            m590 = (u8*)self + 0x218;
                                                        } else {
                                                            m590 = (u8*)self + 0x21C;
                                                        }
                                                        m591 = m590;
                                                    }
                                                    m598 = m591;
                                                    m596 = r43;
                                                }
                                                m605 = m598;
                                                m603 = m596;
                                            }
                                            m612 = m605;
                                            m610 = m603;
                                        }
                                        m620 = m612;
                                        m617 = m610;
                                    }
                                    f32 v328 = At<f32>((void*)m620, 0x0);
                                    if (t348 < v328) {
                                        f32 v329 = At<f32>(self, 0x210);
                                        At<u32>(self, 0x214) = 0x0;
                                        f32 t353 = v329 + f0;
                                        At<f32>(self, 0x210) = t353;
                                    } else {
                                        f32 v330 = At<f32>(self, 0x214);
                                        At<u32>(self, 0x210) = 0x0;
                                        f32 t354 = v330 + f0;
                                        At<f32>(self, 0x214) = t354;
                                    }
                                    m626 = m617;
                                }
                                m731 = m626;
                            } else {
                                u32 v331 = (u32)At<u8>((void*)v99, 0x5CD);
                                u64 m723;
                                if (v331 != 0) {
                                    m723 = r37;
                                } else {
                                    u32 v332 = self->mUnkCC;
                                    u64 m656;
                                    u32 m660;
                                    if (((v332 >> 31) & 1) == 0) {
                                        u64 v333 = self->mUnkA8;
                                        u64 t355 = (u64)(v333 + ((u64)v332 << 4));
                                        u64 v334 = At<u64>((void*)t355, 0x0);
                                        u64 v335 = At<u64>((void*)t355, 0x8);
                                        __atomic_add_fetch((u32*)((u8*)v335 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u32 m649;
                                        if (v334 == 0) {
                                            m649 = 0x0;
                                        } else {
                                            u32 v336 = self->mUnkCC;
                                            u64 v337 = self->mUnkA8;
                                            u64 t360 = (u64)(v337 + ((u64)v336 << 4));
                                            u64 v338 = At<u64>((void*)t360, 0x0);
                                            u64 v339 = At<u64>((void*)t360, 0x8);
                                            __atomic_add_fetch((u32*)((u8*)v339 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v340 = At<u64>((void*)v338, 0x0);
                                            u64 v341 = At<u64>((void*)v340, 0x38);
                                            u64 r44 = ((u64 (*)(u64))v341)(v338);
                                            u32 v342 = (u32)At<u8>((void*)r44, 0xC);
                                            u32 t365 = (u32)((v342 != 0x0u) ? 1 : 0);
                                            u32 m634;
                                            u32 t367 = __atomic_sub_fetch((u32*)((u8*)v339 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m634 = t367;
                                            if ((s32)m634 <= (s32)0x0u) {
                                                u64 v343 = At<u64>((void*)v339, 0x0);
                                                u64 v344 = At<u64>((void*)v343, 0x8);
                                                ((void (*)(u64))v344)(v339);
                                            }
                                            m649 = t365;
                                        }
                                        m656 = v335;
                                        m660 = m649;
                                    } else {
                                        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m656 = v1;
                                        m660 = 0x0;
                                    }
                                    u32 m662;
                                    u32 t375 = __atomic_sub_fetch((u32*)((u8*)m656 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m662 = t375;
                                    u64 m667;
                                    if ((s32)m662 <= (s32)0x0u) {
                                        u64 v345 = At<u64>((void*)m656, 0x0);
                                        u64 v346 = At<u64>((void*)v345, 0x8);
                                        u64 r46 = ((u64 (*)(u64))v346)(m656);
                                        m667 = r46;
                                    } else {
                                        m667 = m656;
                                    }
                                    u64 m715;
                                    if (m660 == 0) {
                                        f32 v347 = At<f32>(self, 0x214);
                                        At<u32>(self, 0x210) = 0x0;
                                        f32 t378 = v347 + f0;
                                        At<f32>(self, 0x214) = t378;
                                        m715 = m667;
                                    } else {
                                        u64 v348 = self->mUnk20;
                                        u64 v349 = self->mUnkA8;
                                        u64 v350 = At<u64>((void*)v348, 0x38);
                                        f32 v351 = At<f32>((void*)v350, 0x3C);
                                        f32 v352 = At<f32>((void*)v350, 0x40);
                                        f32 v353 = At<f32>((void*)v350, 0x44);
                                        u32 v354 = self->mUnkCC;
                                        u64 t379 = (u64)(v349 + ((u64)v354 << 4));
                                        u64 v355 = At<u64>((void*)t379, 0x0);
                                        u64 v356 = At<u64>((void*)t379, 0x8);
                                        __atomic_add_fetch((u32*)((u8*)v356 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v357 = At<u64>((void*)v355, 0x0);
                                        u64 v358 = At<u64>((void*)v357, 0x38);
                                        u64 r47 = ((u64 (*)(u64))v358)(v355);
                                        f32 v359 = At<f32>((void*)r47, 0x0);
                                        f32 v360 = At<f32>((void*)r47, 0x4);
                                        f32 t384 = v360 - v352;
                                        f32 t385 = v359 - v351;
                                        f32 v361 = At<f32>((void*)r47, 0x8);
                                        f32 t386 = v361 - v353;
                                        u32 m671;
                                        u32 t388 = __atomic_sub_fetch((u32*)((u8*)v356 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m671 = t388;
                                        u64 m677;
                                        if ((s32)m671 <= (s32)0x0u) {
                                            u64 v362 = At<u64>((void*)v356, 0x0);
                                            u64 v363 = At<u64>((void*)v362, 0x8);
                                            u64 r48 = ((u64 (*)(u64, f32, f32))v363)(v356, v361, v360);
                                            m677 = r48;
                                        } else {
                                            m677 = r47;
                                        }
                                        f32 t391 = t384 * t384;
                                        f32 t392 = __builtin_elementwise_fma(t385, t385, t391);
                                        u32 v364 = (u32)self->mUnk235;
                                        u64 v365 = self->mUnk30;
                                        f32 t393 = t386 * t386;
                                        f32 t394 = __builtin_elementwise_fma(t385, t385, t393);
                                        f32 t395 = __builtin_elementwise_fma(t386, t386, t392);
                                        u64 t396 = (u64)((v364 == 0x0u) ? (u64)((u64)v365 + 0x64) : (u64)((u64)self + 0x234));
                                        u32 v366 = (u32)At<u8>((void*)t396, 0x0);
                                        u32 v367 = self->mUnkB4;
                                        f32 t397 = (v366 == 0x0u) ? t395 : t394;
                                        void* m709;
                                        u64 m706;
                                        if ((u32)(v367 + 0x1u) == 0) {
                                            m709 = (u8*)self + 0x21C;
                                            m706 = m677;
                                        } else {
                                            u64 t398 = (u64)((u64)v367 & 0x1FFFFull);
                                            u64 t399 = (u64)((Stride<16>*)(u64)a1 + t398);
                                            u64 t400 = (u64)((u8*)t399) + 0x570160ull;
                                            u64 v368 = At<u64>((void*)t400, 0x0);
                                            void* m701;
                                            u64 m699;
                                            if (v368 == 0) {
                                                m701 = (u8*)self + 0x21C;
                                                m699 = m677;
                                            } else {
                                                u32 v369 = At<u32>((void*)v368, 0x18);
                                                void* m694;
                                                u64 m692;
                                                if (v369 != v367) {
                                                    m694 = (u8*)self + 0x21C;
                                                    m692 = m677;
                                                } else {
                                                    u32 v370 = (u32)At<u8>((void*)v368, 0x1C);
                                                    u32 t401 = (u32)(v370 & 0x6u);
                                                    void* m687;
                                                    u64 m685;
                                                    if (t401 != 0x2u) {
                                                        m687 = (u8*)self + 0x21C;
                                                        m685 = m677;
                                                    } else {
                                                        u64 v371 = At<u64>((void*)v368, 0x0);
                                                        u64 v372 = At<u64>((void*)v371, 0x10);
                                                        u64 r49 = ((u64 (*)(u64, f32, f32))v372)(v368, t395, t394);
                                                        void* m680;
                                                        if ((u32)r49 != 0x228A335Du) {
                                                            m680 = (u8*)self + 0x21C;
                                                        } else {
                                                            u32 v373 = (u32)At<u8>((void*)v368, 0x550);
                                                            void* m679;
                                                            if (v373 != 0) {
                                                                m679 = (u8*)self + 0x218;
                                                            } else {
                                                                m679 = (u8*)self + 0x21C;
                                                            }
                                                            m680 = m679;
                                                        }
                                                        m687 = m680;
                                                        m685 = r49;
                                                    }
                                                    m694 = m687;
                                                    m692 = m685;
                                                }
                                                m701 = m694;
                                                m699 = m692;
                                            }
                                            m709 = m701;
                                            m706 = m699;
                                        }
                                        f32 v374 = At<f32>((void*)m709, 0x0);
                                        if (t397 < v374) {
                                            f32 v375 = At<f32>(self, 0x210);
                                            At<u32>(self, 0x214) = 0x0;
                                            f32 t402 = v375 + f0;
                                            At<f32>(self, 0x210) = t402;
                                        } else {
                                            f32 v376 = At<f32>(self, 0x214);
                                            At<u32>(self, 0x210) = 0x0;
                                            f32 t403 = v376 + f0;
                                            At<f32>(self, 0x214) = t403;
                                        }
                                        m715 = m706;
                                    }
                                    m723 = m715;
                                }
                                m731 = m723;
                            }
                            m739 = m731;
                        }
                        m747 = m739;
                    }
                    m755 = m747;
                }
                m763 = m755;
            }
            m771 = m763;
        }
        m778 = m771;
    }
    f32 v377 = self->mUnk228;
    u32 v378 = self->mUnkCC;
    f32 t404 = v377 + f0;
    self->mUnk228 = t404;
    u64 m780;
    u64 m781;
    if (((v378 >> 31) & 1) == 0) {
        u64 v379 = self->mUnkA8;
        u64 t405 = (u64)(v379 + ((u64)v378 << 4));
        u64 v380 = At<u64>((void*)t405, 0x0);
        u64 v381 = At<u64>((void*)t405, 0x8);
        m780 = v381;
        m781 = v380;
    } else {
        m780 = v1;
        m781 = 0x0;
    }
    __atomic_add_fetch((u32*)((u8*)m780 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m786;
    u32 t411 = __atomic_sub_fetch((u32*)((u8*)m780 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m786 = t411;
    u64 m791;
    if ((s32)m786 <= (s32)0x0u) {
        u64 v382 = At<u64>((void*)m780, 0x0);
        u64 v383 = At<u64>((void*)v382, 0x8);
        u64 r50 = ((u64 (*)(u64, f32, f32))v383)(m780, t404, 0.0f);
        m791 = r50;
    } else {
        m791 = m778;
    }
    u64 m980;
    if (m781 == 0) {
        m980 = m791;
    } else {
        u32 v384 = self->mUnkCC;
        u64 v385 = self->mUnkA8;
        u64 t414 = (u64)(v385 + ((u64)v384 << 4));
        u64 v386 = At<u64>((void*)t414, 0x0);
        u64 v387 = At<u64>((void*)t414, 0x8);
        __atomic_add_fetch((u32*)((u8*)v387 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v388 = At<u64>((void*)v386, 0x0);
        u64 v389 = At<u64>((void*)v388, 0x88);
        u64 r51 = ((u64 (*)(u64, f32, f32))v389)(v386, 0.0f, 0.0f);
        u32 m795;
        u32 t420 = __atomic_sub_fetch((u32*)((u8*)v387 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m795 = t420;
        if ((s32)m795 <= (s32)0x0u) {
            u64 v390 = At<u64>((void*)v387, 0x0);
            u64 v391 = At<u64>((void*)v390, 0x8);
            ((void (*)(u64))v391)(v387);
        }
        if (!(r51 == 0)) {
            u32 v392 = (u32)At<u8>((void*)r51, 0x1E);
            if (!(v392 == 0)) {
                u64 v393 = self->mUnk20;
                Fn_71001AAD50((frame + 0x80), a1, v393);
                u64 v394 = At<u64>(a1, 0x6F0298);
                u64 v395 = At<u64>(a1, 0x6F02A0);
                u32 v396 = (u32)At<u8>((void*)v395, 0xF8);
                f32 m832;
                if ((u32)(0xAu & (u32)~v396) == 0) {
                    u32 v397 = At<u32>((void*)v395, 0xC4);
                    f32 m819;
                    if (v397 != 0) {
                        u64 v398 = At<u64>((void*)v395, 0x20);
                        f32 m810;
                        if (v398 != 0) {
                            u64 r54 = Fn_7100EC74A8((u8*)v398 + 0x68);
                            u32 v399 = (u32)At<u8>((void*)r54, 0x8);
                            f32 m806;
                            if (v399 == 0) {
                                u64 r55 = Fn_TestBox1B51E0((u8*)v394 + 0x18, (frame + 0x80));
                                f32 m803;
                                if ((((u32)r55 >> 0) & 1) == 0) {
                                    f32 v400 = self->mUnk22C;
                                    f32 t423 = v400 + f0;
                                    m803 = t423;
                                } else {
                                    m803 = 0.0f;
                                }
                                m806 = m803;
                            } else {
                                u32 v401 = (u32)At<u8>((void*)v395, 0xF8);
                                if (!(((v401 >> 1) & 1) != 0)) {
                                    u64 v402 = At<u64>((void*)v395, 0x20);
                                    Fn_7100EC74A8((u8*)v402 + 0x68);
                                }
                                m806 = 0.0f;
                            }
                            m810 = m806;
                        } else {
                            u64 r57 = Fn_TestBox1B51E0((u8*)v394 + 0x18, (frame + 0x80));
                            f32 m809;
                            if ((((u32)r57 >> 0) & 1) == 0) {
                                f32 v403 = self->mUnk22C;
                                f32 t424 = v403 + f0;
                                m809 = t424;
                            } else {
                                m809 = 0.0f;
                            }
                            m810 = m809;
                        }
                        m819 = m810;
                    } else {
                        u32 v404 = (u32)At<u8>((void*)v395, 0xB8);
                        f32 m816;
                        if (v404 == 0) {
                            u64 r58 = Fn_TestBox1B51E0((u8*)v394 + 0x18, (frame + 0x80));
                            f32 m813;
                            if ((((u32)r58 >> 0) & 1) == 0) {
                                f32 v405 = self->mUnk22C;
                                f32 t425 = v405 + f0;
                                m813 = t425;
                            } else {
                                m813 = 0.0f;
                            }
                            m816 = m813;
                        } else {
                            u32 v406 = (u32)At<u8>((void*)v395, 0xF8);
                            if (!(((v406 >> 1) & 1) != 0)) {
                                u64 v407 = At<u64>((void*)v395, 0x20);
                                Fn_7100EC74A8((u8*)v407 + 0x68);
                            }
                            m816 = 0.0f;
                        }
                        m819 = m816;
                    }
                    m832 = m819;
                } else {
                    u64 v408 = At<u64>((void*)v395, 0x20);
                    f32 m829;
                    if (v408 != 0) {
                        u64 r60 = Fn_7100EC74A8((u8*)v408 + 0x68);
                        u32 v409 = (u32)At<u8>((void*)r60, 0x8);
                        f32 m825;
                        if (v409 == 0) {
                            u64 r61 = Fn_TestBox1B51E0((u8*)v394 + 0x18, (frame + 0x80));
                            f32 m822;
                            if ((((u32)r61 >> 0) & 1) == 0) {
                                f32 v410 = self->mUnk22C;
                                f32 t426 = v410 + f0;
                                m822 = t426;
                            } else {
                                m822 = 0.0f;
                            }
                            m825 = m822;
                        } else {
                            u32 v411 = (u32)At<u8>((void*)v395, 0xF8);
                            if (!(((v411 >> 1) & 1) != 0)) {
                                u64 v412 = At<u64>((void*)v395, 0x20);
                                Fn_7100EC74A8((u8*)v412 + 0x68);
                            }
                            m825 = 0.0f;
                        }
                        m829 = m825;
                    } else {
                        u64 r63 = Fn_TestBox1B51E0((u8*)v394 + 0x18, (frame + 0x80));
                        f32 m828;
                        if ((((u32)r63 >> 0) & 1) == 0) {
                            f32 v413 = self->mUnk22C;
                            f32 t427 = v413 + f0;
                            m828 = t427;
                        } else {
                            m828 = 0.0f;
                        }
                        m829 = m828;
                    }
                    m832 = m829;
                }
                self->mUnk22C = m832;
            }
        }
        f32 v414 = At<f32>(self, 0x210);
        if (v414 > 0.0f) {
            u64 v415 = self->mUnk30;
            u32 v416 = (u32)At<u8>((void*)v415, 0x65);
            if (!(v416 != 0)) {
                f32 v417 = self->mUnk220;
                if (!(!(v414 > v417))) {
                    u32 v418 = self->mUnkCC;
                    u64 v419 = self->mUnkA8;
                    u64 t428 = (u64)(v419 + ((u64)v418 << 4));
                    u64 v420 = At<u64>((void*)t428, 0x0);
                    u64 v421 = At<u64>((void*)t428, 0x8);
                    __atomic_add_fetch((u32*)((u8*)v421 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v422 = At<u64>((void*)v420, 0x0);
                    u64 v423 = At<u64>((void*)v422, 0x60);
                    ((void (*)(u64, void*, f32, f32))v423)(v420, a1, v414, v417);
                    u32 m848;
                    u32 t434 = __atomic_sub_fetch((u32*)((u8*)v421 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m848 = t434;
                    if ((s32)m848 <= (s32)0x0u) {
                        u64 v424 = At<u64>((void*)v421, 0x0);
                        u64 v425 = At<u64>((void*)v424, 0x8);
                        ((void (*)(u64))v425)(v421);
                    }
                    u64 v426 = self->mUnk20;
                    At<u32>(self, 0x210) = 0x0;
                    u64 v427 = self->mUnk30;
                    u64 v428 = At<u64>((void*)v426, 0x90);
                    f32 v429 = At<f32>((void*)v427, 0x4C);
                    f32 v430 = At<f32>((void*)v427, 0x50);
                    u32 v431 = At<u32>((void*)v428, 0x0);
                    u32 t437 = (u32)(0x3039u + v431 * 0x41C64E6Du);
                    At<u32>((void*)v428, 0x0) = t437;
                    u32 t438 = (u32)(t437 & 0xFFFFFFFu);
                    f32 t439 = (f32)(u32)t438;
                    f32 t440 = t439 * 3.725290298461914e-09f;
                    f32 t441 = __builtin_elementwise_fma(t440, v430, 0.0f);
                    f32 t442 = v429 + t441;
                    self->mUnk220 = t442;
                }
            }
        }
        u32 v432 = (u32)self->mUnk104;
        if (v432 == 0) {
            u64 v433 = At<u64>(a1, 0x10);
            u64 v434 = At<u64>((void*)v433, 0x8);
            u64 t443 = (u64)((u8*)v434) + 0x7F5D0ull;
            u64 v435 = At<u64>((void*)t443, 0x0);
            u64 v436 = self->mUnk20;
            void* m874;
            if (v436 != 0) {
                m874 = (u8*)v436 + 0x18;
            } else {
                m874 = G_71013CE3C0;
            }
            u32 v437 = At<u32>((void*)m874, 0x0);
            f32 v438 = At<f32>(G_71013BE780, 0);
            new ((frame + 0x80)) Result(Fn_71001C4968((u8*)v435 + 0x338, (u64)v437, a1, 0x7, 0x0, 0.0f, 0.5f, v438));
            u64 v439 = At<u64>(frame, 0x80);
            u64 v440 = At<u64>(frame, 0x88);
            u32 v441 = (u32)self->mUnk104;
            self->mUnkF0 = v439;
            At<u64>(self, 0xF8) = v440;
            u32 v442 = At<u32>(frame, 0x90);
            self->mUnk100 = v442;
            if (!(v441 != 0)) {
                self->mUnk104 = 0x1;
            }
        } else {
            f32 v443 = At<f32>(self, 0xF8);
            f32 v444 = At<f32>(G_71013BE780, 0);
            f32 t444 = v443 + v444;
            u64 v445 = At<u64>(a1, 0x6F0268);
            f32 v446 = At<f32>((void*)v445, 0xA4);
            if (t444 < v446) {
                u64 v447 = At<u64>(a1, 0x10);
                u64 v448 = At<u64>((void*)v447, 0x8);
                u64 t445 = (u64)((u8*)v448) + 0x7F5D0ull;
                u64 v449 = At<u64>((void*)t445, 0x0);
                u64 v450 = self->mUnk20;
                void* m876;
                if (v450 != 0) {
                    m876 = (u8*)v450 + 0x18;
                } else {
                    m876 = G_71013CE3C0;
                }
                u32 v451 = At<u32>((void*)m876, 0x0);
                new ((frame + 0x80)) Result(Fn_Init85B17C((u8*)v449 + 0x338, (u64)v451, a1, 0x7));
                u64 v452 = At<u64>(frame, 0x80);
                u64 v453 = At<u64>(frame, 0x88);
                u32 v454 = (u32)self->mUnk104;
                self->mUnkF0 = v452;
                At<u64>(self, 0xF8) = v453;
                u32 v455 = At<u32>(frame, 0x90);
                self->mUnk100 = v455;
                if (!(v454 != 0)) {
                    self->mUnk104 = 0x1;
                }
            }
        }
        f32 v456 = At<f32>(self, 0x224);
        f32 t446 = __builtin_fabsf(v456);
        f32 v457 = At<f32>(G_71013BEEAC, 0);
        u64 v458 = At<u64>(a1, 0x6F0268);
        f32 v459 = At<f32>((void*)v458, 0xA4);
        f32 v460 = At<f32>(self, 0xF8);
        u32 t447 = (u32)((t446 < v457) ? 1 : 0);
        u32 m896;
        if (v459 >= v460) {
            u32 v461 = self->mUnkCC;
            self->mUnk104 = 0x0;
            u64 v462 = self->mUnkA8;
            u64 t448 = (u64)(v462 + ((u64)v461 << 4));
            u64 v463 = At<u64>((void*)t448, 0x0);
            u64 v464 = At<u64>((void*)t448, 0x8);
            __atomic_add_fetch((u32*)((u8*)v464 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v465 = At<u64>((void*)v463, 0x0);
            u64 v466 = At<u64>((void*)v465, 0x58);
            u64 r68 = ((u64 (*)(u64, void*, f32, f32, f32, f32))v466)(v463, a1, v459, v460, 0.0f, 0.0f);
            u32 m882;
            u32 t454 = __atomic_sub_fetch((u32*)((u8*)v464 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m882 = t454;
            if ((s32)m882 <= (s32)0x0u) {
                u64 v467 = At<u64>((void*)v464, 0x0);
                u64 v468 = At<u64>((void*)v467, 0x8);
                ((void (*)(u64))v468)(v464);
            }
            u32 m890;
            if ((((u32)r68 >> 0) & 1) == 0) {
                m890 = 0x0;
            } else {
                At<u32>(self, 0x224) = 0x0;
                m890 = 0x1;
            }
            m896 = m890;
        } else {
            m896 = t447;
        }
        u64 v469 = self->mUnk98;
        u64 m971;
        if (v469 != 0) {
            u64 v470 = self->mUnk20;
            At<u64>(frame, 0x18) = 0x0;
            At<u64>(frame, 0x20) = 0x0;
            At<u32>(frame, 0x28) = 0x0;
            u64 v471 = At<u64>((void*)v470, 0x38);
            At<u64>(frame, 0x8) = v470;
            At<u64>(frame, 0x10) = 0x0;
            Fn_memcpy((frame + 0x40), v471, 0x30);
            At<u8>(frame, 0x70) = 0x1;
            u32 v472 = At<u32>((void*)v470, 0x18);
            At<u8>(frame, 0x78) = 0x1;
            At<u32>(frame, 0xB0) = 0x0;
            At<u64>(frame, 0xA0) = 0x0;
            At<u64>(frame, 0xA8) = 0x0;
            At<u64>(frame, 0x98) = 0x0;
            At<u32>(frame, 0x74) = v472;
            At<void*>(frame, 0x80) = G_71017C5108;
            At<void*>(frame, 0x88) = self;
            u64 v473 = At<u64>(frame, 0x74);
            At<u64>(frame, 0xFC) = v473;
            Fn_memcpy((frame + 0xC8), (u64)(u64)(frame + 0x40), 0x30);
            At<u8>(frame, 0xF8) = 0x1;
            u64 t457 = (u64)(((v470 < (u64)(u64)((frame + 0x28))) ? v470 >= (u64)(u64)((frame + 0x8)) : 0) ? (u64)(u64)((frame + 0xB8)) : v470);
            At<u64>(frame, 0x90) = t457;
            u64 v474 = At<u64>((void*)v469, 0x0);
            u64 v475 = At<u64>((void*)v474, 0x20);
            u64 r72 = ((u64 (*)(u64, void*, void*))v475)(v469, a1, (frame + 0x80));
            u64 m935;
            if ((((u32)r72 >> 0) & 1) != 0) {
                if (!(((m896 >> 0) & 1) != 0)) {
                    f32 v476 = At<f32>(self, 0x224);
                    f32 t458 = v476 + f0;
                    u64 v477 = self->mUnk30;
                    At<f32>(self, 0x224) = t458;
                    f32 v478 = At<f32>((void*)v477, 0x5C);
                    if (t458 >= v478) {
                        u32 v479 = self->mUnkCC;
                        u64 v480 = self->mUnkA8;
                        u64 t459 = (u64)(v480 + ((u64)v479 << 4));
                        u64 v481 = At<u64>((void*)t459, 0x0);
                        u64 v482 = At<u64>((void*)t459, 0x8);
                        __atomic_add_fetch((u32*)((u8*)v482 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v483 = At<u64>((void*)v481, 0x0);
                        u64 v484 = At<u64>((void*)v483, 0x60);
                        ((void (*)(u64, void*, f32, f32))v484)(v481, a1, t458, v478);
                        u32 m899;
                        u32 t465 = __atomic_sub_fetch((u32*)((u8*)v482 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m899 = t465;
                        if ((s32)m899 <= (s32)0x0u) {
                            u64 v485 = At<u64>((void*)v482, 0x0);
                            u64 v486 = At<u64>((void*)v485, 0x8);
                            ((void (*)(u64))v486)(v482);
                        }
                        At<u32>(self, 0x210) = 0x0;
                        At<u32>(self, 0x224) = 0x0;
                    }
                }
                u32 v487 = self->mUnkCC;
                u64 v488 = self->mUnkA8;
                u64 t468 = (u64)(v488 + ((u64)v487 << 4));
                u64 v489 = At<u64>((void*)t468, 0x0);
                u64 v490 = At<u64>((void*)t468, 0x8);
                __atomic_add_fetch((u32*)((u8*)v490 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v491 = At<u64>((void*)v489, 0x0);
                u64 v492 = At<u64>((void*)v491, 0x30);
                u64 r75 = ((u64 (*)(u64, void*, f32, f32))v492)(v489, a1, f0, 0.0f);
                u32 m923;
                u32 t474 = __atomic_sub_fetch((u32*)((u8*)v490 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m923 = t474;
                u64 m929;
                if ((s32)m923 <= (s32)0x0u) {
                    u64 v493 = At<u64>((void*)v490, 0x0);
                    u64 v494 = At<u64>((void*)v493, 0x8);
                    u64 r76 = ((u64 (*)(u64))v494)(v490);
                    m929 = r76;
                } else {
                    m929 = r75;
                }
                m935 = m929;
            } else {
                m935 = r72;
            }
            m971 = m935;
        } else {
            if (!(((m896 >> 0) & 1) != 0)) {
                f32 v495 = At<f32>(self, 0x224);
                f32 t477 = v495 + f0;
                u64 v496 = self->mUnk30;
                At<f32>(self, 0x224) = t477;
                f32 v497 = At<f32>((void*)v496, 0x5C);
                if (t477 >= v497) {
                    u32 v498 = self->mUnkCC;
                    u64 v499 = self->mUnkA8;
                    u64 t478 = (u64)(v499 + ((u64)v498 << 4));
                    u64 v500 = At<u64>((void*)t478, 0x0);
                    u64 v501 = At<u64>((void*)t478, 0x8);
                    __atomic_add_fetch((u32*)((u8*)v501 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v502 = At<u64>((void*)v500, 0x0);
                    u64 v503 = At<u64>((void*)v502, 0x60);
                    ((void (*)(u64, void*, f32, f32, f32, f32))v503)(v500, a1, t477, v497, 0.0f, 0.0f);
                    u32 m941;
                    u32 t484 = __atomic_sub_fetch((u32*)((u8*)v501 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m941 = t484;
                    if ((s32)m941 <= (s32)0x0u) {
                        u64 v504 = At<u64>((void*)v501, 0x0);
                        u64 v505 = At<u64>((void*)v504, 0x8);
                        ((void (*)(u64))v505)(v501);
                    }
                    At<u32>(self, 0x210) = 0x0;
                    At<u32>(self, 0x224) = 0x0;
                }
            }
            u32 v506 = self->mUnkCC;
            u64 v507 = self->mUnkA8;
            u64 t487 = (u64)(v507 + ((u64)v506 << 4));
            u64 v508 = At<u64>((void*)t487, 0x0);
            u64 v509 = At<u64>((void*)t487, 0x8);
            __atomic_add_fetch((u32*)((u8*)v509 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v510 = At<u64>((void*)v508, 0x0);
            u64 v511 = At<u64>((void*)v510, 0x30);
            u64 r79 = ((u64 (*)(u64, void*, f32, f32, f32, f32))v511)(v508, a1, f0, 0.0f, 0.0f, 0.0f);
            u32 m959;
            u32 t493 = __atomic_sub_fetch((u32*)((u8*)v509 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m959 = t493;
            u64 m965;
            if ((s32)m959 <= (s32)0x0u) {
                u64 v512 = At<u64>((void*)v509, 0x0);
                u64 v513 = At<u64>((void*)v512, 0x8);
                u64 r80 = ((u64 (*)(u64))v513)(v509);
                m965 = r80;
            } else {
                m965 = r79;
            }
            m971 = m965;
        }
        m980 = m971;
    }
    return m980;
}
