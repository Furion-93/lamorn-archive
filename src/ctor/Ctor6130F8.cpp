// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u8 G_7101833118[] __asm__("g_7101833118");
extern u32 G_71019C7168 __asm__("g_71019C7168");
extern u32 G_71019C7180 __asm__("g_71019C7180");
void Fn_71000C4740(void*, void*) __asm__("Fn_71000C4740");
void Fn_71002105D8(u64) __asm__("Fn_71002105D8");
void Fn_710044744C(void*, void*, f32) __asm__("Fn_710044744C");
u64 Fn_71006134D4(void*, void*) __asm__("Fn_71006134D4");
u64 Fn_FinishAudioSlot(void*) __asm__("_Z15FinishAudioSlotPKj");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj6130F8 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x838];
    u8 mUnk860;  // 0x860
    u8 mPad861[0x17];
    u64 mUnk878;  // 0x878
    u8 mPad880[0x18];
    u8 mUnk898;  // 0x898
    u8 mPad899[0x7F];
    u32 mUnk918;  // 0x918
    u8 mPad91C[0x4];
    u64 mUnk920;  // 0x920
    u8 mPad928[0x40];
    u32 mUnk968;  // 0x968
};

u64 Init6130F8(Obj6130F8* self, u8* a1);

// 0x71006130F8
u64 Init6130F8(Obj6130F8* self, u8* a1) {
    alignas(8) u8 loc8[0x68];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    Fn_71006134D4(self, a1);
    u32 v1 = (u32)self->mUnk860;
    u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
    if ((t0 != 0xD8u) ? v1 == 0x0u : 1) {
        if (t0 != 0xD8u) {
            self->mUnk860 = (u8)t1;
            if (t0 == 0xD8u) {
                u64 v2 = self->mUnk20;
                u64 v3 = At<u64>((void*)v2, 0x90);
                u64 v4 = At<u64>((void*)v3, 0x88);
                u64 v5 = At<u64>((void*)v4, 0x38);
                u64 v6 = At<u64>((void*)v5, 0xA0);
                u64 v7 = At<u64>((void*)v6, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x40);
                return ((u64 (*)(u64, void*, void*, u64, u64))v8)(v6, (u8*)a1 + 0x38, self, 0x1, v8);
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>((void*)v9, 0x90);
                u64 v11 = At<u64>((void*)v10, 0x88);
                u64 v12 = At<u64>((void*)v11, 0x38);
                u64 v13 = At<u64>((void*)v12, 0xA0);
                u64 v14 = At<u64>((void*)v13, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x38);
                return ((u64 (*)(u64, void*, u64))v15)(v13, self, v15);
            }
        } else {
            if (v1 != 0) {
                self->mUnk860 = (u8)t1;
                if (t0 == 0xD8u) {
                    u64 v16 = self->mUnk20;
                    u64 v17 = At<u64>((void*)v16, 0x90);
                    u64 v18 = At<u64>((void*)v17, 0x88);
                    u64 v19 = At<u64>((void*)v18, 0x38);
                    u64 v20 = At<u64>((void*)v19, 0xA0);
                    u64 v21 = At<u64>((void*)v20, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x40);
                    return ((u64 (*)(u64, void*, void*, u64, u64))v22)(v20, (u8*)a1 + 0x38, self, 0x1, v22);
                } else {
                    u64 v23 = self->mUnk20;
                    u64 v24 = At<u64>((void*)v23, 0x90);
                    u64 v25 = At<u64>((void*)v24, 0x88);
                    u64 v26 = At<u64>((void*)v25, 0x38);
                    u64 v27 = At<u64>((void*)v26, 0xA0);
                    u64 v28 = At<u64>((void*)v27, 0x0);
                    u64 v29 = At<u64>((void*)v28, 0x38);
                    return ((u64 (*)(u64, void*, u64))v29)(v27, self, v29);
                }
            } else {
                u32 v30 = (u32)self->mUnk898;
                if (!(v30 != 0)) {
                    u64 v31 = self->mUnk878;
                    if (!(v31 == 0)) {
                        u64 v32 = At<u64>((void*)v31, 0x0);
                        u64 v33 = At<u64>((void*)v32, 0x20);
                        ((void (*)(u64, void*, void*))v33)(v31, self, a1);
                        self->mUnk898 = 0x1;
                    }
                }
                Fn_710044744C(self, a1, JUNK_S(0));
                u64 v34 = self->mUnk20;
                u32 v35 = (u32)At<u16>((void*)v34, 0x1BE);
                if (!(v35 != 0x1u)) {
                    u32 v36 = self->mUnk18;
                    At<u32>(loc8, 0x0) = v36;
                    u64 v37 = At<u64>((void*)v34, 0x38);
                    At<u8>(loc8, 0x34) = 0x1;
                    Fn_memcpy((loc8 + 0x4), v37, 0x30);
                    u64 v38 = G_7101822E08;
                    At<u64>(loc8, 0x58) = 0x0;
                    At<u64>(loc8, 0x60) = v38;
                    for (;;) {
                        u32 t2 = __atomic_load_n((u32*)((u8*)v38 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t3 = (u32)(t2 + 0x1u);
                        u32 t4 = t2;
                        u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v38 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t5 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v39 = self->mUnk10;
                    u64 v40 = (u64)(s32)At<u32>((void*)v39, 0x30);
                    if (!((u32)v40 == 0)) {
                        u64 v41 = At<u64>((void*)v39, 0x38);
                        u64 t6 = (u64)(v40 << 6);
                        u64 l0 = v41;
                        u64 l1 = t6;
                        for (;;) {
                            u32 v42 = At<u32>((void*)l0, 0x0);
                            if (v42 == 0x9B862201u) {
                                Fn_FireConnection(self, a1, l0, (loc8 + 0x58), (loc8 + 0x0));
                            }
                            u64 t7 = (u64)(l1 - 0x40ull);
                            if (l1 != 0x40ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x40);
                                u64 nl1 = t7;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v43 = At<u64>(loc8, 0x60);
                    u32 m19;
                    for (;;) {
                        u32 t8 = __atomic_load_n((u32*)((u8*)v43 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t9 = (u32)(t8 - 0x1u);
                        u32 t10 = t8;
                        u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v43 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t11 != 0) {
                            continue;
                        } else {
                            m19 = t9;
                            break;
                        }
                    }
                    if ((s32)m19 <= (s32)0x0u) {
                        u64 v44 = At<u64>(loc8, 0x60);
                        u64 v45 = At<u64>((void*)v44, 0x0);
                        u64 v46 = At<u64>((void*)v45, 0x8);
                        ((void (*)(u64))v46)(v44);
                    }
                }
                self->mUnk860 = (u8)t1;
                u64 v47 = self->mUnk20;
                u64 v48 = At<u64>((void*)v47, 0x90);
                u64 v49 = At<u64>((void*)v48, 0x88);
                u64 v50 = At<u64>((void*)v49, 0x38);
                u64 v51 = At<u64>((void*)v50, 0xA0);
                u64 v52 = At<u64>((void*)v51, 0x0);
                u64 v53 = At<u64>((void*)v52, 0x40);
                return ((u64 (*)(u64, void*, void*, u64, u64))v53)(v51, (u8*)a1 + 0x38, self, 0x1, v53);
            }
        }
    } else {
        u64 v54 = self->mUnk20;
        u32 v55 = (u32)At<u16>((void*)v54, 0x1BE);
        if (!(v55 != 0x1u)) {
            u32 v56 = self->mUnk968;
            if (!((u32)(v56 + 0x1u) == 0)) {
                u64 t12 = (u64)((u64)v56 & 0x7Full);
                u64 t13 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t12 * (u64)(u64)(u32)0x3B8u);
                u32 v57 = At<u32>((void*)t13, 0x8);
                if (!(v57 != v56)) {
                    u64 t14 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t12 * (u64)(u64)(u32)0x3B8u);
                    u32 v58 = (u32)At<u16>((void*)t14, 0x62);
                    if (((v58 >> 4) & 1) == 0) {
                        Fn_FinishAudioSlot((u8*)self + 0x968);
                    }
                }
            }
            u64 v59 = (u64)(s32)self->mUnk918;
            u64 v60 = self->mUnk920;
            u64 t15 = (u64)(v59 << 4);
            u8* e4 = (u8*)((u64)((u8*)v60 + (t15)));
            if ((u8*)v60 != e4) {
                u8* l3 = (u8*)(v60);
                for (;;) {
                    u64 v61 = At<u64>(l3, 0x0);
                    if (!(v61 == 0)) {
                        At<u64>(l3, 0x0) = 0x0;
                        Fn_71002105D8(v61);
                        HeapFreeSel((void*)v61);  // inline HeapFreeSel
                    }
                    u8* nl3 = l3 + 0x10;
                    if (nl3 == e4) {
                        break;
                    } else {
                        l3 = nl3;
                        continue;
                    }
                }
            }
            self->mUnk918 = 0x0;
        }
        u64 v68 = self->mUnk00;
        u64 v69 = At<u64>((void*)v68, 0x10);
        u64 r14 = ((u64 (*)(void*))v69)(self);
        u64 m51;
        if ((u32)r14 == 0x749749F1u) {
            m51 = (u64)((u64)self + 0x18);
        } else {
            u64 v70 = self->mUnk20;
            u64 t22 = (u64)((v70 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v70 + 0x18));
            m51 = t22;
        }
        u32 v71 = At<u32>((void*)m51, 0x0);
        u32 v72 = G_71019C7180;
        u64 v73 = G_7101822E08;
        for (;;) {
            u32 t23 = __atomic_load_n((u32*)((u8*)v73 + 0x8), __ATOMIC_ACQUIRE);
            u32 t24 = (u32)(t23 + 0x1u);
            u32 t25 = t23;
            u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v73 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t26 != 0) {
                continue;
            } else {
                break;
            }
        }
        At<u8>(loc8, 0x3C) = 0x0;
        u32 v74 = G_71019C7168;
        At<u32>(loc8, 0x0) = 0xFFFFFFFF;
        At<u32>(loc8, 0x4) = v71;
        At<u32>(loc8, 0x8) = 0xFFFFFFFF;
        At<u32>(loc8, 0x40) = v72;
        At<u32>(loc8, 0x44) = v74;
        At<u64>(loc8, 0x48) = 0x0;
        At<u64>(loc8, 0x50) = v73;
        for (;;) {
            u32 t27 = __atomic_load_n((u32*)((u8*)v73 + 0x8), __ATOMIC_ACQUIRE);
            u32 t28 = (u32)(t27 + 0x1u);
            u32 t29 = t27;
            u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v73 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t30 != 0) {
                continue;
            } else {
                break;
            }
        }
        u32 m57;
        for (;;) {
            u32 t31 = __atomic_load_n((u32*)((u8*)v73 + 0x8), __ATOMIC_ACQUIRE);
            u32 t32 = (u32)(t31 - 0x1u);
            u32 t33 = t31;
            u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v73 + 0x8), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t34 != 0) {
                continue;
            } else {
                m57 = t32;
                break;
            }
        }
        if ((s32)m57 <= (s32)0x0u) {
            u64 v75 = At<u64>((void*)v73, 0x0);
            u64 v76 = At<u64>((void*)v75, 0x8);
            ((void (*)(u64))v76)(v73);
        }
        Fn_71000C4740((u8*)a1 + 0x6F0180, (loc8 + 0x0));
        u64 v77 = At<u64>(loc8, 0x50);
        u32 m65;
        for (;;) {
            u32 t35 = __atomic_load_n((u32*)((u8*)v77 + 0x8), __ATOMIC_ACQUIRE);
            u32 t36 = (u32)(t35 - 0x1u);
            u32 t37 = t35;
            u32 t38 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v77 + 0x8), &t37, t36, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t38 != 0) {
                continue;
            } else {
                m65 = t36;
                break;
            }
        }
        if ((s32)m65 <= (s32)0x0u) {
            u64 v78 = At<u64>(loc8, 0x50);
            u64 v79 = At<u64>((void*)v78, 0x0);
            u64 v80 = At<u64>((void*)v79, 0x8);
            ((void (*)(u64))v80)(v78);
        }
        self->mUnk860 = (u8)t1;
        if (t0 == 0xD8u) {
            u64 v81 = self->mUnk20;
            u64 v82 = At<u64>((void*)v81, 0x90);
            u64 v83 = At<u64>((void*)v82, 0x88);
            u64 v84 = At<u64>((void*)v83, 0x38);
            u64 v85 = At<u64>((void*)v84, 0xA0);
            u64 v86 = At<u64>((void*)v85, 0x0);
            u64 v87 = At<u64>((void*)v86, 0x40);
            return ((u64 (*)(u64, void*, void*, u64, u64))v87)(v85, (u8*)a1 + 0x38, self, 0x1, v87);
        } else {
            u64 v88 = self->mUnk20;
            u64 v89 = At<u64>((void*)v88, 0x90);
            u64 v90 = At<u64>((void*)v89, 0x88);
            u64 v91 = At<u64>((void*)v90, 0x38);
            u64 v92 = At<u64>((void*)v91, 0xA0);
            u64 v93 = At<u64>((void*)v92, 0x0);
            u64 v94 = At<u64>((void*)v93, 0x38);
            return ((u64 (*)(u64, void*, u64))v94)(v92, self, v94);
        }
    }
}
