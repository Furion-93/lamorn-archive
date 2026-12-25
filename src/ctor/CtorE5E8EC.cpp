// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B45E0[] __asm__("g_71017B45E0");

struct ObjE5E8EC {
    u16 mUnk00;  // 0x00
    u8 mUnk02;  // 0x02
};

u32 InitE5E8EC(ObjE5E8EC* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100E5E8EC
u32 InitE5E8EC(ObjE5E8EC* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)(s16)self->mUnk00;
    u64 m3;
    void* m2;
    if (((v0 >> 31) & 1) != 0) {
        m3 = 0x0;
        m2 = a2;
    } else {
        u64 v1 = At<u64>(a2, 0x10);
        u32 v2 = (u32)(s16)At<u16>((void*)v1, 0x2);
        u64 m0;
        if ((s32)v2 <= (s32)v0) {
            m0 = 0x0;
        } else {
            u64 t0 = (u64)((u64)v0 & 0xFFFFull);
            u64 v3 = At<u64>((void*)v1, 0x10);
            u64 t1 = (u64)&((u64*)(v3))[t0];
            u64 v4 = At<u64>((void*)t1, 0x0);
            m0 = v4;
        }
        m3 = m0;
        m2 = a2;
    }
    u64 v5 = At<u64>(a1, 0x18);
    u32 v6 = At<u32>((void*)m3, 0x0);
    u32 t2 = (u32)(v6 << 28);
    u32 t3 = (u32)((s32)(u32)(v6 << 28) >> 28);
    if (!((s32)t2 < (s32)0x1u)) {
        u32 v7 = (u32)At<u16>((void*)v5, 0x16);
        u64 t4 = (u64)(v5 + (u64)v7);
        u64 t5 = (u64)(t4 + 0x30ull);
        u64 l0 = (u64)(u64)(frame + 0x1C);
        u64 l1 = (u64)((u64)m3 + 0x8);
        u64 l2 = (u64)t3;
        for (;;) {
            u32 v8 = At<u32>((void*)l1, 0x0);
            u64 t6 = (u64)(l2 - 0x1ull);
            u64 t7 = (u64)(((u64)v8 >> 21) & 0x7);
            u64 t8 = (u64)((u64)v8 & 0x3Full);
            u64 t9 = (u64)(((u64)v8 >> 6) & 0x3FF);
            u64 t10 = (u64)&((u64*)(t5))[t7];
            u64 v9 = At<u64>((void*)t10, 0x0);
            u64 t11 = (u64)&((u64*)(v9))[t8];
            u64 v10 = At<u64>((void*)t11, 0x0);
            u64 t12 = (u64)&((f32*)(v10))[t9];
            u32 v11 = At<u32>((void*)t12, 0x4);
            At<u32>((void*)l0, 0x0) = v11;
            if (l2 != 0x1ull) {
                u64 nl0 = (u64)((u64)l0 + 0x4);
                u64 nl1 = (u64)((u64)l1 + 0x4);
                u64 nl2 = t6;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v12 = At<u32>((void*)m3, 0x4);
    if ((s32)v12 < (s32)0x1u) {
        return 0xFFFFFFFF;
    } else {
        u64 t13 = (u64)((u64)((u64)m3 + 0x8) + ((u64)(s32)t3 << 2));
        u64 l3 = 0x0;
        u64 l4 = t13;
        for (;;) {
        cont1:;
            u32 v13 = (u32)At<u16>((void*)l4, 0x0);
            if (v13 == 0) {
                if (0x0u == v13) {  // cold
                    u32 v14 = At<u32>((void*)l4, 0x4);  // cold
                    if (((v14 >> 31) & 1) == 0) {  // cold
                        At<u32>(a1, 0x3C) = v14;  // cold
                        u64 v15 = At<u64>((void*)m2, 0x10);  // cold
                        u32 v16 = (u32)(s16)At<u16>((void*)v15, 0x0);  // cold
                        if ((s32)v14 >= (s32)v16) {  // cold
                            At<u64>(a1, 0x30) = 0x0;  // cold
                            return 0xFFFFFFFF;  // cold
                        } else {
                            u64 v17 = At<u64>((void*)v15, 0x8);  // warm 1
                            u64 t14 = (u64)&((u64*)(v17))[(u64)v14];  // warm 1
                            u64 v18 = At<u64>((void*)t14, 0x0);  // warm 1
                            if (v18 == 0) {  // warm 1
                                u32 v19 = (u32)At<u16>((void*)v5, 0x1C);  // warm 1
                                u64 t15 = (u64)(v5 + (u64)v19);  // warm 1
                                u64 v20 = At<u64>((void*)t15, 0x50);  // warm 1
                                if (v20 == 0) {  // warm 1
                                    At<u64>(a1, 0x30) = 0x0;  // warm 1
                                    return 0xFFFFFFFF;  // warm 1
                                } else {
                                    u64 v21 = At<u64>((void*)v15, 0x18);  // warm 2
                                    At<void*>(frame, 0x0) = m2;  // warm 2
                                    At<void*>(frame, 0x8) = a1;  // warm 2
                                    At<void*>(frame, 0x10) = self;  // warm 2
                                    u64 t16 = (u64)(v21 + (u64)(u64)(u32)v14 * (u64)(u64)(u32)0x14u);  // warm 2
                                    u64 v22 = At<u64>((void*)v20, 0x0);  // warm 2
                                    u64 v23 = At<u64>((void*)v22, 0x10);  // warm 2
                                    u64 r0 = ((u64 (*)(u64, u64))v23)(v20, t16);  // warm 2
                                    u64 v24 = At<u64>(frame, 0x0);  // warm 2
                                    u64 v25 = At<u64>(frame, 0x8);  // warm 2
                                    u64 v26 = At<u64>(frame, 0x10);  // warm 2
                                    At<u64>((void*)v25, 0x30) = r0;  // warm 2
                                    if (r0 == 0) {  // warm 2
                                        return 0xFFFFFFFF;  // warm 2
                                    } else {
                                        u64 v27 = At<u64>((void*)r0, 0x0);  // warm 3
                                        u64 t17 = __atomic_load_n((u64*)((u8*)v27 + 0x38), __ATOMIC_ACQUIRE);  // warm 3
                                        if (t17 == 0) {  // warm 3
                                            return 0xFFFFFFFF;  // warm 3
                                        } else {
                                            u64 v28 = At<u64>((void*)t17, 0x0);  // warm 4
                                            if (v28 == 0) {  // warm 4
                                                return 0xFFFFFFFF;  // warm 4
                                            } else {
                                                u32 v29 = (u32)At<u8>((void*)v26, 0x2);  // warm 5
                                                u64 t18 = (u64)&((u64*)(G_71017B45E0))[(u64)v29];  // warm 5
                                                u64 v30 = At<u64>((void*)t18, 0x0);  // warm 5
                                                return ((u32 (*)(void*, u64, u64, u64))v30)((u8*)v26 + 0x3, v25, v24, v30);  // warm 5
                                            }
                                        }
                                    }
                                }
                            } else {
                                At<u64>(a1, 0x30) = v18;  // warm 6
                                u64 v31 = At<u64>((void*)v18, 0x0);  // warm 6
                                u64 t19 = __atomic_load_n((u64*)((u8*)v31 + 0x38), __ATOMIC_ACQUIRE);  // warm 6
                                if (t19 == 0) {  // warm 6
                                    return 0xFFFFFFFF;  // warm 6
                                } else {
                                    u64 v32 = At<u64>((void*)t19, 0x0);  // warm 7
                                    if (v32 == 0) {  // warm 7
                                        return 0xFFFFFFFF;  // warm 7
                                    } else {
                                        u32 v33 = (u32)self->mUnk02;  // warm 8
                                        u64 t20 = (u64)&((u64*)(G_71017B45E0))[(u64)v33];  // warm 8
                                        u64 v34 = At<u64>((void*)t20, 0x0);  // warm 8
                                        return ((u32 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v34)((u8*)self + 0x3, a1, m2, v34, a4, a5, a6, a7);  // warm 8
                                    }
                                }
                            }
                        }
                    } else {
                        return 0xFFFFFFFF;  // warm 9
                    }
                } else {
                    u64 t21 = (u64)((u64)((u64)l4 + 0x8) + ((u64)(u32)v13 << 2));  // warm 10
                    u32 t22 = (u32)((u32)l3 + 0x1u);  // warm 10
                    if (t22 != v12) {  // warm 10
                        u64 nl3 = (u64)t22;  // warm 10
                        u64 nl4 = t21;  // warm 10
                        l3 = nl3;  // warm 10
                        l4 = nl4;  // warm 10
                        continue;
                    } else {
                        return 0xFFFFFFFF;  // warm 11
                    }
                }
            } else {
                u32 v35 = (u32)At<u16>((void*)l4, 0x2);
                u64 l5 = 0x0;
                u64 l6 = (u64)v35;
                for (;;) {
                    u32 t23 = (u32)((u32)l6 & 0x7u);
                    u64 t24 = (u64)&((f32*)(l4 + 0x8))[l5];
                    u32 v36 = At<u32>((void*)t24, 0x0);
                    u64 t25 = (u64)&((f32*)((frame + 0x1C)))[(u64)(u32)t23];
                    u32 v37 = At<u32>((void*)t25, 0x0);
                    if (v37 != v36) {
                        if ((u32)l5 == v13) {
                            u32 v38 = At<u32>((void*)l4, 0x4);
                            if (((v38 >> 31) & 1) == 0) {
                                At<u32>(a1, 0x3C) = v38;  // warm 12
                                u64 v39 = At<u64>((void*)m2, 0x10);  // warm 12
                                u32 v40 = (u32)(s16)At<u16>((void*)v39, 0x0);  // warm 12
                                if ((s32)v38 >= (s32)v40) {  // warm 12
                                    At<u64>(a1, 0x30) = 0x0;  // warm 12
                                    return 0xFFFFFFFF;  // warm 12
                                } else {
                                    u64 v41 = At<u64>((void*)v39, 0x8);  // warm 13
                                    u64 t26 = (u64)&((u64*)(v41))[(u64)v38];  // warm 13
                                    u64 v42 = At<u64>((void*)t26, 0x0);  // warm 13
                                    if (v42 == 0) {  // warm 13
                                        u32 v43 = (u32)At<u16>((void*)v5, 0x1C);  // warm 13
                                        u64 t27 = (u64)(v5 + (u64)v43);  // warm 13
                                        u64 v44 = At<u64>((void*)t27, 0x50);  // warm 13
                                        if (v44 == 0) {  // warm 13
                                            At<u64>(a1, 0x30) = 0x0;  // warm 13
                                            return 0xFFFFFFFF;  // warm 13
                                        } else {
                                            u64 v45 = At<u64>((void*)v39, 0x18);  // warm 14
                                            At<void*>(frame, 0x0) = m2;  // warm 14
                                            At<void*>(frame, 0x8) = a1;  // warm 14
                                            At<void*>(frame, 0x10) = self;  // warm 14
                                            u64 t28 = (u64)(v45 + (u64)(u64)(u32)v38 * (u64)(u64)(u32)0x14u);  // warm 14
                                            u64 v46 = At<u64>((void*)v44, 0x0);  // warm 14
                                            u64 v47 = At<u64>((void*)v46, 0x10);  // warm 14
                                            u64 r3 = ((u64 (*)(u64, u64))v47)(v44, t28);  // warm 14
                                            u64 v48 = At<u64>(frame, 0x0);  // warm 14
                                            u64 v49 = At<u64>(frame, 0x8);  // warm 14
                                            u64 v50 = At<u64>(frame, 0x10);  // warm 14
                                            At<u64>((void*)v49, 0x30) = r3;  // warm 14
                                            if (r3 == 0) {  // warm 14
                                                return 0xFFFFFFFF;  // warm 14
                                            } else {
                                                u64 v51 = At<u64>((void*)r3, 0x0);  // warm 15
                                                u64 t29 = __atomic_load_n((u64*)((u8*)v51 + 0x38), __ATOMIC_ACQUIRE);  // warm 15
                                                if (t29 == 0) {  // warm 15
                                                    return 0xFFFFFFFF;  // warm 15
                                                } else {
                                                    u64 v52 = At<u64>((void*)t29, 0x0);  // warm 16
                                                    if (v52 == 0) {  // warm 16
                                                        return 0xFFFFFFFF;  // warm 16
                                                    } else {
                                                        u32 v53 = (u32)At<u8>((void*)v50, 0x2);  // warm 17
                                                        u64 t30 = (u64)&((u64*)(G_71017B45E0))[(u64)v53];  // warm 17
                                                        u64 v54 = At<u64>((void*)t30, 0x0);  // warm 17
                                                        return ((u32 (*)(void*, u64, u64, u64))v54)((u8*)v50 + 0x3, v49, v48, v54);  // warm 17
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        At<u64>(a1, 0x30) = v42;  // warm 18
                                        u64 v55 = At<u64>((void*)v42, 0x0);  // warm 18
                                        u64 t31 = __atomic_load_n((u64*)((u8*)v55 + 0x38), __ATOMIC_ACQUIRE);  // warm 18
                                        if (t31 == 0) {  // warm 18
                                            return 0xFFFFFFFF;  // warm 18
                                        } else {
                                            u64 v56 = At<u64>((void*)t31, 0x0);  // warm 19
                                            if (v56 == 0) {  // warm 19
                                                return 0xFFFFFFFF;  // warm 19
                                            } else {
                                                u32 v57 = (u32)self->mUnk02;  // warm 20
                                                u64 t32 = (u64)&((u64*)(G_71017B45E0))[(u64)v57];  // warm 20
                                                u64 v58 = At<u64>((void*)t32, 0x0);  // warm 20
                                                return ((u32 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v58)((u8*)self + 0x3, a1, m2, v58, a4, a5, a6, a7);  // warm 20
                                            }
                                        }
                                    }
                                }
                            } else {
                                return 0xFFFFFFFF;
                            }
                        } else {
                            u64 t33 = (u64)((u64)((u64)l4 + 0x8) + ((u64)(u32)v13 << 2));
                            u32 t34 = (u32)((u32)l3 + 0x1u);
                            if (t34 != v12) {
                                u64 nl3 = (u64)t34;
                                u64 nl4 = t33;
                                l3 = nl3;
                                l4 = nl4;
                                goto cont1;
                            } else {
                                return 0xFFFFFFFF;
                            }
                        }
                    } else {
                        u32 t35 = (u32)((u32)l6 >> 3);
                        if ((u64)v13 != (u64)((u64)l5 + 0x1)) {
                            u64 nl5 = (u64)((u64)l5 + 0x1);
                            u64 nl6 = (u64)t35;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            u32 v59 = At<u32>((void*)l4, 0x4);
                            if (((v59 >> 31) & 1) == 0) {
                                At<u32>(a1, 0x3C) = v59;  // warm 21
                                u64 v60 = At<u64>((void*)m2, 0x10);  // warm 21
                                u32 v61 = (u32)(s16)At<u16>((void*)v60, 0x0);  // warm 21
                                if ((s32)v59 >= (s32)v61) {  // warm 21
                                    At<u64>(a1, 0x30) = 0x0;  // warm 21
                                    return 0xFFFFFFFF;  // warm 21
                                } else {
                                    u64 v62 = At<u64>((void*)v60, 0x8);  // warm 22
                                    u64 t36 = (u64)&((u64*)(v62))[(u64)v59];  // warm 22
                                    u64 v63 = At<u64>((void*)t36, 0x0);  // warm 22
                                    if (v63 == 0) {  // warm 22
                                        u32 v64 = (u32)At<u16>((void*)v5, 0x1C);  // warm 22
                                        u64 t37 = (u64)(v5 + (u64)v64);  // warm 22
                                        u64 v65 = At<u64>((void*)t37, 0x50);  // warm 22
                                        if (v65 == 0) {  // warm 22
                                            At<u64>(a1, 0x30) = 0x0;  // warm 22
                                            return 0xFFFFFFFF;  // warm 22
                                        } else {
                                            u64 v66 = At<u64>((void*)v60, 0x18);  // warm 23
                                            At<void*>(frame, 0x0) = m2;  // warm 23
                                            At<void*>(frame, 0x8) = a1;  // warm 23
                                            At<void*>(frame, 0x10) = self;  // warm 23
                                            u64 t38 = (u64)(v66 + (u64)(u64)(u32)v59 * (u64)(u64)(u32)0x14u);  // warm 23
                                            u64 v67 = At<u64>((void*)v65, 0x0);  // warm 23
                                            u64 v68 = At<u64>((void*)v67, 0x10);  // warm 23
                                            u64 r6 = ((u64 (*)(u64, u64))v68)(v65, t38);  // warm 23
                                            u64 v69 = At<u64>(frame, 0x0);  // warm 23
                                            u64 v70 = At<u64>(frame, 0x8);  // warm 23
                                            u64 v71 = At<u64>(frame, 0x10);  // warm 23
                                            At<u64>((void*)v70, 0x30) = r6;  // warm 23
                                            if (r6 == 0) {  // warm 23
                                                return 0xFFFFFFFF;  // warm 23
                                            } else {
                                                u64 v72 = At<u64>((void*)r6, 0x0);  // warm 24
                                                u64 t39 = __atomic_load_n((u64*)((u8*)v72 + 0x38), __ATOMIC_ACQUIRE);  // warm 24
                                                if (t39 == 0) {  // warm 24
                                                    return 0xFFFFFFFF;  // warm 24
                                                } else {
                                                    u64 v73 = At<u64>((void*)t39, 0x0);  // warm 25
                                                    if (v73 == 0) {  // warm 25
                                                        return 0xFFFFFFFF;  // warm 25
                                                    } else {
                                                        u32 v74 = (u32)At<u8>((void*)v71, 0x2);  // warm 26
                                                        u64 t40 = (u64)&((u64*)(G_71017B45E0))[(u64)v74];  // warm 26
                                                        u64 v75 = At<u64>((void*)t40, 0x0);  // warm 26
                                                        return ((u32 (*)(void*, u64, u64, u64))v75)((u8*)v71 + 0x3, v70, v69, v75);  // warm 26
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        At<u64>(a1, 0x30) = v63;  // warm 27
                                        u64 v76 = At<u64>((void*)v63, 0x0);  // warm 27
                                        u64 t41 = __atomic_load_n((u64*)((u8*)v76 + 0x38), __ATOMIC_ACQUIRE);  // warm 27
                                        if (t41 == 0) {  // warm 27
                                            return 0xFFFFFFFF;  // warm 27
                                        } else {
                                            u64 v77 = At<u64>((void*)t41, 0x0);  // warm 28
                                            if (v77 == 0) {  // warm 28
                                                return 0xFFFFFFFF;  // warm 28
                                            } else {
                                                u32 v78 = (u32)self->mUnk02;  // warm 29
                                                u64 t42 = (u64)&((u64*)(G_71017B45E0))[(u64)v78];  // warm 29
                                                u64 v79 = At<u64>((void*)t42, 0x0);  // warm 29
                                                return ((u32 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v79)((u8*)self + 0x3, a1, m2, v79, a4, a5, a6, a7);  // warm 29
                                            }
                                        }
                                    }
                                }
                            } else {
                                return 0xFFFFFFFF;
                            }
                        }
                    }
                }
            }
        }
    }
}
