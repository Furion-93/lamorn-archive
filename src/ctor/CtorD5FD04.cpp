// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C830[] __asm__("g_710182C830") __attribute__((aligned(8)));
u64 Fn_710008F360(u64, void*, u64) __asm__("Fn_710008F360");
void Fn_71000C1350(u64, void*, u64, u64, u64) __asm__("Fn_71000C1350");
u64 Fn_7100D600E0(void*) __asm__("Fn_7100D600E0");
f32 Fn_ClearHandleA5B310(void*) __asm__("_Z17ClearHandleA5B310P12HandleA5B310");

struct ObjD5FD04 {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0xC];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u8 mPad78[0x8];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x8];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0xA8];
    u32 mUnk150;  // 0x150
};

u64 Fn_7100D5FD04(ObjD5FD04* self, f32 f0) __asm__("Fn_7100D5FD04");

// 0x7100D5FD04
u64 Fn_7100D5FD04(ObjD5FD04* self, f32 f0) {
    u64 v0 = self->mUnk38;
    u64 m11;
    if (v0 == 0) {
        m11 = (u64)(u64)self;
    } else {
        u64 m4;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v0;
        for (;;) {
            f32 r0 = Fn_ClearHandleA5B310((u8*)l2 + 0x28);
            u64 v1 = At<u64>((void*)l2, 0x8);
            if (v1 != 0) {
                f32 nl0 = r0;
                u64 nl1 = 0x0;
                u64 nl2 = v1;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m4 = 0x0;
                break;
            }
        }
        m11 = m4;
    }
    u64 v2 = self->mUnk50;
    u64 m25;
    if (v2 == 0) {
        m25 = m11;
    } else {
        u64 m18;
        u64 l3 = m11;
        u64 l4 = v2;
        for (;;) {
            u64 r1 = ((u64 (*)(void*))Fn_ClearHandleA5B310)((u8*)l4 + 0x28);
            u64 v3 = At<u64>((void*)l4, 0x8);
            if (v3 != 0) {
                u64 nl3 = r1;
                u64 nl4 = v3;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m18 = r1;
                break;
            }
        }
        m25 = m18;
    }
    u64 l5 = m25;
    for (;;) {
    cont2:;
        u64 v4 = self->mUnk68;
        if (v4 == 0) {
            u64 v5 = self->mUnk80;
            if (v5 == 0) {
                break;
            } else {
                u64 l6 = v5;
                for (;;) {
                    u32 t0 = __atomic_load_n((u32*)((u8*)l6 + 0x78), __ATOMIC_ACQUIRE);
                    if ((u32)(t0 + 0x1u) != 0) {
                        u8 t1 = __atomic_load_n((u8*)((u8*)self + 0xB8), __ATOMIC_ACQUIRE);
                        if (!((((u32)t1 >> 0) & 1) != 0)) {
                            u32 v6 = self->mUnk150;
                            u32 t2 = (__atomic_store_n((u32*)((u8*)self + 0x148), v6, __ATOMIC_RELEASE), 0u);
                            u32 t3 = (__atomic_store_n((u32*)((u8*)self + 0x14C), 0x0, __ATOMIC_RELEASE), 0u);
                            u32 t4 = (__atomic_store_n((u8*)((u8*)self + 0x170), 0x0, __ATOMIC_RELEASE), 0u);
                            u32 t5 = (__atomic_store_n((u8*)((u8*)self + 0x171), 0x0, __ATOMIC_RELEASE), 0u);
                            u64 v7 = At<u64>(G_710182C830, 0);
                            u64 v8 = At<u64>((void*)v7, 0x0);
                            Fn_71000C1350(v8, (u8*)self + 0x138, 0x0, 0x0, 0x0);
                        }
                        u64 v9 = At<u64>(G_710182C830, 0);
                        u64 v10 = At<u64>((void*)v9, 0x0);
                        u64 r3 = Fn_710008F360(v10, (u8*)self + 0x138, 0x4);
                        l5 = r3;
                        goto cont2;
                    } else {
                        u64 v11 = At<u64>((void*)l6, 0x8);
                        if (v11 != 0) {
                            l6 = v11;
                            continue;
                        } else {
                            goto brk2;
                        }
                    }
                }
            }
        } else {
            u64 l7 = v4;
            for (;;) {
                u32 t6 = __atomic_load_n((u32*)((u8*)l7 + 0x78), __ATOMIC_ACQUIRE);
                if ((u32)(t6 + 0x1u) != 0) {
                    u8 t7 = __atomic_load_n((u8*)((u8*)self + 0xB8), __ATOMIC_ACQUIRE);
                    if (!((((u32)t7 >> 0) & 1) != 0)) {
                        u32 v12 = self->mUnk150;
                        u32 t8 = (__atomic_store_n((u32*)((u8*)self + 0x148), v12, __ATOMIC_RELEASE), 0u);
                        u32 t9 = (__atomic_store_n((u32*)((u8*)self + 0x14C), 0x0, __ATOMIC_RELEASE), 0u);
                        u32 t10 = (__atomic_store_n((u8*)((u8*)self + 0x170), 0x0, __ATOMIC_RELEASE), 0u);
                        u32 t11 = (__atomic_store_n((u8*)((u8*)self + 0x171), 0x0, __ATOMIC_RELEASE), 0u);
                        u64 v13 = At<u64>(G_710182C830, 0);
                        u64 v14 = At<u64>((void*)v13, 0x0);
                        Fn_71000C1350(v14, (u8*)self + 0x138, 0x0, 0x0, 0x0);
                    }
                    u64 v15 = At<u64>(G_710182C830, 0);
                    u64 v16 = At<u64>((void*)v15, 0x0);
                    u64 r5 = Fn_710008F360(v16, (u8*)self + 0x138, 0x4);
                    l5 = r5;
                    goto cont2;
                } else {
                    u64 v17 = At<u64>((void*)l7, 0x8);
                    if (v17 != 0) {
                        l7 = v17;
                        continue;
                    } else {
                        u64 v18 = self->mUnk80;
                        if (v18 == 0) {
                            goto brk2;
                        } else {
                            u64 l8 = v18;
                            for (;;) {
                                u32 t12 = __atomic_load_n((u32*)((u8*)l8 + 0x78), __ATOMIC_ACQUIRE);
                                if ((u32)(t12 + 0x1u) != 0) {
                                    u8 t13 = __atomic_load_n((u8*)((u8*)self + 0xB8), __ATOMIC_ACQUIRE);
                                    if (!((((u32)t13 >> 0) & 1) != 0)) {
                                        u32 v19 = self->mUnk150;
                                        u32 t14 = (__atomic_store_n((u32*)((u8*)self + 0x148), v19, __ATOMIC_RELEASE), 0u);
                                        u32 t15 = (__atomic_store_n((u32*)((u8*)self + 0x14C), 0x0, __ATOMIC_RELEASE), 0u);
                                        u32 t16 = (__atomic_store_n((u8*)((u8*)self + 0x170), 0x0, __ATOMIC_RELEASE), 0u);
                                        u32 t17 = (__atomic_store_n((u8*)((u8*)self + 0x171), 0x0, __ATOMIC_RELEASE), 0u);
                                        u64 v20 = At<u64>(G_710182C830, 0);
                                        u64 v21 = At<u64>((void*)v20, 0x0);
                                        Fn_71000C1350(v21, (u8*)self + 0x138, 0x0, 0x0, 0x0);
                                    }
                                    u64 v22 = At<u64>(G_710182C830, 0);
                                    u64 v23 = At<u64>((void*)v22, 0x0);
                                    u64 r7 = Fn_710008F360(v23, (u8*)self + 0x138, 0x4);
                                    l5 = r7;
                                    goto cont2;
                                } else {
                                    u64 v24 = At<u64>((void*)l8, 0x8);
                                    if (v24 != 0) {
                                        l8 = v24;
                                        continue;
                                    } else {
                                        goto brk2;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    brk2:;
    u64 v25 = self->mUnk38;
    if (!(v25 == 0)) {
        u64 l9 = v25;
        for (;;) {
            u64 m32;
            if (l9 == 0) {
                m32 = 0x0;  // cold
            } else {
                u64 v26 = At<u64>((void*)l9, 0x8);
                m32 = v26;
            }
            u64 v27 = self->mUnk38;
            if (!(v27 != l9)) {
                u64 v28 = At<u64>((void*)l9, 0x8);
                self->mUnk38 = v28;
            }
            u64 v29 = self->mUnk40;
            if (v29 == l9) {
                u64 v30 = At<u64>((void*)l9, 0x0);
                self->mUnk40 = v30;
            }
            u64 v31 = At<u64>(self, 0x48);
            At<void*>(self, 0x48) = (u8*)v31 - 0x1;
            u64 v32 = At<u64>((void*)l9, 0x0);
            if (v32 != 0) {
                u64 v33 = At<u64>((void*)l9, 0x8);  // cold
                At<u64>((void*)v32, 0x8) = v33;  // cold
            }
            u64 v34 = At<u64>((void*)l9, 0x8);
            if (!(v34 == 0)) {
                u64 v35 = At<u64>((void*)l9, 0x0);
                At<u64>((void*)v34, 0x0) = v35;
            }
            At<u64>((void*)l9, 0x0) = 0x0;
            At<u64>((void*)l9, 0x8) = 0x0;
            if (m32 != 0) {
                l9 = m32;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v36 = self->mUnk50;
    if (!(v36 == 0)) {
        u64 l10 = v36;
        for (;;) {
            u64 m39;
            if (l10 == 0) {
                m39 = 0x0;  // cold
            } else {
                u64 v37 = At<u64>((void*)l10, 0x8);
                m39 = v37;
            }
            u64 v38 = self->mUnk50;
            if (!(v38 != l10)) {
                u64 v39 = At<u64>((void*)l10, 0x8);
                self->mUnk50 = v39;
            }
            u64 v40 = self->mUnk58;
            if (v40 == l10) {
                u64 v41 = At<u64>((void*)l10, 0x0);
                self->mUnk58 = v41;
            }
            u64 v42 = At<u64>(self, 0x60);
            At<void*>(self, 0x60) = (u8*)v42 - 0x1;
            u64 v43 = At<u64>((void*)l10, 0x0);
            if (v43 != 0) {
                u64 v44 = At<u64>((void*)l10, 0x8);  // cold
                At<u64>((void*)v43, 0x8) = v44;  // cold
            }
            u64 v45 = At<u64>((void*)l10, 0x8);
            if (!(v45 == 0)) {
                u64 v46 = At<u64>((void*)l10, 0x0);
                At<u64>((void*)v45, 0x0) = v46;
            }
            At<u64>((void*)l10, 0x0) = 0x0;
            At<u64>((void*)l10, 0x8) = 0x0;
            if (m39 != 0) {
                l10 = m39;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v47 = self->mUnk68;
    if (!(v47 == 0)) {
        u64 l11 = v47;
        for (;;) {
            u64 m46;
            if (l11 == 0) {
                m46 = 0x0;  // cold
            } else {
                u64 v48 = At<u64>((void*)l11, 0x8);
                m46 = v48;
            }
            u64 v49 = self->mUnk68;
            if (!(v49 != l11)) {
                u64 v50 = At<u64>((void*)l11, 0x8);
                self->mUnk68 = v50;
            }
            u64 v51 = self->mUnk70;
            if (v51 == l11) {
                u64 v52 = At<u64>((void*)l11, 0x0);
                self->mUnk70 = v52;
            }
            u64 v53 = At<u64>(self, 0x78);
            At<void*>(self, 0x78) = (u8*)v53 - 0x1;
            u64 v54 = At<u64>((void*)l11, 0x0);
            if (v54 != 0) {
                u64 v55 = At<u64>((void*)l11, 0x8);  // cold
                At<u64>((void*)v54, 0x8) = v55;  // cold
            }
            u64 v56 = At<u64>((void*)l11, 0x8);
            if (!(v56 == 0)) {
                u64 v57 = At<u64>((void*)l11, 0x0);
                At<u64>((void*)v56, 0x0) = v57;
            }
            At<u64>((void*)l11, 0x0) = 0x0;
            At<u64>((void*)l11, 0x8) = 0x0;
            if (m46 != 0) {
                l11 = m46;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v58 = self->mUnk80;
    if (!(v58 == 0)) {
        u64 l12 = v58;
        for (;;) {
            u64 m53;
            if (l12 == 0) {
                m53 = 0x0;  // cold
            } else {
                u64 v59 = At<u64>((void*)l12, 0x8);
                m53 = v59;
            }
            u64 v60 = self->mUnk80;
            if (!(v60 != l12)) {
                u64 v61 = At<u64>((void*)l12, 0x8);
                self->mUnk80 = v61;
            }
            u64 v62 = self->mUnk88;
            if (v62 == l12) {
                u64 v63 = At<u64>((void*)l12, 0x0);
                self->mUnk88 = v63;
            }
            u64 v64 = At<u64>(self, 0x90);
            At<void*>(self, 0x90) = (u8*)v64 - 0x1;
            u64 v65 = At<u64>((void*)l12, 0x0);
            if (v65 != 0) {
                u64 v66 = At<u64>((void*)l12, 0x8);  // cold
                At<u64>((void*)v65, 0x8) = v66;  // cold
            }
            u64 v67 = At<u64>((void*)l12, 0x8);
            if (!(v67 == 0)) {
                u64 v68 = At<u64>((void*)l12, 0x0);
                At<u64>((void*)v67, 0x0) = v68;
            }
            At<u64>((void*)l12, 0x0) = 0x0;
            At<u64>((void*)l12, 0x8) = 0x0;
            if (m53 != 0) {
                l12 = m53;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v69 = self->mUnk98;
    if (!(v69 == 0)) {
        u64 l13 = v69;
        for (;;) {
            u64 m60;
            if (l13 == 0) {
                m60 = 0x0;  // cold
            } else {
                u64 v70 = At<u64>((void*)l13, 0x8);
                m60 = v70;
            }
            u64 v71 = self->mUnk98;
            if (!(v71 != l13)) {
                u64 v72 = At<u64>((void*)l13, 0x8);
                self->mUnk98 = v72;
            }
            u64 v73 = self->mUnkA0;
            if (v73 == l13) {
                u64 v74 = At<u64>((void*)l13, 0x0);
                self->mUnkA0 = v74;
            }
            u64 v75 = At<u64>(self, 0xA8);
            At<void*>(self, 0xA8) = (u8*)v75 - 0x1;
            u64 v76 = At<u64>((void*)l13, 0x0);
            if (v76 != 0) {
                u64 v77 = At<u64>((void*)l13, 0x8);  // cold
                At<u64>((void*)v76, 0x8) = v77;  // cold
            }
            u64 v78 = At<u64>((void*)l13, 0x8);
            if (!(v78 == 0)) {
                u64 v79 = At<u64>((void*)l13, 0x0);
                At<u64>((void*)v78, 0x0) = v79;
            }
            At<u64>((void*)l13, 0x0) = 0x0;
            At<u64>((void*)l13, 0x8) = 0x0;
            if (m60 != 0) {
                l13 = m60;
                continue;
            } else {
                break;
            }
        }
    }
    self->mUnk28 = 0x0;
    return Fn_7100D600E0((u8*)self + 0x18);
}
