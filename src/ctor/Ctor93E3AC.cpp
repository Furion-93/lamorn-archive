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

extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
extern u8 G_71013CFC70[] __asm__("g_71013CFC70");
extern u8 G_71017BF428[] __asm__("g_71017BF428");
extern u8 G_71017BF490[] __asm__("g_71017BF490");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_71018745F0[] __asm__("g_71018745F0");
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_7100086074(u64, u32) __asm__("Fn_7100086074");
u64 Fn_710049BE64(u64) __asm__("Fn_710049BE64");
u64 Fn_AllocGameMemory(u32, u32, u32, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
u64 Fn_RunJobsOf22F6C0(u64) __asm__("_Z15RunJobsOf22F6C0P15JobTarget22F6C0");
void Fn_memcpy(void*, void*, u32) __asm__("memcpy");

struct Obj93E3AC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x60];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
};

void Fn_710093E3AC(Obj93E3AC* self, u8* a1) __asm__("Fn_710093E3AC");

// 0x710093E3AC
void Fn_710093E3AC(Obj93E3AC* self, u8* a1) {
    alignas(16) u8 frame[0x190];
    u64 v0 = self->mUnk98;
    if (v0 != 0) {
        self->mUnk98 = 0x0;  // cold
        u64 v1 = At<u64>((void*)v0, 0x0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x8);  // cold
        ((void (*)(u64))v2)(v0);  // cold
    }
    u64 v3 = self->mUnkA0;
    if (v3 != 0) {
        self->mUnkA0 = 0x0;  // cold
        u64 v4 = At<u64>((void*)v3, 0x0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x8);  // cold
        ((void (*)(u64))v5)(v3);  // cold
    }
    u64 v6 = self->mUnkA8;
    if (v6 != 0) {
        self->mUnkA8 = 0x0;  // cold
        u64 v7 = At<u64>((void*)v6, 0x0);  // cold
        u64 v8 = At<u64>((void*)v7, 0x8);  // cold
        ((void (*)(u64))v8)(v6);  // cold
    }
    u64 v9 = self->mUnkB0;
    if (v9 != 0) {
        self->mUnkB0 = 0x0;  // cold
        u64 v10 = At<u64>((void*)v9, 0x0);  // cold
        u64 v11 = At<u64>((void*)v10, 0x8);  // cold
        ((void (*)(u64))v11)(v9);  // cold
    }
    u64 v12 = self->mUnkB8;
    if (v12 != 0) {
        self->mUnkB8 = 0x0;  // cold
        u64 v13 = At<u64>((void*)v12, 0x0);  // cold
        u64 v14 = At<u64>((void*)v13, 0x8);  // cold
        ((void (*)(u64))v14)(v12);  // cold
    }
    u64 v15 = self->mUnk30;
    u64 v16 = self->mUnk20;
    u64 v17 = At<u64>((void*)v15, 0x54);
    u64 v18 = At<u64>((void*)v15, 0x5C);
    At<u64>(frame, 0xC8) = v17;
    At<u64>(frame, 0xD0) = v18;
    u64 v19 = At<u64>((void*)v15, 0x78);
    u64 v20 = At<u64>((void*)v15, 0x80);
    At<u64>(frame, 0xD8) = v19;
    At<u64>(frame, 0xE0) = v20;
    u64 v21 = At<u64>((void*)v15, 0x9C);
    u64 v22 = At<u64>((void*)v15, 0xA4);
    At<u64>(frame, 0xE8) = v21;
    At<u64>(frame, 0xF0) = v22;
    u64 v23 = At<u64>((void*)v15, 0xC0);
    u64 v24 = At<u64>((void*)v15, 0xC8);
    At<u64>(frame, 0xF8) = v23;
    At<u64>(frame, 0x100) = v24;
    u64 v25 = At<u64>((void*)v15, 0xE4);
    u64 v26 = At<u64>((void*)v15, 0xEC);
    At<u64>(frame, 0x108) = v25;
    At<u64>(frame, 0x110) = v26;
    u64 v27 = At<u64>((void*)v15, 0x64);
    u64 v28 = At<u64>((void*)v15, 0x6C);
    At<u64>(frame, 0x60) = v27;
    At<u64>(frame, 0x68) = v28;
    u32 v29 = At<u32>((void*)v15, 0x74);
    At<u32>(frame, 0x70) = v29;
    u64 v30 = At<u64>((void*)v15, 0x88);
    u64 v31 = At<u64>((void*)v15, 0x90);
    At<u64>(frame, 0x74) = v30;
    u32 v32 = At<u32>((void*)v15, 0x98);
    At<u64>(frame, 0x7C) = v31;
    u64 v33 = At<u64>((void*)v15, 0xB4);
    At<u32>(frame, 0x84) = v32;
    u64 v34 = At<u64>((void*)v15, 0xAC);
    At<u64>(frame, 0x88) = v34;
    At<u64>(frame, 0x90) = v33;
    u32 v35 = At<u32>((void*)v15, 0xBC);
    u32 v36 = At<u32>((void*)v15, 0xE0);
    At<u32>(frame, 0x98) = v35;
    At<u32>(frame, 0xAC) = v36;
    u64 v37 = At<u64>((void*)v15, 0xD0);
    u64 v38 = At<u64>((void*)v15, 0xD8);
    At<u64>(frame, 0xA4) = v38;
    u32 v39 = At<u32>((void*)v15, 0x104);
    At<u64>(frame, 0x9C) = v37;
    At<u32>(frame, 0xC0) = v39;
    u64 v40 = At<u64>((void*)v15, 0xFC);
    u64 v41 = At<u64>((void*)v15, 0xF4);
    At<u64>(frame, 0xB0) = v41;
    At<u64>(frame, 0xB8) = v40;
    u64 r5 = Fn_710049BE64(v16);
    u64 v42 = At<u64>(G_7101822E08, 0);
    u64 t0 = (u64)((u64)(u64)((frame + 0x10)) | 0x4ull);
    u64 l0 = 0x1;
    u64 l1 = 0x0;
    u64 l2 = (u64)((u64)a1 + 0x6F0270);
    for (;;) {
        u64 t1 = (u64)((u64)(u64)((frame + 0xC8)) + (l1 << 4));
        At<u32>(frame, 0x10) = 0x47454E50;
        u64 v43 = At<u64>((void*)t1, 0x0);
        u64 v44 = At<u64>((void*)t1, 0x8);
        At<u64>((void*)t0, 0x0) = v43;
        At<u64>((void*)t0, 0x8) = v44;
        u64 v45 = At<u64>(G_7101874E00, 0);
        u64 v46 = At<u64>((void*)r5, 0x0);
        u64 v47 = At<u64>((void*)r5, 0x8);
        At<u64>(frame, 0x38) = 0x0;
        At<u64>(frame, 0x24) = v46;
        At<u64>(frame, 0x2C) = v47;
        u64 v48 = At<u64>(frame, 0x14);
        u64 m208;
        u64 m209;
        if (v48 == 0) {
            u64 v49 = At<u64>(frame, 0x1C);
            u64 m118;
            u64 m119;
            if (v49 != 0) {
                u64 v50 = At<u64>((void*)v45, 0x0);
                u64 v51 = At<u64>((void*)v50, 0x20);
                new ((frame + 0x118)) Result(((Result (*)(u64, void*))v51)(v45, (frame + 0x10)));
                At<u8>(frame, 0x58) = (u8)(u32)l0;
                Fn_AssetRef_C1ERKS_((frame + 0x40), (frame + 0x118));
                u64 r8 = Fn_AssetRef_Get((frame + 0x40));
                u64 v52 = At<u64>((void*)r8, 0x8);
                At<u64>(frame, 0x50) = v52;
                Fn_7100019F00((frame + 0x118));
                u32 v53 = (u32)At<u8>(frame, 0x58);
                u64 m115;
                u64 m116;
                if (v53 == 0) {
                    m115 = l0;
                    m116 = l2;
                } else {
                    u64 r10 = Fn_AllocGameMemory(0x150, 0x1, 0xF, 0x0);
                    Fn_AssetRef_C1ERKS_((frame + 0x10), (frame + 0x40));
                    u64 r12 = Fn_AssetRef_Get((frame + 0x10));
                    u64 v54 = At<u64>((void*)r12, 0x8);
                    At<u64>(frame, 0x20) = v54;
                    At<u64>((void*)r10, 0x10) = v42;
                    At<void*>((void*)r10, 0x0) = G_71017BF428;
                    At<u64>((void*)r10, 0x8) = 0x0;
                    __atomic_add_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    At<u64>((void*)r10, 0x18) = 0x0;
                    At<u32>((void*)r10, 0x50) = 0x1010100;
                    u32 v55 = (u32)At<u16>((void*)r10, 0x54);
                    At<u64>((void*)r10, 0x30) = 0x0;
                    At<u64>((void*)r10, 0x38) = 0x0;
                    At<u64>((void*)r10, 0x20) = 0x0;
                    At<u64>((void*)r10, 0x28) = 0x0;
                    u32 t6 = (u32)(v55 & 0xFC00u);
                    u32 t7 = (u32)(t6 | 0xB0u);
                    At<u32>((void*)r10, 0x40) = (u32)l0;
                    At<u64>((void*)r10, 0x48) = 0x0;
                    At<u16>((void*)r10, 0x54) = (u16)t7;
                    At<u64>((void*)r10, 0x58) = 0x200000001;
                    Fn_memcpy((u8*)r10 + 0x60, G_71018745F0, 0x28);
                    At<u64>((void*)r10, 0x94) = 0xFFFF000000000000;
                    At<u8>((void*)r10, 0xB8) = 0x0;
                    At<u16>((void*)r10, 0x9C) = 0xFFFF;
                    u64 v56 = At<u64>(G_71013BFAC4, 0);
                    u32 v57 = At<u32>(G_71013BFAC4, 0x8);
                    At<u8>((void*)r10, 0xC8) = 0x0;
                    At<u8>((void*)r10, 0xD8) = 0x0;
                    At<u8>((void*)r10, 0xE8) = 0x0;
                    At<u64>((void*)r10, 0xF0) = 0x0;
                    At<u64>((void*)r10, 0xFC) = 0x0;
                    At<u8>((void*)r10, 0x104) = 0x0;
                    At<u64>((void*)r10, 0xA0) = v56;
                    At<u32>((void*)r10, 0xA8) = v57;
                    At<u32>((void*)r10, 0xF8) = 0x3F800000;
                    u64 v58 = At<u64>(G_71013CFC70, 0);
                    u64 v59 = At<u64>(G_71013CFC70, 0x8);
                    At<u64>((void*)r10, 0x108) = v58;
                    At<u64>((void*)r10, 0x110) = v59;
                    Fn_AssetRef_C1ERKS_((u8*)r10 + 0x118, (frame + 0x10));
                    u64 v60 = At<u64>(frame, 0x20);
                    At<u64>((void*)r10, 0x128) = v60;
                    Fn_AssetRef_Lock((u8*)r10 + 0x118);
                    At<u64>((void*)r10, 0x138) = 0x0;
                    At<u32>((void*)r10, 0x130) = 0xFFFFFFFF;
                    At<u64>((void*)r10, 0x148) = 0x0;
                    At<u16>((void*)r10, 0x140) = 0xFF00;
                    Fn_7100019F00((frame + 0x10));
                    At<void*>((void*)r10, 0x0) = G_71017BF490;
                    u64 t8 = (u64)((u8*)self + 0x98) + (l1 << 3);
                    u64 v61 = At<u64>((void*)t8, 0x0);
                    u64 m112;
                    if (v61 != r10) {
                        u64 t9 = (u64)((u8*)self + 0x98) + (l1 << 3);
                        At<u64>((void*)t9, 0x0) = r10;
                        u64 m85;
                        if (v61 == 0) {
                            u64 v62 = At<u64>((void*)l2, 0x0);
                            u64 t10 = (u64)((u64)(u64)((frame + 0x60)) + l1 * 0x14ull);
                            u64 v63 = At<u64>((void*)v62, 0x0);
                            u64 v64 = At<u64>((void*)v63, 0xA8);
                            u32 r17 = ((u32 (*)(u64, u64))v64)(v62, t10);
                            u64 t11 = (u64)((u8*)self + 0x98) + (l1 << 3);
                            u64 v65 = At<u64>((void*)t11, 0x0);
                            u32 v66 = (u32)At<u16>((void*)v65, 0x98);
                            u64 m53;
                            if (v66 != (u32)(u16)r17) {
                                u64 v67 = (u64)(s32)At<u32>((void*)v65, 0x28);
                                At<u16>((void*)v65, 0x98) = (u16)r17;
                                u64 m48;
                                u64 v68 = At<u64>((void*)v65, 0x30);
                                u64 t12 = (u64)(v67 << 3);
                                u8* e4 = (u8*)((u64)((u8*)v68 + (t12)));
                                if ((u8*)v68 == e4) {
                                    m48 = l2;
                                } else {
                                    At<u64>(frame, 0x8) = l2;
                                    u8* l3 = (u8*)(v68);
                                    for (;;) {
                                        u64 v69 = At<u64>(l3, 0x0);
                                        u64 v70 = At<u64>((void*)v69, 0x0);
                                        u8 t13 = __atomic_load_n((u8*)((u8*)v70 + 0x178), __ATOMIC_ACQUIRE);
                                        if ((((u32)t13 >> 0) & 1) != 0) {
                                            Fn_RunJobsOf22F6C0(v70);  // cold
                                        }
                                        u8* nl3 = l3 + 0x8;
                                        if (nl3 != e4) {
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v71 = (u64)(s32)At<u32>((void*)v65, 0x28);
                                    u64 v72 = At<u64>(frame, 0x8);
                                    u64 v73 = At<u64>((void*)v65, 0x30);
                                    u64 t15 = (u64)(v71 << 3);
                                    u8* e7 = (u8*)((u64)((u8*)v73 + (t15)));
                                    if (!((u8*)v73 == e7)) {
                                        u8* l6 = (u8*)(v73);
                                        for (;;) {
                                            u64 v74 = At<u64>(l6, 0x0);
                                            Fn_7100086074(v74, (u64)r17);
                                            u8* nl6 = l6 + 0x8;
                                            if (nl6 == e7) {
                                                break;
                                            } else {
                                                l6 = nl6;
                                                continue;
                                            }
                                        }
                                    }
                                    m48 = v72;
                                }
                                m53 = m48;
                            } else {
                                m53 = l2;
                            }
                            m85 = m53;
                        } else {
                            u64 v75 = At<u64>((void*)v61, 0x0);
                            u64 v76 = At<u64>((void*)v75, 0x8);
                            ((u64 (*)(u64))v76)(v61);
                            u64 t17 = (u64)((u8*)self + 0x98) + (l1 << 3);
                            u64 v77 = At<u64>((void*)t17, 0x0);
                            u64 m80;
                            if (v77 != 0) {
                                u64 v78 = At<u64>((void*)l2, 0x0);
                                u64 t18 = (u64)((u64)(u64)((frame + 0x60)) + l1 * 0x14ull);
                                u64 v79 = At<u64>((void*)v78, 0x0);
                                u64 v80 = At<u64>((void*)v79, 0xA8);
                                u32 r21 = ((u32 (*)(u64, u64))v80)(v78, t18);
                                u64 t19 = (u64)((u8*)self + 0x98) + (l1 << 3);
                                u64 v81 = At<u64>((void*)t19, 0x0);
                                u32 v82 = (u32)At<u16>((void*)v81, 0x98);
                                u64 m75;
                                if (v82 != (u32)(u16)r21) {
                                    u64 v83 = (u64)(s32)At<u32>((void*)v81, 0x28);
                                    At<u16>((void*)v81, 0x98) = (u16)r21;
                                    u64 m70;
                                    if ((u32)v83 == 0) {
                                        m70 = l2;
                                    } else {
                                        u64 v84 = At<u64>((void*)v81, 0x30);
                                        At<u64>(frame, 0x8) = l2;
                                        u64 t20 = (u64)(v83 << 3);
                                        u8* l8 = (u8*)(v84);
                                        u8* e9 = (u8*)((u64)(l8 + (t20)));
                                        for (;;) {
                                            u64 v85 = At<u64>(l8, 0x0);
                                            u64 v86 = At<u64>((void*)v85, 0x0);
                                            u8 t21 = __atomic_load_n((u8*)((u8*)v86 + 0x178), __ATOMIC_ACQUIRE);
                                            if ((((u32)t21 >> 0) & 1) != 0) {
                                                Fn_RunJobsOf22F6C0(v86);  // cold
                                            }
                                            u8* nl8 = l8 + 0x8;
                                            if (nl8 != e9) {
                                                l8 = nl8;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v87 = (u64)(s32)At<u32>((void*)v81, 0x28);
                                        u64 v88 = At<u64>(frame, 0x8);
                                        u64 v89 = At<u64>((void*)v81, 0x30);
                                        u64 t23 = (u64)(v87 << 3);
                                        u8* e12 = (u8*)((u64)((u8*)v89 + (t23)));
                                        if (!((u8*)v89 == e12)) {
                                            u8* l11 = (u8*)(v89);
                                            for (;;) {
                                                u64 v90 = At<u64>(l11, 0x0);
                                                Fn_7100086074(v90, (u64)r21);
                                                u8* nl11 = l11 + 0x8;
                                                if (nl11 == e12) {
                                                    break;
                                                } else {
                                                    l11 = nl11;
                                                    continue;
                                                }
                                            }
                                        }
                                        m70 = v88;
                                    }
                                    m75 = m70;
                                } else {
                                    m75 = l2;
                                }
                                m80 = m75;
                            } else {
                                m80 = l2;
                            }
                            m85 = m80;
                        }
                        m112 = m85;
                    } else {
                        u64 v91 = At<u64>((void*)l2, 0x0);
                        u64 t25 = (u64)((u64)(u64)((frame + 0x60)) + l1 * 0x14ull);
                        u64 v92 = At<u64>((void*)v91, 0x0);
                        u64 v93 = At<u64>((void*)v92, 0xA8);
                        u32 r24 = ((u32 (*)(u64, u64))v93)(v91, t25);
                        u64 t26 = (u64)((u8*)self + 0x98) + (l1 << 3);
                        u64 v94 = At<u64>((void*)t26, 0x0);
                        u32 v95 = (u32)At<u16>((void*)v94, 0x98);
                        u64 m107;
                        if (v95 != (u32)(u16)r24) {
                            u64 v96 = (u64)(s32)At<u32>((void*)v94, 0x28);
                            At<u16>((void*)v94, 0x98) = (u16)r24;
                            u64 m102;
                            if ((u32)v96 == 0) {
                                m102 = l2;
                            } else {
                                u64 v97 = At<u64>((void*)v94, 0x30);
                                At<u64>(frame, 0x8) = l2;
                                u64 t27 = (u64)(v96 << 3);
                                u64 l13 = v97;
                                u64 l14 = t27;
                                for (;;) {
                                    u64 v98 = At<u64>((void*)l13, 0x0);
                                    u64 v99 = At<u64>((void*)v98, 0x0);
                                    u8 t28 = __atomic_load_n((u8*)((u8*)v99 + 0x178), __ATOMIC_ACQUIRE);
                                    if ((((u32)t28 >> 0) & 1) != 0) {
                                        Fn_RunJobsOf22F6C0(v99);  // cold
                                    }
                                    u64 t29 = (u64)(l14 - 0x8ull);
                                    if (l14 != 0x8ull) {
                                        u64 nl13 = (u64)((u64)l13 + 0x8);
                                        u64 nl14 = t29;
                                        l13 = nl13;
                                        l14 = nl14;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v100 = (u64)(s32)At<u32>((void*)v94, 0x28);
                                u64 v101 = At<u64>(frame, 0x8);
                                if (!((u32)v100 == 0)) {
                                    u64 v102 = At<u64>((void*)v94, 0x30);
                                    u64 t30 = (u64)(v100 << 3);
                                    u64 l16 = v102;
                                    u64 l17 = t30;
                                    for (;;) {
                                        u64 v103 = At<u64>((void*)l16, 0x0);
                                        Fn_7100086074(v103, (u64)r24);
                                        u64 t31 = (u64)(l17 - 0x8ull);
                                        if (l17 == 0x8ull) {
                                            break;
                                        } else {
                                            u64 nl16 = (u64)((u64)l16 + 0x8);
                                            u64 nl17 = t31;
                                            l16 = nl16;
                                            l17 = nl17;
                                            continue;
                                        }
                                    }
                                }
                                m102 = v101;
                            }
                            m107 = m102;
                        } else {
                            m107 = l2;
                        }
                        m112 = m107;
                    }
                    u32 v104 = (u32)At<u8>(frame, 0x58);
                    if (!(v104 == 0)) {
                        Fn_7100019F00((frame + 0x40));
                    }
                    m115 = 0x1;
                    m116 = m112;
                }
                m118 = m115;
                m119 = m116;
            } else {
                m118 = l0;
                m119 = l2;
            }
            m208 = m118;
            m209 = m119;
        } else {
            u64 v105 = At<u64>((void*)v45, 0x0);
            u64 v106 = At<u64>((void*)v105, 0x20);
            new ((frame + 0x118)) Result(((Result (*)(u64, void*))v106)(v45, (frame + 0x10)));
            At<u8>(frame, 0x58) = (u8)(u32)l0;
            Fn_AssetRef_C1ERKS_((frame + 0x40), (frame + 0x118));
            u64 r30 = Fn_AssetRef_Get((frame + 0x40));
            u64 v107 = At<u64>((void*)r30, 0x8);
            At<u64>(frame, 0x50) = v107;
            Fn_7100019F00((frame + 0x118));
            u32 v108 = (u32)At<u8>(frame, 0x58);
            u64 m205;
            u64 m206;
            if (v108 == 0) {
                m205 = l0;
                m206 = l2;
            } else {
                u64 r32 = Fn_AllocGameMemory(0x150, 0x1, 0xF, 0x0);
                Fn_AssetRef_C1ERKS_((frame + 0x10), (frame + 0x40));
                u64 r34 = Fn_AssetRef_Get((frame + 0x10));
                u64 v109 = At<u64>((void*)r34, 0x8);
                At<u64>(frame, 0x20) = v109;
                At<u64>((void*)r32, 0x10) = v42;
                At<void*>((void*)r32, 0x0) = G_71017BF428;
                At<u64>((void*)r32, 0x8) = 0x0;
                __atomic_add_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                At<u64>((void*)r32, 0x18) = 0x0;
                At<u32>((void*)r32, 0x50) = 0x1010100;
                u32 v110 = (u32)At<u16>((void*)r32, 0x54);
                At<u64>((void*)r32, 0x30) = 0x0;
                At<u64>((void*)r32, 0x38) = 0x0;
                At<u64>((void*)r32, 0x20) = 0x0;
                At<u64>((void*)r32, 0x28) = 0x0;
                u32 t36 = (u32)(v110 & 0xFC00u);
                u32 t37 = (u32)(t36 | 0xB0u);
                At<u32>((void*)r32, 0x40) = (u32)l0;
                At<u64>((void*)r32, 0x48) = 0x0;
                At<u16>((void*)r32, 0x54) = (u16)t37;
                At<u64>((void*)r32, 0x58) = 0x200000001;
                Fn_memcpy((u8*)r32 + 0x60, G_71018745F0, 0x28);
                At<u64>((void*)r32, 0x94) = 0xFFFF000000000000;
                At<u8>((void*)r32, 0xB8) = 0x0;
                At<u16>((void*)r32, 0x9C) = 0xFFFF;
                u64 v111 = At<u64>(G_71013BFAC4, 0);
                u32 v112 = At<u32>(G_71013BFAC4, 0x8);
                At<u8>((void*)r32, 0xC8) = 0x0;
                At<u8>((void*)r32, 0xD8) = 0x0;
                At<u8>((void*)r32, 0xE8) = 0x0;
                At<u64>((void*)r32, 0xF0) = 0x0;
                At<u64>((void*)r32, 0xFC) = 0x0;
                At<u8>((void*)r32, 0x104) = 0x0;
                At<u64>((void*)r32, 0xA0) = v111;
                At<u32>((void*)r32, 0xA8) = v112;
                At<u32>((void*)r32, 0xF8) = 0x3F800000;
                u64 v113 = At<u64>(G_71013CFC70, 0);
                u64 v114 = At<u64>(G_71013CFC70, 0x8);
                At<u64>((void*)r32, 0x108) = v113;
                At<u64>((void*)r32, 0x110) = v114;
                Fn_AssetRef_C1ERKS_((u8*)r32 + 0x118, (frame + 0x10));
                u64 v115 = At<u64>(frame, 0x20);
                At<u64>((void*)r32, 0x128) = v115;
                Fn_AssetRef_Lock((u8*)r32 + 0x118);
                At<u64>((void*)r32, 0x138) = 0x0;
                At<u32>((void*)r32, 0x130) = 0xFFFFFFFF;
                At<u64>((void*)r32, 0x148) = 0x0;
                At<u16>((void*)r32, 0x140) = 0xFF00;
                Fn_7100019F00((frame + 0x10));
                At<void*>((void*)r32, 0x0) = G_71017BF490;
                u64 t38 = (u64)((u8*)self + 0x98) + (l1 << 3);
                u64 v116 = At<u64>((void*)t38, 0x0);
                u64 m202;
                if (v116 != r32) {
                    u64 t39 = (u64)((u8*)self + 0x98) + (l1 << 3);
                    At<u64>((void*)t39, 0x0) = r32;
                    u64 m175;
                    if (v116 == 0) {
                        u64 v117 = At<u64>((void*)l2, 0x0);
                        u64 t40 = (u64)((u64)(u64)((frame + 0x60)) + l1 * 0x14ull);
                        u64 v118 = At<u64>((void*)v117, 0x0);
                        u64 v119 = At<u64>((void*)v118, 0xA8);
                        u32 r39 = ((u32 (*)(u64, u64))v119)(v117, t40);
                        u64 t41 = (u64)((u8*)self + 0x98) + (l1 << 3);
                        u64 v120 = At<u64>((void*)t41, 0x0);
                        u32 v121 = (u32)At<u16>((void*)v120, 0x98);
                        u64 m143;
                        if (v121 != (u32)(u16)r39) {
                            u64 v122 = (u64)(s32)At<u32>((void*)v120, 0x28);
                            At<u16>((void*)v120, 0x98) = (u16)r39;
                            u64 m138;
                            if ((u32)v122 == 0) {
                                m138 = l2;
                            } else {
                                u64 v123 = At<u64>((void*)v120, 0x30);
                                At<u64>(frame, 0x8) = l2;
                                u64 t42 = (u64)(v122 << 3);
                                u64 l18 = v123;
                                u64 l19 = t42;
                                for (;;) {
                                    u64 v124 = At<u64>((void*)l18, 0x0);
                                    u64 v125 = At<u64>((void*)v124, 0x0);
                                    u8 t43 = __atomic_load_n((u8*)((u8*)v125 + 0x178), __ATOMIC_ACQUIRE);
                                    if ((((u32)t43 >> 0) & 1) != 0) {
                                        Fn_RunJobsOf22F6C0(v125);  // cold
                                    }
                                    u64 t44 = (u64)(l19 - 0x8ull);
                                    if (l19 != 0x8ull) {
                                        u64 nl18 = (u64)((u64)l18 + 0x8);
                                        u64 nl19 = t44;
                                        l18 = nl18;
                                        l19 = nl19;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v126 = (u64)(s32)At<u32>((void*)v120, 0x28);
                                u64 v127 = At<u64>(frame, 0x8);
                                if (!((u32)v126 == 0)) {
                                    u64 v128 = At<u64>((void*)v120, 0x30);
                                    u64 t45 = (u64)(v126 << 3);
                                    u64 l21 = v128;
                                    u64 l22 = t45;
                                    for (;;) {
                                        u64 v129 = At<u64>((void*)l21, 0x0);
                                        Fn_7100086074(v129, (u64)r39);
                                        u64 t46 = (u64)(l22 - 0x8ull);
                                        if (l22 == 0x8ull) {
                                            break;
                                        } else {
                                            u64 nl21 = (u64)((u64)l21 + 0x8);
                                            u64 nl22 = t46;
                                            l21 = nl21;
                                            l22 = nl22;
                                            continue;
                                        }
                                    }
                                }
                                m138 = v127;
                            }
                            m143 = m138;
                        } else {
                            m143 = l2;
                        }
                        m175 = m143;
                    } else {
                        u64 v130 = At<u64>((void*)v116, 0x0);
                        u64 v131 = At<u64>((void*)v130, 0x8);
                        ((u64 (*)(u64))v131)(v116);
                        u64 t47 = (u64)((u8*)self + 0x98) + (l1 << 3);
                        u64 v132 = At<u64>((void*)t47, 0x0);
                        u64 m170;
                        if (v132 != 0) {
                            u64 v133 = At<u64>((void*)l2, 0x0);
                            u64 t48 = (u64)((u64)(u64)((frame + 0x60)) + l1 * 0x14ull);
                            u64 v134 = At<u64>((void*)v133, 0x0);
                            u64 v135 = At<u64>((void*)v134, 0xA8);
                            u32 r43 = ((u32 (*)(u64, u64))v135)(v133, t48);
                            u64 t49 = (u64)((u8*)self + 0x98) + (l1 << 3);
                            u64 v136 = At<u64>((void*)t49, 0x0);
                            u32 v137 = (u32)At<u16>((void*)v136, 0x98);
                            u64 m165;
                            if (v137 != (u32)(u16)r43) {
                                u64 v138 = (u64)(s32)At<u32>((void*)v136, 0x28);
                                At<u16>((void*)v136, 0x98) = (u16)r43;
                                u64 m160;
                                if ((u32)v138 == 0) {
                                    m160 = l2;
                                } else {
                                    u64 v139 = At<u64>((void*)v136, 0x30);
                                    At<u64>(frame, 0x8) = l2;
                                    u64 t50 = (u64)(v138 << 3);
                                    u64 l23 = v139;
                                    u64 l24 = t50;
                                    for (;;) {
                                        u64 v140 = At<u64>((void*)l23, 0x0);
                                        u64 v141 = At<u64>((void*)v140, 0x0);
                                        u8 t51 = __atomic_load_n((u8*)((u8*)v141 + 0x178), __ATOMIC_ACQUIRE);
                                        if ((((u32)t51 >> 0) & 1) != 0) {
                                            Fn_RunJobsOf22F6C0(v141);  // cold
                                        }
                                        u64 t52 = (u64)(l24 - 0x8ull);
                                        if (l24 != 0x8ull) {
                                            u64 nl23 = (u64)((u64)l23 + 0x8);
                                            u64 nl24 = t52;
                                            l23 = nl23;
                                            l24 = nl24;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v142 = (u64)(s32)At<u32>((void*)v136, 0x28);
                                    u64 v143 = At<u64>(frame, 0x8);
                                    if (!((u32)v142 == 0)) {
                                        u64 v144 = At<u64>((void*)v136, 0x30);
                                        u64 t53 = (u64)(v142 << 3);
                                        u64 l26 = v144;
                                        u64 l27 = t53;
                                        for (;;) {
                                            u64 v145 = At<u64>((void*)l26, 0x0);
                                            Fn_7100086074(v145, (u64)r43);
                                            u64 t54 = (u64)(l27 - 0x8ull);
                                            if (l27 == 0x8ull) {
                                                break;
                                            } else {
                                                u64 nl26 = (u64)((u64)l26 + 0x8);
                                                u64 nl27 = t54;
                                                l26 = nl26;
                                                l27 = nl27;
                                                continue;
                                            }
                                        }
                                    }
                                    m160 = v143;
                                }
                                m165 = m160;
                            } else {
                                m165 = l2;
                            }
                            m170 = m165;
                        } else {
                            m170 = l2;
                        }
                        m175 = m170;
                    }
                    m202 = m175;
                } else {
                    u64 v146 = At<u64>((void*)l2, 0x0);
                    u64 t55 = (u64)((u64)(u64)((frame + 0x60)) + l1 * 0x14ull);
                    u64 v147 = At<u64>((void*)v146, 0x0);
                    u64 v148 = At<u64>((void*)v147, 0xA8);
                    u32 r46 = ((u32 (*)(u64, u64))v148)(v146, t55);
                    u64 t56 = (u64)((u8*)self + 0x98) + (l1 << 3);
                    u64 v149 = At<u64>((void*)t56, 0x0);
                    u32 v150 = (u32)At<u16>((void*)v149, 0x98);
                    u64 m197;
                    if (v150 != (u32)(u16)r46) {
                        u64 v151 = (u64)(s32)At<u32>((void*)v149, 0x28);
                        At<u16>((void*)v149, 0x98) = (u16)r46;
                        u64 m192;
                        if ((u32)v151 == 0) {
                            m192 = l2;
                        } else {
                            u64 v152 = At<u64>((void*)v149, 0x30);
                            At<u64>(frame, 0x8) = l2;
                            u64 t57 = (u64)(v151 << 3);
                            u64 l28 = v152;
                            u64 l29 = t57;
                            for (;;) {
                                u64 v153 = At<u64>((void*)l28, 0x0);
                                u64 v154 = At<u64>((void*)v153, 0x0);
                                u8 t58 = __atomic_load_n((u8*)((u8*)v154 + 0x178), __ATOMIC_ACQUIRE);
                                if ((((u32)t58 >> 0) & 1) != 0) {
                                    Fn_RunJobsOf22F6C0(v154);  // cold
                                }
                                u64 t59 = (u64)(l29 - 0x8ull);
                                if (l29 != 0x8ull) {
                                    u64 nl28 = (u64)((u64)l28 + 0x8);
                                    u64 nl29 = t59;
                                    l28 = nl28;
                                    l29 = nl29;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v155 = (u64)(s32)At<u32>((void*)v149, 0x28);
                            u64 v156 = At<u64>(frame, 0x8);
                            if (!((u32)v155 == 0)) {
                                u64 v157 = At<u64>((void*)v149, 0x30);
                                u64 t60 = (u64)(v155 << 3);
                                u64 l31 = v157;
                                u64 l32 = t60;
                                for (;;) {
                                    u64 v158 = At<u64>((void*)l31, 0x0);
                                    Fn_7100086074(v158, (u64)r46);
                                    u64 t61 = (u64)(l32 - 0x8ull);
                                    if (l32 == 0x8ull) {
                                        break;
                                    } else {
                                        u64 nl31 = (u64)((u64)l31 + 0x8);
                                        u64 nl32 = t61;
                                        l31 = nl31;
                                        l32 = nl32;
                                        continue;
                                    }
                                }
                            }
                            m192 = v156;
                        }
                        m197 = m192;
                    } else {
                        m197 = l2;
                    }
                    m202 = m197;
                }
                u32 v159 = (u32)At<u8>(frame, 0x58);
                if (!(v159 == 0)) {
                    Fn_7100019F00((frame + 0x40));
                }
                m205 = 0x1;
                m206 = m202;
            }
            m208 = m205;
            m209 = m206;
        }
        if ((u64)((u64)l1 + 0x1) != 0x5ull) {
            u64 nl0 = m208;
            u64 nl1 = (u64)((u64)l1 + 0x1);
            u64 nl2 = m209;
            l0 = nl0;
            l1 = nl1;
            l2 = nl2;
            continue;
        } else {
            break;
        }
    }
}

