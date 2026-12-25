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

extern u8 G_71013CE3B0[] __asm__("g_71013CE3B0");
extern const u64 G_71013CE3B8 __asm__("g_71013CE3B8");
u64 Fn_710075B294(u64) __asm__("Fn_710075B294");
Result Fn_Holder5BF390_Get(u64) __asm__("_ZNK12Holder5BF3903GetEv");
u64 Fn_Owner8CBF80_FindEntry(u64, void*) __asm__("_ZN11Owner8CBF809FindEntryEP13Context8CBF80");

struct ObjAC6C70 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x93];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x4];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x4];
    u8 mUnkCC;  // 0xCC
};

void Fn_7100AC6C70(ObjAC6C70* self, u8* a1) __asm__("Fn_7100AC6C70");

// 0x7100AC6C70
void Fn_7100AC6C70(ObjAC6C70* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = At<u64>(a1, 0x6F0268);
    u64 v1 = At<u64>((void*)v0, 0x10C);
    u64 v2 = At<u64>((void*)v0, 0x114);
    self->mUnkB8 = v1;
    self->mUnkC0 = v2;
    u64 v3 = At<u64>(G_71013CE3B0, 0);
    if ((u8*)v3 == (u8*)v1) {
        u64 v4 = self->mUnkC0;
        u64 v5 = G_71013CE3B8;
        if (!((u8*)v4 != (u8*)v5)) {
            u64 v6 = At<u64>(a1, 0x6F0268);
            u64 v7 = At<u64>((void*)v6, 0xEC);
            u64 v8 = At<u64>((void*)v6, 0xF4);
            self->mUnkB8 = v7;
            self->mUnkC0 = v8;
            u64 v9 = At<u64>(a1, 0x6F0260);
            u64 v10 = At<u64>(a1, 0x6F0268);
            new ((frame + 0x0)) Result(Fn_Holder5BF390_Get(v9));
            u64 v11 = At<u64>(frame, 0x0);
            u64 v12 = At<u64>(frame, 0x8);
            u32 m1;
            u32 t1 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m1 = t1;
            if ((s32)m1 <= (s32)0x0u) {
                u64 v13 = At<u64>(frame, 0x8);
                u64 v14 = At<u64>((void*)v13, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x8);
                ((void (*)(u64))v15)(v13);
            }
            if (v11 == 0) {
                u64 v16 = At<u64>(a1, 0x6F0260);
                new ((frame + 0x0)) Result(Fn_Holder5BF390_Get(v16));
                u64 v17 = At<u64>(frame, 0x0);
                if (!(v17 == 0)) {
                    u64 v18 = At<u64>((void*)v17, 0x4040);
                    u64 v19 = At<u64>(G_71013CE3B0, 0);
                    if ((u8*)v18 == (u8*)v19) {
                        u64 v20 = At<u64>((void*)v17, 0x4048);
                        u64 v21 = G_71013CE3B8;
                        if ((u8*)v20 != (u8*)v21) {
                            u64 t4 = (u64)(v17 + 0x4040ull);
                            u64 v22 = At<u64>((void*)t4, 0x0);
                            u64 v23 = At<u64>((void*)t4, 0x8);
                            self->mUnkB8 = v22;
                            self->mUnkC0 = v23;
                        }
                    } else {
                        u64 t5 = (u64)(v17 + 0x4040ull);
                        u64 v24 = At<u64>((void*)t5, 0x0);
                        u64 v25 = At<u64>((void*)t5, 0x8);
                        self->mUnkB8 = v24;
                        self->mUnkC0 = v25;
                    }
                }
                u64 v26 = At<u64>(frame, 0x8);
                u32 m9;
                u32 t7 = __atomic_sub_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m9 = t7;
                if (!((s32)m9 > (s32)0x0u)) {
                    u64 v27 = At<u64>(frame, 0x8);
                    u64 v28 = At<u64>((void*)v27, 0x0);
                    u64 v29 = At<u64>((void*)v28, 0x8);
                    ((void (*)(u64))v29)(v27);
                }
            } else {
                u64 l0 = v11;
                for (;;) {
                    u64 v30 = At<u64>((void*)v10, 0xFC);
                    u64 v31 = At<u64>((void*)l0, 0x10);
                    if ((u8*)v30 == (u8*)v31) {
                        u64 v32 = At<u64>((void*)l0, 0x18);
                        u64 v33 = At<u64>((void*)v10, 0x104);
                        if ((u8*)v33 == (u8*)v32) {
                            break;
                        } else {
                            u64 r4 = Fn_710075B294(l0);
                            if ((u32)r4 == 0x2u) {
                                u64 v34 = At<u64>(a1, 0x6F0260);
                                new ((frame + 0x0)) Result(Fn_Holder5BF390_Get(v34));
                                u64 v35 = At<u64>(frame, 0x0);
                                if (!(v35 == 0)) {
                                    u64 v36 = At<u64>((void*)v35, 0x4040);
                                    u64 v37 = At<u64>(G_71013CE3B0, 0);
                                    if ((u8*)v36 == (u8*)v37) {
                                        u64 v38 = At<u64>((void*)v35, 0x4048);
                                        u64 v39 = G_71013CE3B8;
                                        if ((u8*)v38 != (u8*)v39) {
                                            u64 t10 = (u64)(v35 + 0x4040ull);
                                            u64 v40 = At<u64>((void*)t10, 0x0);
                                            u64 v41 = At<u64>((void*)t10, 0x8);
                                            self->mUnkB8 = v40;
                                            self->mUnkC0 = v41;
                                        }
                                    } else {
                                        u64 t11 = (u64)(v35 + 0x4040ull);
                                        u64 v42 = At<u64>((void*)t11, 0x0);
                                        u64 v43 = At<u64>((void*)t11, 0x8);
                                        self->mUnkB8 = v42;
                                        self->mUnkC0 = v43;
                                    }
                                }
                                u64 v44 = At<u64>(frame, 0x8);
                                u32 m17;
                                u32 t13 = __atomic_sub_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m17 = t13;
                                if ((s32)m17 > (s32)0x0u) {
                                    break;
                                } else {
                                    u64 v45 = At<u64>(frame, 0x8);
                                    u64 v46 = At<u64>((void*)v45, 0x0);
                                    u64 v47 = At<u64>((void*)v46, 0x8);
                                    ((void (*)(u64))v47)(v45);
                                    break;
                                }
                            } else {
                                u64 r7 = Fn_Owner8CBF80_FindEntry(l0, a1);
                                if (r7 != 0) {
                                    l0 = r7;
                                    continue;
                                } else {
                                    u64 v48 = At<u64>(a1, 0x6F0260);
                                    new ((frame + 0x0)) Result(Fn_Holder5BF390_Get(v48));
                                    u64 v49 = At<u64>(frame, 0x0);
                                    if (!(v49 == 0)) {
                                        u64 v50 = At<u64>((void*)v49, 0x4040);
                                        u64 v51 = At<u64>(G_71013CE3B0, 0);
                                        if ((u8*)v50 == (u8*)v51) {
                                            u64 v52 = At<u64>((void*)v49, 0x4048);
                                            u64 v53 = G_71013CE3B8;
                                            if ((u8*)v52 != (u8*)v53) {
                                                u64 t16 = (u64)(v49 + 0x4040ull);
                                                u64 v54 = At<u64>((void*)t16, 0x0);
                                                u64 v55 = At<u64>((void*)t16, 0x8);
                                                self->mUnkB8 = v54;
                                                self->mUnkC0 = v55;
                                            }
                                        } else {
                                            u64 t17 = (u64)(v49 + 0x4040ull);
                                            u64 v56 = At<u64>((void*)t17, 0x0);
                                            u64 v57 = At<u64>((void*)t17, 0x8);
                                            self->mUnkB8 = v56;
                                            self->mUnkC0 = v57;
                                        }
                                    }
                                    u64 v58 = At<u64>(frame, 0x8);
                                    u32 m25;
                                    u32 t19 = __atomic_sub_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m25 = t19;
                                    if ((s32)m25 > (s32)0x0u) {
                                        break;
                                    } else {
                                        u64 v59 = At<u64>(frame, 0x8);
                                        u64 v60 = At<u64>((void*)v59, 0x0);
                                        u64 v61 = At<u64>((void*)v60, 0x8);
                                        ((void (*)(u64))v61)(v59);
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        u64 r10 = Fn_710075B294(l0);
                        if ((u32)r10 == 0x2u) {
                            u64 v62 = At<u64>(a1, 0x6F0260);
                            new ((frame + 0x0)) Result(Fn_Holder5BF390_Get(v62));
                            u64 v63 = At<u64>(frame, 0x0);
                            if (!(v63 == 0)) {
                                u64 v64 = At<u64>((void*)v63, 0x4040);
                                u64 v65 = At<u64>(G_71013CE3B0, 0);
                                if ((u8*)v64 == (u8*)v65) {
                                    u64 v66 = At<u64>((void*)v63, 0x4048);
                                    u64 v67 = G_71013CE3B8;
                                    if ((u8*)v66 != (u8*)v67) {
                                        u64 t22 = (u64)(v63 + 0x4040ull);
                                        u64 v68 = At<u64>((void*)t22, 0x0);
                                        u64 v69 = At<u64>((void*)t22, 0x8);
                                        self->mUnkB8 = v68;
                                        self->mUnkC0 = v69;
                                    }
                                } else {
                                    u64 t23 = (u64)(v63 + 0x4040ull);
                                    u64 v70 = At<u64>((void*)t23, 0x0);
                                    u64 v71 = At<u64>((void*)t23, 0x8);
                                    self->mUnkB8 = v70;
                                    self->mUnkC0 = v71;
                                }
                            }
                            u64 v72 = At<u64>(frame, 0x8);
                            u32 m33;
                            u32 t25 = __atomic_sub_fetch((u32*)((u8*)v72 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m33 = t25;
                            if ((s32)m33 > (s32)0x0u) {
                                break;
                            } else {
                                u64 v73 = At<u64>(frame, 0x8);
                                u64 v74 = At<u64>((void*)v73, 0x0);
                                u64 v75 = At<u64>((void*)v74, 0x8);
                                ((void (*)(u64))v75)(v73);
                                break;
                            }
                        } else {
                            u64 r13 = Fn_Owner8CBF80_FindEntry(l0, a1);
                            if (r13 != 0) {
                                l0 = r13;
                                continue;
                            } else {
                                u64 v76 = At<u64>(a1, 0x6F0260);
                                new ((frame + 0x0)) Result(Fn_Holder5BF390_Get(v76));
                                u64 v77 = At<u64>(frame, 0x0);
                                if (!(v77 == 0)) {
                                    u64 v78 = At<u64>((void*)v77, 0x4040);
                                    u64 v79 = At<u64>(G_71013CE3B0, 0);
                                    if ((u8*)v78 == (u8*)v79) {
                                        u64 v80 = At<u64>((void*)v77, 0x4048);
                                        u64 v81 = G_71013CE3B8;
                                        if ((u8*)v80 != (u8*)v81) {
                                            u64 t28 = (u64)(v77 + 0x4040ull);
                                            u64 v82 = At<u64>((void*)t28, 0x0);
                                            u64 v83 = At<u64>((void*)t28, 0x8);
                                            self->mUnkB8 = v82;
                                            self->mUnkC0 = v83;
                                        }
                                    } else {
                                        u64 t29 = (u64)(v77 + 0x4040ull);
                                        u64 v84 = At<u64>((void*)t29, 0x0);
                                        u64 v85 = At<u64>((void*)t29, 0x8);
                                        self->mUnkB8 = v84;
                                        self->mUnkC0 = v85;
                                    }
                                }
                                u64 v86 = At<u64>(frame, 0x8);
                                u32 m41;
                                u32 t31 = __atomic_sub_fetch((u32*)((u8*)v86 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m41 = t31;
                                if ((s32)m41 > (s32)0x0u) {
                                    break;
                                } else {
                                    u64 v87 = At<u64>(frame, 0x8);
                                    u64 v88 = At<u64>((void*)v87, 0x0);
                                    u64 v89 = At<u64>((void*)v88, 0x8);
                                    ((void (*)(u64))v89)(v87);
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    u32 v90 = (u32)self->mUnk1C;
    u32 t34 = (u32)(v90 & 0xF8u);
    if (!(t34 != 0xD8u)) {
        u32 v91 = self->mUnkB0;
        if (v91 != 0) {
            if (v91 == 0x5u) {
                self->mUnkCC = 0x1;
            }
        } else {
            self->mUnkCC = 0x1;
        }
    }
}
