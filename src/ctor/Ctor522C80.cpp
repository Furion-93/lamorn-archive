// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71013BF994[] __asm__("g_71013BF994");
Floats4f Fn_7100523794(u64, void*) __asm__("Fn_7100523794");
Result Fn_7100523AE4(void*) __asm__("Fn_7100523AE4");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj522C80 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1F5C];
    u32 mUnk1F84;  // 0x1F84
};

u32 Fn_7100522C80(Obj522C80* self, u8* a1, u8* a2, u32 a3) __asm__("Fn_7100522C80");

// 0x7100522C80
u32 Fn_7100522C80(Obj522C80* self, u8* a1, u8* a2, u32 a3) {
    alignas(16) u8 frame[0x480];
    u32 m692;
    if ((u32)a3 > 0x1u) {
        m692 = 0xFFFFFFFF;
    } else {
        u64 t0 = (u64)((u64)((u64)self + 0x78) + (u64)(u64)(u32)(u32)a3 * (u64)(u64)(u32)0xF80u);
        u32 v0 = At<u32>((void*)t0, 0x8);
        u32 m683;
        if (v0 == 0x8u) {
            m683 = 0xFFFFFFFF;
        } else {
            u64 t1 = (u64)(self) + 0x1F88ull;
            u32 v1 = (u32)At<u8>((void*)t1, 0x0);
            u32 m674;
            if (v1 == 0) {
                m674 = 0xFFFFFFFF;
            } else {
                u64 t2 = (u64)(a1) + 0x6F0298ull;
                u64 v2 = At<u64>((void*)t2, 0x0);
                u64 v3 = At<u64>((void*)v2, 0x8);
                u32 v4 = (u32)At<u8>((void*)v3, 0x134);
                u64 v5 = At<u64>((void*)v3, 0x190);
                u32 m665;
                if ((v4 == 0x0u) ? v5 != 0x0ull : 1) {
                    u32 v6 = (u32)At<u8>(a2, 0x4);
                    u32 m331;
                    if (((v6 >> 1) & 1) != 0) {
                        new ((frame + 0x238)) Result(Fn_7100523AE4(a2));
                        u32 v7 = self->mUnk1F84;
                        u32 t3 = (u32)(v7 + 0x1u);
                        self->mUnk1F84 = t3;
                        Fn_memcpy((frame + 0x50), (frame + 0x238), 0x24);
                        u64 v8 = At<u64>(frame, 0x260);
                        u64 v9 = At<u64>(frame, 0x268);
                        At<u64>(frame, 0x78) = v8;
                        At<u64>(frame, 0x80) = 0x0;
                        if (v9 != 0) {
                            if (v9 == (u64)(u64)((frame + 0x260))) {
                                At<void*>(frame, 0x80) = (frame + 0x78);
                            } else {
                                At<void*>(frame, 0x268) = (frame + 0x260);
                                At<u64>(frame, 0x80) = v9;
                            }
                        } else {
                            At<void*>(frame, 0x268) = (frame + 0x260);
                        }
                        u32 v10 = At<u32>(frame, 0x270);
                        u32 v11 = At<u32>(frame, 0x274);
                        At<u64>(frame, 0x270) = 0x0;
                        At<u32>(frame, 0x88) = v10;
                        At<u32>(frame, 0x8C) = v11;
                        u64 v12 = At<u64>(frame, 0x278);
                        u64 v13 = At<u64>(frame, 0x280);
                        u32 v14 = At<u32>(frame, 0x287);
                        At<u64>(frame, 0x90) = v12;
                        At<u64>(frame, 0x98) = v13;
                        At<u64>(frame, 0x278) = 0x0;
                        At<u32>(frame, 0x9F) = v14;
                        u64 v15 = At<u64>(frame, 0x290);
                        At<u64>(frame, 0xA8) = v15;
                        At<u64>(frame, 0xB0) = 0x0;
                        u64 v16 = At<u64>(frame, 0x298);
                        if (v16 != 0) {
                            if (v16 == (u64)(u64)((frame + 0x290))) {
                                At<void*>(frame, 0xB0) = (frame + 0xA8);
                            } else {
                                At<void*>(frame, 0x298) = (frame + 0x290);
                                At<u64>(frame, 0xB0) = v16;
                            }
                        } else {
                            At<void*>(frame, 0x298) = (frame + 0x290);
                        }
                        u32 v17 = At<u32>(frame, 0x2A0);
                        u32 v18 = At<u32>(frame, 0x2A4);
                        At<u64>(frame, 0x2A0) = 0x0;
                        At<u32>(frame, 0xB8) = v17;
                        At<u32>(frame, 0xBC) = v18;
                        u64 v19 = At<u64>(frame, 0x2A8);
                        u64 v20 = At<u64>(frame, 0x2B0);
                        u32 v21 = At<u32>(frame, 0x2B7);
                        At<u64>(frame, 0xC0) = v19;
                        At<u64>(frame, 0xC8) = v20;
                        At<u64>(frame, 0x2A8) = 0x0;
                        At<u32>(frame, 0xCF) = v21;
                        u32 v22 = At<u32>(frame, 0x2C0);
                        At<u32>(frame, 0xD8) = v22;
                        u64 v23 = At<u64>(frame, 0x2C8);
                        u64 v24 = At<u64>(frame, 0x2D0);
                        At<u64>(frame, 0xE0) = v23;
                        At<u64>(frame, 0xE8) = 0x0;
                        if (v24 != 0) {
                            if (v24 == (u64)(u64)((frame + 0x2C8))) {
                                At<void*>(frame, 0xE8) = (frame + 0xE0);
                            } else {
                                At<void*>(frame, 0x2D0) = (frame + 0x2C8);
                                At<u64>(frame, 0xE8) = v24;
                            }
                        } else {
                            At<void*>(frame, 0x2D0) = (frame + 0x2C8);
                        }
                        u32 v25 = At<u32>(frame, 0x2D8);
                        u32 v26 = At<u32>(frame, 0x2DC);
                        At<u64>(frame, 0x2D8) = 0x0;
                        At<u32>(frame, 0xF0) = v25;
                        At<u32>(frame, 0xF4) = v26;
                        u64 v27 = At<u64>(frame, 0x2E0);
                        u64 v28 = At<u64>(frame, 0x2E8);
                        u32 v29 = At<u32>(frame, 0x2EF);
                        At<u64>(frame, 0xF8) = v27;
                        At<u64>(frame, 0x100) = v28;
                        At<u64>(frame, 0x2E0) = 0x0;
                        At<u32>(frame, 0x107) = v29;
                        u64 v30 = At<u64>(frame, 0x2F8);
                        At<u64>(frame, 0x110) = v30;
                        At<u64>(frame, 0x118) = 0x0;
                        u64 v31 = At<u64>(frame, 0x300);
                        if (v31 != 0) {
                            if (v31 == (u64)(u64)((frame + 0x2F8))) {
                                At<void*>(frame, 0x118) = (frame + 0x110);
                            } else {
                                At<void*>(frame, 0x300) = (frame + 0x2F8);
                                At<u64>(frame, 0x118) = v31;
                            }
                        } else {
                            At<void*>(frame, 0x300) = (frame + 0x2F8);
                        }
                        u32 v32 = At<u32>(frame, 0x308);
                        At<u32>(frame, 0x120) = v32;
                        u32 v33 = At<u32>(frame, 0x30C);
                        At<u32>(frame, 0x124) = v33;
                        u64 v34 = At<u64>(frame, 0x310);
                        u64 v35 = At<u64>(frame, 0x318);
                        At<u64>(frame, 0x308) = 0x0;
                        At<u64>(frame, 0x310) = 0x0;
                        At<u64>(frame, 0x128) = v34;
                        At<u64>(frame, 0x130) = v35;
                        u32 v36 = At<u32>(frame, 0x31F);
                        u32 v37 = At<u32>(frame, 0x328);
                        At<u32>(frame, 0x137) = v36;
                        At<u32>(frame, 0x140) = v37;
                        u64 v38 = At<u64>(frame, 0x330);
                        u64 v39 = At<u64>(frame, 0x338);
                        At<void*>(frame, 0x8) = (frame + 0x148);
                        At<u64>(frame, 0x148) = v38;
                        At<u64>(frame, 0x150) = 0x0;
                        if (v39 != 0) {
                            if (v39 == (u64)(u64)((frame + 0x330))) {
                                At<void*>(frame, 0x150) = (frame + 0x148);
                            } else {
                                At<void*>(frame, 0x338) = (frame + 0x330);
                                At<u64>(frame, 0x150) = v39;
                            }
                        } else {
                            At<void*>(frame, 0x338) = (frame + 0x330);
                        }
                        u32 v40 = At<u32>(frame, 0x340);
                        u64 v41 = At<u64>(frame, 0x360);
                        At<u32>(frame, 0x158) = v40;
                        u32 v42 = At<u32>(frame, 0x344);
                        At<u64>(frame, 0x340) = 0x0;
                        At<u64>(frame, 0x178) = v41;
                        At<u64>(frame, 0x180) = 0x0;
                        At<u32>(frame, 0x15C) = v42;
                        u64 v43 = At<u64>(frame, 0x368);
                        u32 v44 = At<u32>(frame, 0x357);
                        At<u32>(frame, 0x16F) = v44;
                        u64 v45 = At<u64>(frame, 0x348);
                        u64 v46 = At<u64>(frame, 0x350);
                        At<u64>(frame, 0x348) = 0x0;
                        At<u64>(frame, 0x160) = v45;
                        At<u64>(frame, 0x168) = v46;
                        if (v43 != 0) {
                            if (v43 == (u64)(u64)((frame + 0x360))) {
                                At<void*>(frame, 0x180) = (frame + 0x178);
                            } else {
                                At<void*>(frame, 0x368) = (frame + 0x360);
                                At<u64>(frame, 0x180) = v43;
                            }
                        } else {
                            At<void*>(frame, 0x368) = (frame + 0x360);
                        }
                        u32 v47 = At<u32>(frame, 0x370);
                        u64 v48 = At<u64>(frame, 0x380);
                        At<void*>(frame, 0x40) = (frame + 0x2C8);
                        At<void*>(frame, 0x48) = (frame + 0x290);
                        u32 v49 = At<u32>(frame, 0x387);
                        At<void*>(frame, 0x30) = (frame + 0x330);
                        At<void*>(frame, 0x38) = (frame + 0x2F8);
                        At<u32>(frame, 0x188) = v47;
                        u64 v50 = At<u64>(frame, 0x3A0);
                        At<u32>(frame, 0x19F) = v49;
                        u32 v51 = At<u32>(frame, 0x374);
                        u64 v52 = At<u64>(frame, 0x378);
                        At<u64>(frame, 0x370) = 0x0;
                        At<u64>(frame, 0x378) = 0x0;
                        At<u32>(frame, 0x18C) = v51;
                        u32 v53 = At<u32>(frame, 0x390);
                        At<u64>(frame, 0x190) = v52;
                        At<u64>(frame, 0x198) = v48;
                        At<u32>(frame, 0x1A8) = v53;
                        u64 v54 = At<u64>(frame, 0x398);
                        At<void*>(frame, 0x20) = (frame + 0x360);
                        At<void*>(frame, 0x28) = (frame + 0xA8);
                        At<void*>(frame, 0x10) = (frame + 0x110);
                        At<void*>(frame, 0x18) = (frame + 0xE0);
                        At<u64>(frame, 0x1B0) = v54;
                        At<u64>(frame, 0x1B8) = 0x0;
                        if (v50 != 0) {
                            if (v50 == (u64)(u64)((frame + 0x398))) {
                                At<void*>(frame, 0x1B8) = (frame + 0x1B0);
                            } else {
                                At<void*>(frame, 0x3A0) = (frame + 0x398);
                                At<u64>(frame, 0x1B8) = v50;
                            }
                        } else {
                            At<void*>(frame, 0x3A0) = (frame + 0x398);
                        }
                        u32 v55 = At<u32>(frame, 0x3A8);
                        u32 v56 = At<u32>(frame, 0x3BF);
                        At<u32>(frame, 0x1C0) = v55;
                        u32 v57 = At<u32>(frame, 0x3AC);
                        At<u64>(frame, 0x3A8) = 0x0;
                        At<u32>(frame, 0x1C4) = v57;
                        At<u32>(frame, 0x1D7) = v56;
                        u64 v58 = At<u64>(frame, 0x3B0);
                        u64 v59 = At<u64>(frame, 0x3B8);
                        At<u64>(frame, 0x3B0) = 0x0;
                        At<u64>(frame, 0x1C8) = v58;
                        At<u64>(frame, 0x1D0) = v59;
                        u64 v60 = At<u64>(frame, 0x3C8);
                        u64 v61 = At<u64>(frame, 0x3D0);
                        At<u64>(frame, 0x1E0) = v60;
                        At<u64>(frame, 0x1E8) = v61;
                        u64 v62 = At<u64>(frame, 0x3D8);
                        u64 v63 = At<u64>(frame, 0x3E0);
                        At<u64>(frame, 0x3E0) = 0x0;
                        At<u64>(frame, 0x1F0) = v62;
                        At<u64>(frame, 0x1F8) = v63;
                        u64 v64 = At<u64>(frame, 0x3E8);
                        At<u64>(frame, 0x3E8) = 0x0;
                        At<void*>(frame, 0x3D8) = G_71013BF994;
                        At<u64>(frame, 0x200) = v64;
                        Fn_memcpy((frame + 0x208), (frame + 0x3F0), 0x28);
                        At<u32>(frame, 0x230) = v7;
                        u64 t4 = (u64)((u64)((u64)self + 0x78) + (u64)(u64)(u32)(u32)a3 * (u64)(u64)(u32)0xF80u);
                        At<u32>(frame, 0x234) = 0x0;
                        u64 t5 = (u64)(t4 + 0x10ull);
                        u64 v65 = (u64)(s32)At<u32>((void*)t0, 0x8);
                        u64 t6 = (u64)(t5 + (u64)(s64)(s32)(u32)v65 * (u64)(s64)(s32)0x1E8u);
                        Floats4f r3 = Fn_7100523794(t6, (frame + 0x50));
                        u64 v66 = At<u64>(frame, 0x230);
                        At<u64>((void*)t6, 0x1E0) = v66;
                        u64 v67 = (u64)(s32)At<u32>((void*)t0, 0x8);
                        u64 v68 = self->mUnk20;
                        u32 t7 = (u32)((u32)v67 + 0x1u);
                        u64 t8 = (u64)(t5 + (u64)(s64)(s32)(u32)v67 * (u64)(s64)(s32)0x1E8u);
                        At<u32>((void*)t0, 0x8) = t7;
                        u32 v69 = At<u32>((void*)t8, 0x1E0);
                        u32 m15;
                        if (v68 != 0) {
                            u64 l4 = v68;
                            for (;;) {
                                u64 v70 = At<u64>((void*)l4, 0x18);
                                u64 v71 = At<u64>((void*)l4, 0x20);
                                u64 v72 = At<u64>((void*)l4, 0x28);
                                u64 t9 = (u64)(v70 + (u64)((s64)v72 >> 1));
                                u64 m0;
                                if ((((u32)v72 >> 0) & 1) == 0) {
                                    m0 = v71;
                                } else {
                                    u64 v73 = At<u64>((void*)t9, 0x0);
                                    u64 t10 = (u64)((u8*)v73) + v71;
                                    u64 v74 = At<u64>((void*)t10, 0x0);
                                    m0 = v74;
                                }
                                u64 v75 = At<u64>((void*)l4, 0x10);
                                Floats4f r4 = ((Floats4f (*)(u64, void*, u64, void*))m0)(t9, a1, (u64)v69, a2);
                                if (v75 != 0) {
                                    u64 nl4 = v75;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v76 = (u64)(s32)At<u32>((void*)t0, 0x8);
                            u64 t11 = (u64)(t5 + (u64)(s64)(s32)(u32)v76 * (u64)(s64)(s32)0x1E8u);
                            u32 v77 = At<u32>((void*)t11, -0x8);
                            m15 = v77;
                        } else {
                            m15 = v69;
                        }
                        u64 v78 = At<u64>(frame, 0x1F8);
                        if (v78 != 0) {
                            u32 m21;
                            u32 t12 = __atomic_fetch_sub((u32*)((u8*)v78 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m21 = (u32)(t12 != 0x1u);
                            if (!(m21 != 0)) {
                                u64 v79 = At<u64>(frame, 0x1F8);
                                if (!(v79 == 0)) {
                                    HeapFree((void*)v79);
                                }
                            }
                        }
                        u64 v86 = At<u64>(frame, 0x1C8);
                        u64 v87 = At<u64>(frame, 0x1B8);
                        if ((u8*)v87 != (u8*)v86) {
                            if (!(v86 == 0)) {
                                HeapFree((void*)v86);
                            }
                        } else {
                            At<void*>(frame, 0x1B8) = (frame + 0x1B0);
                        }
                        u64 v94 = At<u64>(frame, 0x190);
                        u64 v95 = At<u64>(frame, 0x180);
                        if ((u8*)v95 != (u8*)v94) {
                            if (!(v94 == 0)) {
                                HeapFree((void*)v94);
                            }
                        } else {
                            At<void*>(frame, 0x180) = (frame + 0x178);
                        }
                        u64 v102 = At<u64>(frame, 0x160);
                        u64 v103 = At<u64>(frame, 0x150);
                        if ((u8*)v103 != (u8*)v102) {
                            if (!(v102 == 0)) {
                                HeapFree((void*)v102);
                            }
                        } else {
                            u64 v110 = At<u64>(frame, 0x8);
                            At<u64>(frame, 0x150) = v110;
                        }
                        u64 v111 = At<u64>(frame, 0x128);
                        u64 v112 = At<u64>(frame, 0x118);
                        if ((u8*)v112 != (u8*)v111) {
                            if (!(v111 == 0)) {
                                HeapFree((void*)v111);
                            }
                        } else {
                            u64 v119 = At<u64>(frame, 0x10);
                            At<u64>(frame, 0x118) = v119;
                        }
                        u64 v120 = At<u64>(frame, 0xF8);
                        u64 v121 = At<u64>(frame, 0xE8);
                        if ((u8*)v121 != (u8*)v120) {
                            if (!(v120 == 0)) {
                                HeapFree((void*)v120);
                            }
                        } else {
                            u64 v128 = At<u64>(frame, 0x18);
                            At<u64>(frame, 0xE8) = v128;
                        }
                        u64 v129 = At<u64>(frame, 0xC0);
                        u64 v130 = At<u64>(frame, 0xB0);
                        if ((u8*)v130 != (u8*)v129) {
                            if (!(v129 == 0)) {
                                HeapFree((void*)v129);
                            }
                        } else {
                            u64 v137 = At<u64>(frame, 0x28);
                            At<u64>(frame, 0xB0) = v137;
                        }
                        u64 v138 = At<u64>(frame, 0x90);
                        u64 v139 = At<u64>(frame, 0x80);
                        if (!((u8*)v139 == (u8*)v138)) {
                            if (v138 != 0) {
                                HeapFree((void*)v138);
                            }
                        }
                        u64 v146 = At<u64>(frame, 0x3E0);
                        if (v146 != 0) {
                            u32 m174;
                            u32 t56 = __atomic_fetch_sub((u32*)((u8*)v146 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m174 = (u32)(t56 != 0x1u);
                            if (!(m174 != 0)) {
                                u64 v147 = At<u64>(frame, 0x3E0);
                                if (!(v147 == 0)) {
                                    HeapFree((void*)v147);
                                }
                            }
                        }
                        u64 v154 = At<u64>(frame, 0x3B0);
                        u64 v155 = At<u64>(frame, 0x3A0);
                        if ((u8*)v155 != (u8*)v154) {
                            if (!(v154 == 0)) {
                                HeapFree((void*)v154);
                            }
                        } else {
                            At<void*>(frame, 0x3A0) = (frame + 0x398);
                        }
                        u64 v162 = At<u64>(frame, 0x378);
                        u64 v163 = At<u64>(frame, 0x368);
                        if ((u8*)v163 != (u8*)v162) {
                            if (!(v162 == 0)) {
                                HeapFree((void*)v162);
                            }
                        } else {
                            u64 v170 = At<u64>(frame, 0x20);
                            At<u64>(frame, 0x368) = v170;
                        }
                        u64 v171 = At<u64>(frame, 0x348);
                        u64 v172 = At<u64>(frame, 0x338);
                        if ((u8*)v172 != (u8*)v171) {
                            if (!(v171 == 0)) {
                                HeapFree((void*)v171);
                            }
                        } else {
                            u64 v179 = At<u64>(frame, 0x30);
                            At<u64>(frame, 0x338) = v179;
                        }
                        u64 v180 = At<u64>(frame, 0x310);
                        u64 v181 = At<u64>(frame, 0x300);
                        if ((u8*)v181 != (u8*)v180) {
                            if (!(v180 == 0)) {
                                HeapFree((void*)v180);
                            }
                        } else {
                            u64 v188 = At<u64>(frame, 0x38);
                            At<u64>(frame, 0x300) = v188;
                        }
                        u64 v189 = At<u64>(frame, 0x2E0);
                        u64 v190 = At<u64>(frame, 0x2D0);
                        if ((u8*)v190 != (u8*)v189) {
                            if (!(v189 == 0)) {
                                HeapFree((void*)v189);
                            }
                        } else {
                            u64 v197 = At<u64>(frame, 0x40);
                            At<u64>(frame, 0x2D0) = v197;
                        }
                        u64 v198 = At<u64>(frame, 0x2A8);
                        u64 v199 = At<u64>(frame, 0x298);
                        if ((u8*)v199 != (u8*)v198) {
                            if (!(v198 == 0)) {
                                HeapFree((void*)v198);
                            }
                        } else {
                            u64 v206 = At<u64>(frame, 0x48);
                            At<u64>(frame, 0x298) = v206;
                        }
                        u64 v207 = At<u64>(frame, 0x278);
                        u64 v208 = At<u64>(frame, 0x268);
                        if (!((u8*)v208 == (u8*)v207)) {
                            if (v207 != 0) {
                                HeapFree((void*)v207);
                            }
                        }
                        m331 = m15;
                    } else {
                        m331 = 0xFFFFFFFF;
                    }
                    m665 = m331;
                } else {
                    new ((frame + 0x238)) Result(Fn_7100523AE4(a2));
                    u32 v215 = self->mUnk1F84;
                    u32 t100 = (u32)(v215 + 0x1u);
                    self->mUnk1F84 = t100;
                    Fn_memcpy((frame + 0x50), (frame + 0x238), 0x24);
                    u64 v216 = At<u64>(frame, 0x260);
                    u64 v217 = At<u64>(frame, 0x268);
                    At<u64>(frame, 0x78) = v216;
                    At<u64>(frame, 0x80) = 0x0;
                    if (v217 != 0) {
                        if (v217 == (u64)(u64)((frame + 0x260))) {
                            At<void*>(frame, 0x80) = (frame + 0x78);
                        } else {
                            At<void*>(frame, 0x268) = (frame + 0x260);
                            At<u64>(frame, 0x80) = v217;
                        }
                    } else {
                        At<void*>(frame, 0x268) = (frame + 0x260);
                    }
                    u32 v218 = At<u32>(frame, 0x270);
                    u32 v219 = At<u32>(frame, 0x274);
                    At<u64>(frame, 0x270) = 0x0;
                    At<u32>(frame, 0x88) = v218;
                    At<u32>(frame, 0x8C) = v219;
                    u64 v220 = At<u64>(frame, 0x278);
                    u64 v221 = At<u64>(frame, 0x280);
                    u32 v222 = At<u32>(frame, 0x287);
                    At<u64>(frame, 0x90) = v220;
                    At<u64>(frame, 0x98) = v221;
                    At<u64>(frame, 0x278) = 0x0;
                    At<u32>(frame, 0x9F) = v222;
                    u64 v223 = At<u64>(frame, 0x290);
                    At<u64>(frame, 0xA8) = v223;
                    At<u64>(frame, 0xB0) = 0x0;
                    u64 v224 = At<u64>(frame, 0x298);
                    if (v224 != 0) {
                        if (v224 == (u64)(u64)((frame + 0x290))) {
                            At<void*>(frame, 0xB0) = (frame + 0xA8);
                        } else {
                            At<void*>(frame, 0x298) = (frame + 0x290);
                            At<u64>(frame, 0xB0) = v224;
                        }
                    } else {
                        At<void*>(frame, 0x298) = (frame + 0x290);
                    }
                    u32 v225 = At<u32>(frame, 0x2A0);
                    u32 v226 = At<u32>(frame, 0x2A4);
                    At<u64>(frame, 0x2A0) = 0x0;
                    At<u32>(frame, 0xB8) = v225;
                    At<u32>(frame, 0xBC) = v226;
                    u64 v227 = At<u64>(frame, 0x2A8);
                    u64 v228 = At<u64>(frame, 0x2B0);
                    u32 v229 = At<u32>(frame, 0x2B7);
                    At<u64>(frame, 0xC0) = v227;
                    At<u64>(frame, 0xC8) = v228;
                    At<u64>(frame, 0x2A8) = 0x0;
                    At<u32>(frame, 0xCF) = v229;
                    u32 v230 = At<u32>(frame, 0x2C0);
                    At<u32>(frame, 0xD8) = v230;
                    u64 v231 = At<u64>(frame, 0x2C8);
                    u64 v232 = At<u64>(frame, 0x2D0);
                    At<u64>(frame, 0xE0) = v231;
                    At<u64>(frame, 0xE8) = 0x0;
                    if (v232 != 0) {
                        if (v232 == (u64)(u64)((frame + 0x2C8))) {
                            At<void*>(frame, 0xE8) = (frame + 0xE0);
                        } else {
                            At<void*>(frame, 0x2D0) = (frame + 0x2C8);
                            At<u64>(frame, 0xE8) = v232;
                        }
                    } else {
                        At<void*>(frame, 0x2D0) = (frame + 0x2C8);
                    }
                    u32 v233 = At<u32>(frame, 0x2D8);
                    u32 v234 = At<u32>(frame, 0x2DC);
                    At<u64>(frame, 0x2D8) = 0x0;
                    At<u32>(frame, 0xF0) = v233;
                    At<u32>(frame, 0xF4) = v234;
                    u64 v235 = At<u64>(frame, 0x2E0);
                    u64 v236 = At<u64>(frame, 0x2E8);
                    u32 v237 = At<u32>(frame, 0x2EF);
                    At<u64>(frame, 0xF8) = v235;
                    At<u64>(frame, 0x100) = v236;
                    At<u64>(frame, 0x2E0) = 0x0;
                    At<u32>(frame, 0x107) = v237;
                    u64 v238 = At<u64>(frame, 0x2F8);
                    At<u64>(frame, 0x110) = v238;
                    At<u64>(frame, 0x118) = 0x0;
                    u64 v239 = At<u64>(frame, 0x300);
                    if (v239 != 0) {
                        if (v239 == (u64)(u64)((frame + 0x2F8))) {
                            At<void*>(frame, 0x118) = (frame + 0x110);
                        } else {
                            At<void*>(frame, 0x300) = (frame + 0x2F8);
                            At<u64>(frame, 0x118) = v239;
                        }
                    } else {
                        At<void*>(frame, 0x300) = (frame + 0x2F8);
                    }
                    u32 v240 = At<u32>(frame, 0x308);
                    At<u32>(frame, 0x120) = v240;
                    u32 v241 = At<u32>(frame, 0x30C);
                    At<u32>(frame, 0x124) = v241;
                    u64 v242 = At<u64>(frame, 0x310);
                    u64 v243 = At<u64>(frame, 0x318);
                    At<u64>(frame, 0x308) = 0x0;
                    At<u64>(frame, 0x310) = 0x0;
                    At<u64>(frame, 0x128) = v242;
                    At<u64>(frame, 0x130) = v243;
                    u32 v244 = At<u32>(frame, 0x31F);
                    u32 v245 = At<u32>(frame, 0x328);
                    At<u32>(frame, 0x137) = v244;
                    At<u32>(frame, 0x140) = v245;
                    u64 v246 = At<u64>(frame, 0x330);
                    u64 v247 = At<u64>(frame, 0x338);
                    At<void*>(frame, 0x8) = (frame + 0x148);
                    At<u64>(frame, 0x148) = v246;
                    At<u64>(frame, 0x150) = 0x0;
                    if (v247 != 0) {
                        if (v247 == (u64)(u64)((frame + 0x330))) {
                            At<void*>(frame, 0x150) = (frame + 0x148);
                        } else {
                            At<void*>(frame, 0x338) = (frame + 0x330);
                            At<u64>(frame, 0x150) = v247;
                        }
                    } else {
                        At<void*>(frame, 0x338) = (frame + 0x330);
                    }
                    u32 v248 = At<u32>(frame, 0x340);
                    u64 v249 = At<u64>(frame, 0x360);
                    At<u32>(frame, 0x158) = v248;
                    u32 v250 = At<u32>(frame, 0x344);
                    At<u64>(frame, 0x340) = 0x0;
                    At<u64>(frame, 0x178) = v249;
                    At<u64>(frame, 0x180) = 0x0;
                    At<u32>(frame, 0x15C) = v250;
                    u64 v251 = At<u64>(frame, 0x368);
                    u32 v252 = At<u32>(frame, 0x357);
                    At<u32>(frame, 0x16F) = v252;
                    u64 v253 = At<u64>(frame, 0x348);
                    u64 v254 = At<u64>(frame, 0x350);
                    At<u64>(frame, 0x348) = 0x0;
                    At<u64>(frame, 0x160) = v253;
                    At<u64>(frame, 0x168) = v254;
                    if (v251 != 0) {
                        if (v251 == (u64)(u64)((frame + 0x360))) {
                            At<void*>(frame, 0x180) = (frame + 0x178);
                        } else {
                            At<void*>(frame, 0x368) = (frame + 0x360);
                            At<u64>(frame, 0x180) = v251;
                        }
                    } else {
                        At<void*>(frame, 0x368) = (frame + 0x360);
                    }
                    u32 v255 = At<u32>(frame, 0x370);
                    u64 v256 = At<u64>(frame, 0x380);
                    At<void*>(frame, 0x40) = (frame + 0x2C8);
                    At<void*>(frame, 0x48) = (frame + 0x290);
                    u32 v257 = At<u32>(frame, 0x387);
                    At<void*>(frame, 0x30) = (frame + 0x330);
                    At<void*>(frame, 0x38) = (frame + 0x2F8);
                    At<u32>(frame, 0x188) = v255;
                    u64 v258 = At<u64>(frame, 0x3A0);
                    At<u32>(frame, 0x19F) = v257;
                    u32 v259 = At<u32>(frame, 0x374);
                    u64 v260 = At<u64>(frame, 0x378);
                    At<u64>(frame, 0x370) = 0x0;
                    At<u64>(frame, 0x378) = 0x0;
                    At<u32>(frame, 0x18C) = v259;
                    u32 v261 = At<u32>(frame, 0x390);
                    At<u64>(frame, 0x190) = v260;
                    At<u64>(frame, 0x198) = v256;
                    At<u32>(frame, 0x1A8) = v261;
                    u64 v262 = At<u64>(frame, 0x398);
                    At<void*>(frame, 0x20) = (frame + 0x360);
                    At<void*>(frame, 0x28) = (frame + 0xA8);
                    At<void*>(frame, 0x10) = (frame + 0x110);
                    At<void*>(frame, 0x18) = (frame + 0xE0);
                    At<u64>(frame, 0x1B0) = v262;
                    At<u64>(frame, 0x1B8) = 0x0;
                    if (v258 != 0) {
                        if (v258 == (u64)(u64)((frame + 0x398))) {
                            At<void*>(frame, 0x1B8) = (frame + 0x1B0);
                        } else {
                            At<void*>(frame, 0x3A0) = (frame + 0x398);
                            At<u64>(frame, 0x1B8) = v258;
                        }
                    } else {
                        At<void*>(frame, 0x3A0) = (frame + 0x398);
                    }
                    u32 v263 = At<u32>(frame, 0x3A8);
                    u32 v264 = At<u32>(frame, 0x3BF);
                    At<u32>(frame, 0x1C0) = v263;
                    u32 v265 = At<u32>(frame, 0x3AC);
                    At<u64>(frame, 0x3A8) = 0x0;
                    At<u32>(frame, 0x1C4) = v265;
                    At<u32>(frame, 0x1D7) = v264;
                    u64 v266 = At<u64>(frame, 0x3B0);
                    u64 v267 = At<u64>(frame, 0x3B8);
                    At<u64>(frame, 0x3B0) = 0x0;
                    At<u64>(frame, 0x1C8) = v266;
                    At<u64>(frame, 0x1D0) = v267;
                    u64 v268 = At<u64>(frame, 0x3C8);
                    u64 v269 = At<u64>(frame, 0x3D0);
                    At<u64>(frame, 0x1E0) = v268;
                    At<u64>(frame, 0x1E8) = v269;
                    u64 v270 = At<u64>(frame, 0x3D8);
                    u64 v271 = At<u64>(frame, 0x3E0);
                    At<u64>(frame, 0x3E0) = 0x0;
                    At<u64>(frame, 0x1F0) = v270;
                    At<u64>(frame, 0x1F8) = v271;
                    u64 v272 = At<u64>(frame, 0x3E8);
                    At<u64>(frame, 0x3E8) = 0x0;
                    At<void*>(frame, 0x3D8) = G_71013BF994;
                    At<u64>(frame, 0x200) = v272;
                    Fn_memcpy((frame + 0x208), (frame + 0x3F0), 0x28);
                    At<u32>(frame, 0x230) = v215;
                    u64 t101 = (u64)((u64)((u64)self + 0x78) + (u64)(u64)(u32)(u32)a3 * (u64)(u64)(u32)0xF80u);
                    At<u32>(frame, 0x234) = 0x0;
                    u64 t102 = (u64)(t101 + 0x10ull);
                    u64 v273 = (u64)(s32)At<u32>((void*)t0, 0x8);
                    u64 t103 = (u64)(t102 + (u64)(s64)(s32)(u32)v273 * (u64)(s64)(s32)0x1E8u);
                    Floats4f r24 = Fn_7100523794(t103, (frame + 0x50));
                    u64 v274 = At<u64>(frame, 0x230);
                    At<u64>((void*)t103, 0x1E0) = v274;
                    u64 v275 = (u64)(s32)At<u32>((void*)t0, 0x8);
                    u64 v276 = self->mUnk20;
                    u32 t104 = (u32)((u32)v275 + 0x1u);
                    u64 t105 = (u64)(t102 + (u64)(s64)(s32)(u32)v275 * (u64)(s64)(s32)0x1E8u);
                    At<u32>((void*)t0, 0x8) = t104;
                    u32 v277 = At<u32>((void*)t105, 0x1E0);
                    u32 m349;
                    if (v276 != 0) {
                        u64 l9 = v276;
                        for (;;) {
                            u64 v278 = At<u64>((void*)l9, 0x18);
                            u64 v279 = At<u64>((void*)l9, 0x20);
                            u64 v280 = At<u64>((void*)l9, 0x28);
                            u64 t106 = (u64)(v278 + (u64)((s64)v280 >> 1));
                            u64 m334;
                            if ((((u32)v280 >> 0) & 1) == 0) {
                                m334 = v279;
                            } else {
                                u64 v281 = At<u64>((void*)t106, 0x0);
                                u64 t107 = (u64)((u8*)v281) + v279;
                                u64 v282 = At<u64>((void*)t107, 0x0);
                                m334 = v282;
                            }
                            u64 v283 = At<u64>((void*)l9, 0x10);
                            Floats4f r25 = ((Floats4f (*)(u64, void*, u64, void*))m334)(t106, a1, (u64)v277, a2);
                            if (v283 != 0) {
                                u64 nl9 = v283;
                                l9 = nl9;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v284 = (u64)(s32)At<u32>((void*)t0, 0x8);
                        u64 t108 = (u64)(t102 + (u64)(s64)(s32)(u32)v284 * (u64)(s64)(s32)0x1E8u);
                        u32 v285 = At<u32>((void*)t108, -0x8);
                        m349 = v285;
                    } else {
                        m349 = v277;
                    }
                    u64 v286 = At<u64>(frame, 0x1F8);
                    if (v286 != 0) {
                        u32 m355;
                        u32 t109 = __atomic_fetch_sub((u32*)((u8*)v286 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m355 = (u32)(t109 != 0x1u);
                        if (!(m355 != 0)) {
                            u64 v287 = At<u64>(frame, 0x1F8);
                            if (!(v287 == 0)) {
                                HeapFree((void*)v287);
                            }
                        }
                    }
                    u64 v294 = At<u64>(frame, 0x1C8);
                    u64 v295 = At<u64>(frame, 0x1B8);
                    if ((u8*)v295 != (u8*)v294) {
                        if (!(v294 == 0)) {
                            HeapFree((void*)v294);
                        }
                    } else {
                        At<void*>(frame, 0x1B8) = (frame + 0x1B0);
                    }
                    u64 v302 = At<u64>(frame, 0x190);
                    u64 v303 = At<u64>(frame, 0x180);
                    if ((u8*)v303 != (u8*)v302) {
                        if (!(v302 == 0)) {
                            HeapFree((void*)v302);
                        }
                    } else {
                        At<void*>(frame, 0x180) = (frame + 0x178);
                    }
                    u64 v310 = At<u64>(frame, 0x160);
                    u64 v311 = At<u64>(frame, 0x150);
                    if ((u8*)v311 != (u8*)v310) {
                        if (!(v310 == 0)) {
                            HeapFree((void*)v310);
                        }
                    } else {
                        u64 v318 = At<u64>(frame, 0x8);
                        At<u64>(frame, 0x150) = v318;
                    }
                    u64 v319 = At<u64>(frame, 0x128);
                    u64 v320 = At<u64>(frame, 0x118);
                    if ((u8*)v320 != (u8*)v319) {
                        if (!(v319 == 0)) {
                            HeapFree((void*)v319);
                        }
                    } else {
                        u64 v327 = At<u64>(frame, 0x10);
                        At<u64>(frame, 0x118) = v327;
                    }
                    u64 v328 = At<u64>(frame, 0xF8);
                    u64 v329 = At<u64>(frame, 0xE8);
                    if ((u8*)v329 != (u8*)v328) {
                        if (!(v328 == 0)) {
                            HeapFree((void*)v328);
                        }
                    } else {
                        u64 v336 = At<u64>(frame, 0x18);
                        At<u64>(frame, 0xE8) = v336;
                    }
                    u64 v337 = At<u64>(frame, 0xC0);
                    u64 v338 = At<u64>(frame, 0xB0);
                    if ((u8*)v338 != (u8*)v337) {
                        if (!(v337 == 0)) {
                            HeapFree((void*)v337);
                        }
                    } else {
                        u64 v345 = At<u64>(frame, 0x28);
                        At<u64>(frame, 0xB0) = v345;
                    }
                    u64 v346 = At<u64>(frame, 0x90);
                    u64 v347 = At<u64>(frame, 0x80);
                    if (!((u8*)v347 == (u8*)v346)) {
                        if (v346 != 0) {
                            HeapFree((void*)v346);
                        }
                    }
                    u64 v354 = At<u64>(frame, 0x3E0);
                    if (v354 != 0) {
                        u32 m508;
                        u32 t153 = __atomic_fetch_sub((u32*)((u8*)v354 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m508 = (u32)(t153 != 0x1u);
                        if (!(m508 != 0)) {
                            u64 v355 = At<u64>(frame, 0x3E0);
                            if (!(v355 == 0)) {
                                HeapFree((void*)v355);
                            }
                        }
                    }
                    u64 v362 = At<u64>(frame, 0x3B0);
                    u64 v363 = At<u64>(frame, 0x3A0);
                    if ((u8*)v363 != (u8*)v362) {
                        if (!(v362 == 0)) {
                            HeapFree((void*)v362);
                        }
                    } else {
                        At<void*>(frame, 0x3A0) = (frame + 0x398);
                    }
                    u64 v370 = At<u64>(frame, 0x378);
                    u64 v371 = At<u64>(frame, 0x368);
                    if ((u8*)v371 != (u8*)v370) {
                        if (!(v370 == 0)) {
                            HeapFree((void*)v370);
                        }
                    } else {
                        u64 v378 = At<u64>(frame, 0x20);
                        At<u64>(frame, 0x368) = v378;
                    }
                    u64 v379 = At<u64>(frame, 0x348);
                    u64 v380 = At<u64>(frame, 0x338);
                    if ((u8*)v380 != (u8*)v379) {
                        if (!(v379 == 0)) {
                            HeapFree((void*)v379);
                        }
                    } else {
                        u64 v387 = At<u64>(frame, 0x30);
                        At<u64>(frame, 0x338) = v387;
                    }
                    u64 v388 = At<u64>(frame, 0x310);
                    u64 v389 = At<u64>(frame, 0x300);
                    if ((u8*)v389 != (u8*)v388) {
                        if (!(v388 == 0)) {
                            HeapFree((void*)v388);
                        }
                    } else {
                        u64 v396 = At<u64>(frame, 0x38);
                        At<u64>(frame, 0x300) = v396;
                    }
                    u64 v397 = At<u64>(frame, 0x2E0);
                    u64 v398 = At<u64>(frame, 0x2D0);
                    if ((u8*)v398 != (u8*)v397) {
                        if (!(v397 == 0)) {
                            HeapFree((void*)v397);
                        }
                    } else {
                        u64 v405 = At<u64>(frame, 0x40);
                        At<u64>(frame, 0x2D0) = v405;
                    }
                    u64 v406 = At<u64>(frame, 0x2A8);
                    u64 v407 = At<u64>(frame, 0x298);
                    if ((u8*)v407 != (u8*)v406) {
                        if (!(v406 == 0)) {
                            HeapFree((void*)v406);
                        }
                    } else {
                        u64 v414 = At<u64>(frame, 0x48);
                        At<u64>(frame, 0x298) = v414;
                    }
                    u64 v415 = At<u64>(frame, 0x278);
                    u64 v416 = At<u64>(frame, 0x268);
                    if (!((u8*)v416 == (u8*)v415)) {
                        if (v415 != 0) {
                            HeapFree((void*)v415);
                        }
                    }
                    m665 = m349;
                }
                m674 = m665;
            }
            m683 = m674;
        }
        m692 = m683;
    }
    return m692;
}
