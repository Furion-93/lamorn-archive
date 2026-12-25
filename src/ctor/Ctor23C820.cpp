// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/HeapFreeSel.h"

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE780[] __asm__("g_71013BE780") __attribute__((aligned(8)));
extern u8 G_71013BECC4[] __asm__("g_71013BECC4") __attribute__((aligned(4)));
extern u8 G_71013BF390[] __asm__("g_71013BF390");
extern u8 G_71013BF400[] __asm__("g_71013BF400");
extern u8 G_7101826D70[] __asm__("g_7101826D70") __attribute__((aligned(8)));
Result Fn_71001C4968(void*, u64, void*, u64, u64, f32, f32, f32) __asm__("Fn_71001C4968");
u64 Fn_710023CD28(void*, void*, u64, void*) __asm__("Fn_710023CD28");
u64 Fn_710023D0D4(void*, u64, u64) __asm__("Fn_710023D0D4");
u64 Fn_RBTreeErase(void*, u64) __asm__("_Z11RBTreeEraseP12RBTreeAnchorP6RBNode");
u64 Fn_RBTreeInsertFixup(void*, void*) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");
u64 Fn_RBTreeNext(void*, u64) __asm__("_Z10RBTreeNextP12RBTreeAnchorP6RBNode");

struct Obj23C820 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mPad98[0x8];
    u32 mUnkA0;  // 0xA0
    u8 mUnkA4;  // 0xA4
    u8 mPadA5[0x3];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0xC];
    u32 mUnkBC;  // 0xBC
    u8 mPadC0[0x1D8];
    u32 mUnk298;  // 0x298
    u8 mPad29C[0x15C];
    u64 mUnk3F8;  // 0x3F8
    u32 mUnk400;  // 0x400
    u8 mPad404[0x15C];
    u64 mUnk560;  // 0x560
};

void Fn_710023C820(Obj23C820* self, u8* a1, u64 a2, u64 a3, u64 a4) __asm__("Fn_710023C820");

// 0x710023C820
void Fn_710023C820(Obj23C820* self, u8* a1, u64 a2, u64 a3, u64 a4) {
    alignas(16) u8 frame[0x160];
    u32 v0 = (u32)self->mUnkA4;
    f32 m7;
    f32 m6;
    if (v0 == 0) {
        u32 t0 = (u32)(((u32)a2 == 0x1u) ? 1 : 0);
        f32 v1 = At<f32>(G_71013BE780, 0);
        u64 t1 = (u64)(G_71013BF390) + ((u64)(u32)t0 << 2);
        f32 v2 = At<f32>((void*)t1, 0x0);
        u64 v3 = At<u64>(a1, 0x10);
        u64 v4 = At<u64>((void*)v3, 0x8);
        u64 t2 = (u64)((u8*)v4) + 0x7F5D0ull;
        u64 v5 = At<u64>((void*)t2, 0x0);
        u64 v6 = self->mUnk20;
        u32 v7 = At<u32>((void*)v6, 0x18);
        new ((frame + 0x10)) Result(Fn_71001C4968((u8*)v5 + 0x338, (u64)v7, a1, 0x2, a4, 0.0f, v2, v1));
        u64 v8 = At<u64>(frame, 0x10);
        u64 v9 = At<u64>(frame, 0x18);
        u32 v10 = (u32)self->mUnkA4;
        self->mUnk90 = v8;
        At<u64>(self, 0x98) = v9;
        u32 v11 = At<u32>(frame, 0x20);
        self->mUnkA0 = v11;
        if (!(v10 != 0)) {
            self->mUnkA4 = 0x1;
        }
        f32 v12 = At<f32>(self, 0x98);
        u64 t3 = (u64)(a1) + 0x6F0268ull;
        u64 v13 = At<u64>((void*)t3, 0x0);
        f32 v14 = At<f32>((void*)v13, 0xA4);
        m7 = v14;
        m6 = v12;
    } else {
        f32 v15 = At<f32>(self, 0x98);  // cold
        f32 v16 = At<f32>(G_71013BE780, 0);  // cold
        f32 t4 = v15 + v16;  // cold
        u64 t5 = (u64)(a1) + 0x6F0268ull;  // cold
        u64 v17 = At<u64>((void*)t5, 0x0);  // cold
        f32 v18 = At<f32>((void*)v17, 0xA4);  // cold
        f32 m3;  // cold
        f32 m2;  // cold
        if (t4 < v18) {  // cold
            u32 t6 = (u32)(((u32)a2 == 0x1u) ? 1 : 0);
            f32 v19 = At<f32>(G_71013BE780, 0);
            u64 t7 = (u64)(G_71013BF390) + ((u64)(u32)t6 << 2);
            f32 v20 = At<f32>((void*)t7, 0x0);
            u64 v21 = At<u64>(a1, 0x10);
            u64 v22 = At<u64>((void*)v21, 0x8);
            u64 t8 = (u64)((u8*)v22) + 0x7F5D0ull;
            u64 v23 = At<u64>((void*)t8, 0x0);
            u64 v24 = self->mUnk20;
            u32 v25 = At<u32>((void*)v24, 0x18);
            new ((frame + 0x10)) Result(Fn_71001C4968((u8*)v23 + 0x338, (u64)v25, a1, 0x2, a4, 0.0f, v20, v19));
            u64 v26 = At<u64>(frame, 0x10);
            u64 v27 = At<u64>(frame, 0x18);
            u32 v28 = (u32)self->mUnkA4;
            self->mUnk90 = v26;
            At<u64>(self, 0x98) = v27;
            u32 v29 = At<u32>(frame, 0x20);
            self->mUnkA0 = v29;
            if (!(v28 != 0)) {
                self->mUnkA4 = 0x1;
            }
            f32 v30 = At<f32>(self, 0x98);
            u64 t9 = (u64)(a1) + 0x6F0268ull;
            u64 v31 = At<u64>((void*)t9, 0x0);
            f32 v32 = At<f32>((void*)v31, 0xA4);
            m3 = v32;
            m2 = v30;
        } else {  // cold
            m3 = v18;
            m2 = v15;
        }
        m7 = m3;  // cold
        m6 = m2;  // cold
    }
    if (!(!(m7 >= m6))) {
        f32 m10;
        if ((u32)a2 == 0) {
            u32 v33 = At<u32>(G_7101826D70, 0);
            u32 t10 = (u32)((v33 == 0x0u) ? 1 : 0);
            u64 t11 = (u64)(G_71013BF400) + ((u64)(u32)t10 << 2);
            f32 v34 = At<f32>((void*)t11, 0x0);
            m10 = v34;
        } else {
            f32 v35 = At<f32>(self, 0x568);
            m10 = v35;
        }
        u64 v36 = At<u64>(self, 0xC0);
        if (v36 != 0) {
            f32 v37 = At<f32>(G_71013BECC4, 0);
            u64 l2 = v36;
            for (;;) {
                f32 v38 = At<f32>((void*)l2, 0x28);
                f32 t12 = m10 + v38;
                u64 v39 = At<u64>((void*)l2, 0x8);
                At<f32>((void*)l2, 0x28) = t12;
                u64 m20;
                if (v39 != 0) {
                    u64 l3 = v39;
                    for (;;) {
                        u64 v40 = At<u64>((void*)l3, 0x0);
                        if (v40 != 0) {
                            l3 = v40;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m20 = l3;
                } else {
                    u64 v41 = At<u64>((void*)l2, 0x10);
                    u64 m18;
                    if (v41 == 0) {
                        m18 = v41;
                    } else {
                        u64 v42 = At<u64>((void*)v41, 0x0);
                        u64 m16;
                        if (v42 == l2) {
                            m16 = v41;
                        } else {
                            u64 m14;
                            u64 l4 = l2;
                            for (;;) {
                                u64 v43 = At<u64>((void*)l4, 0x10);
                                if (v43 == 0) {
                                    m14 = v43;
                                    break;
                                } else {
                                    u64 v44 = At<u64>((void*)v43, 0x8);
                                    if (v44 == l4) {
                                        l4 = v43;
                                        continue;
                                    } else {
                                        m14 = v43;
                                        break;
                                    }
                                }
                            }
                            m16 = m14;
                        }
                        m18 = m16;
                    }
                    m20 = m18;
                }
                if (t12 > v37) {
                    u64 r2 = Fn_RBTreeErase((u8*)self + 0xC0, l2);
                    u64 v45 = self->mUnkA8;
                    if (!(v45 > r2)) {
                        if (!((u64)((u64)v45 + 0x1C0) <= r2)) {
                            u64 v46 = At<u64>(self, 0xB0);
                            At<u64>((void*)r2, -0x8) = v46;
                            At<void*>(self, 0xB0) = (u8*)r2 - 0x8;
                        }
                    }
                    u32 v47 = self->mUnkBC;
                    u32 t13 = (u32)(v47 - 0x1u);
                    self->mUnkBC = t13;
                }
                if (m20 == 0) {
                    break;
                } else {
                    l2 = m20;
                    continue;
                }
            }
        }
        u64 v48 = (u64)(s32)self->mUnk298;
        if (!((u32)v48 == 0)) {
            u64 v49 = self->mUnk3F8;
            At<u32>(frame, 0x10) = 0x0;
            At<u8>(frame, 0x14) = 0x0;
            u64 t14 = (u64)(v49 + (v48 << 5));
            At<u32>(frame, 0x18) = 0x0;
            At<u64>(frame, 0xA0) = 0x0;
            At<u64>(frame, 0xA8) = 0x0;
            At<void*>(frame, 0xB0) = (frame + 0x1C);
            u64 l5 = v49;
            for (;;) {
                u64 v50 = At<u64>((void*)l5, 0x0);
                u64 v51 = At<u64>((void*)l5, 0x8);
                u64 v52 = At<u64>((void*)l5, 0x10);
                u64 t15 = (u64)(v50 + (u64)((s64)v52 >> 1));
                u64 m33;
                if ((((u32)v52 >> 0) & 1) == 0) {
                    m33 = v51;
                } else {
                    u64 v53 = At<u64>((void*)t15, 0x0);
                    u64 t16 = (u64)((u8*)v53) + v51;
                    u64 v54 = At<u64>((void*)t16, 0x0);
                    m33 = v54;
                }
                ((u64 (*)(u64, void*, void*))m33)(t15, a1, (frame + 0x10));
                if ((u64)((u64)l5 + 0x20) != t14) {
                    l5 = (u64)((u64)l5 + 0x20);
                    continue;
                } else {
                    break;
                }
            }
            u64 v55 = (u64)(s32)At<u32>(frame, 0x10);
            if ((u32)v55 != 0) {
                u64 v56 = At<u64>(frame, 0xB0);
                u64 t17 = (u64)(v56 + (v55 << 2));
                u64 l7 = v56;
                u64 l8 = t17;
                for (;;) {
                    u32 v57 = At<u32>((void*)l7, 0x0);
                    u64 v58 = (u64)(s32)self->mUnk400;
                    u32 m56;
                    if ((u32)v58 != 0) {
                        u64 v59 = self->mUnk560;
                        u64 t18 = (u64)(v59 + (v58 << 5));
                        u64 v60 = At<u64>((void*)t18, -0x20);
                        u64 v61 = At<u64>((void*)t18, -0x18);
                        u64 v62 = At<u64>((void*)t18, -0x10);
                        u64 t19 = (u64)(v60 + (u64)((s64)v62 >> 1));
                        u64 m41;
                        if ((((u32)v62 >> 0) & 1) == 0) {
                            m41 = v61;
                        } else {
                            u64 v63 = At<u64>((void*)t19, 0x0);
                            u64 t20 = (u64)((u8*)v63) + v61;
                            u64 v64 = At<u64>((void*)t20, 0x0);
                            m41 = v64;
                        }
                        u64 r4 = ((u64 (*)(u64, void*, u64))m41)(t19, a1, (u64)v57);
                        m56 = (u32)r4;
                    } else {
                        u64 v65 = self->mUnk88;
                        u32 m54;
                        if (v65 == 0) {
                            m54 = 0x1;
                        } else {
                            u32 m52;
                            u32 m50;
                            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v57);
                            if (!ent0) {
                                m50 = 0x1;
                            } else {
                                u32 m48;
                                u32 m46;
                                u64 v66 = (u64)ent0;
                                u64 v69 = At<u64>((void*)v66, 0x20);
                                u32 m44;
                                if (v69 == 0) {
                                    m44 = 0x1;
                                } else {
                                    At<u8>(frame, 0xEC) = 0x0;
                                    u64 r5 = Fn_710023CD28(self, a1, v69, (frame + 0xBC));
                                    m44 = (u32)r5;
                                }
                                m46 = m44;
                                m48 = m46;
                                m50 = m48;
                            }
                            m52 = m50;
                            m54 = m52;
                        }
                        m56 = m54;
                    }
                    u32 v70 = self->mUnkBC;
                    u64 m66;
                    u64 m67;
                    if (v70 == 0x8u) {
                        At<u64>(frame, 0x0) = l7;
                        At<u64>(frame, 0x8) = l8;
                        u64 v71 = At<u64>(self, 0xC0);
                        u64 m63;
                        u64 m64;
                        if (v71 == 0) {
                            m63 = v71;
                            m64 = (u64)((u64)self + 0xC0);
                        } else {
                            u64 m59;
                            u64 m60;
                            u64 l10 = v71;
                            u64 l11 = v71;
                            u64 l12 = (u64)((u64)self + 0xC0);
                            for (;;) {
                                f32 v72 = At<f32>((void*)l10, 0x28);
                                f32 v73 = At<f32>((void*)l11, 0x28);
                                u64 t25 = (u64)((v72 > v73) ? l10 : l11);
                                u64 t26 = (u64)((v72 > v73) ? (u64)((u64)self + 0xC0) : l12);
                                u64 r6 = Fn_RBTreeNext((u8*)self + 0xC0, l10);
                                if (r6 != 0) {
                                    u64 nl10 = r6;
                                    u64 nl11 = t25;
                                    u64 nl12 = t26;
                                    l10 = nl10;
                                    l11 = nl11;
                                    l12 = nl12;
                                    continue;
                                } else {
                                    m59 = t25;
                                    m60 = t26;
                                    break;
                                }
                            }
                            m63 = m59;
                            m64 = m60;
                        }
                        Fn_710023D0D4((u8*)self + 0xA8, m63, m64);
                        u64 v74 = At<u64>(frame, 0x0);
                        u64 v75 = At<u64>(frame, 0x8);
                        m66 = v74;
                        m67 = v75;
                    } else {
                        m66 = l7;
                        m67 = l8;
                    }
                    u64 v76 = At<u64>(self, 0xD0);
                    u64 m71;
                    if (v76 == 0) {
                        u64 v77 = At<u64>(self, 0xB0);
                        u64 v78 = At<u64>((void*)v77, 0x0);
                        At<u64>(self, 0xB0) = v78;
                        At<u32>((void*)v77, 0x20) = 0x0;
                        At<u32>((void*)v77, 0x24) = v57;
                        At<u64>((void*)v77, 0x0) = 0x0;
                        At<u64>((void*)v77, 0x10) = 0x0;
                        At<u64>((void*)v77, 0x18) = 0x0;
                        At<u64>((void*)v77, 0x28) = 0x0;
                        At<u32>((void*)v77, 0x30) = 0x0;
                        At<u64>((void*)v77, 0x8) = 0x0;
                        u32 v79 = self->mUnkBC;
                        At<void*>(self, 0xC8) = (u8*)v77 + 0x8;
                        At<void*>(self, 0xD0) = (u8*)v77 + 0x8;
                        At<void*>(self, 0xC0) = (u8*)v77 + 0x8;
                        u32 t27 = (u32)(v79 + 0x1u);
                        self->mUnkBC = t27;
                        m71 = (u64)((u64)v77 + 0x8);
                    } else {
                        u64 m69;
                        u64 l13 = v76;
                        for (;;) {
                            u32 v80 = At<u32>((void*)l13, 0x1C);
                            if (v80 > v57) {
                                u64 v81 = At<u64>((void*)l13, 0x0);
                                if (v81 != 0) {
                                    l13 = v81;
                                    continue;
                                } else {
                                    u64 v82 = At<u64>(self, 0xB0);
                                    u64 v83 = At<u64>((void*)v82, 0x0);
                                    At<u64>(self, 0xB0) = v83;
                                    At<u64>((void*)v82, 0x0) = 0x0;
                                    At<u64>((void*)v82, 0x28) = 0x0;
                                    At<u64>((void*)v82, 0x10) = 0x0;
                                    At<u64>((void*)v82, 0x18) = l13;
                                    At<u32>((void*)v82, 0x30) = 0x0;
                                    At<u32>((void*)v82, 0x20) = 0x1;
                                    At<u32>((void*)v82, 0x24) = v57;
                                    At<u64>((void*)v82, 0x8) = 0x0;
                                    At<void*>((void*)l13, 0x0) = (u8*)v82 + 0x8;
                                    u64 v84 = At<u64>(self, 0xC0);
                                    if (!(l13 != v84)) {
                                        At<void*>(self, 0xC0) = (u8*)v82 + 0x8;
                                    }
                                    u32 v85 = self->mUnkBC;
                                    u32 t28 = (u32)(v85 + 0x1u);
                                    self->mUnkBC = t28;
                                    Fn_RBTreeInsertFixup((u8*)self + 0xC0, (u8*)v82 + 0x8);
                                    m69 = (u64)((u64)v82 + 0x8);
                                    break;
                                }
                            } else {
                                if (v80 < v57) {
                                    u64 v86 = At<u64>((void*)l13, 0x8);
                                    if (v86 != 0) {
                                        l13 = v86;
                                        continue;
                                    } else {
                                        u64 v87 = At<u64>(self, 0xB0);
                                        u64 v88 = At<u64>((void*)v87, 0x0);
                                        At<u64>(self, 0xB0) = v88;
                                        At<u64>((void*)v87, 0x0) = 0x0;
                                        At<u64>((void*)v87, 0x28) = 0x0;
                                        At<u64>((void*)v87, 0x10) = 0x0;
                                        At<u64>((void*)v87, 0x18) = l13;
                                        At<u32>((void*)v87, 0x30) = 0x0;
                                        At<u32>((void*)v87, 0x20) = 0x1;
                                        At<u32>((void*)v87, 0x24) = v57;
                                        At<u64>((void*)v87, 0x8) = 0x0;
                                        At<void*>((void*)l13, 0x8) = (u8*)v87 + 0x8;
                                        u64 v89 = At<u64>(self, 0xC8);
                                        if (!(l13 != v89)) {
                                            At<void*>(self, 0xC8) = (u8*)v87 + 0x8;
                                        }
                                        u32 v90 = self->mUnkBC;
                                        u32 t29 = (u32)(v90 + 0x1u);
                                        self->mUnkBC = t29;
                                        Fn_RBTreeInsertFixup((u8*)self + 0xC0, (u8*)v87 + 0x8);
                                        m69 = (u64)((u64)v87 + 0x8);
                                        break;
                                    }
                                } else {
                                    m69 = l13;
                                    break;
                                }
                            }
                        }
                        m71 = m69;
                    }
                    if (((m56 >> 0) & 1) == 0) {
                        f32 v91 = At<f32>((void*)m71, 0x24);
                        At<u32>((void*)m71, 0x20) = 0x0;
                        f32 t30 = m10 + v91;
                        At<f32>((void*)m71, 0x24) = t30;
                    } else {
                        f32 v92 = At<f32>((void*)m71, 0x20);
                        At<u32>((void*)m71, 0x24) = 0x0;
                        f32 t31 = m10 + v92;
                        At<f32>((void*)m71, 0x20) = t31;
                    }
                    At<u32>((void*)m71, 0x28) = 0x0;
                    if ((u64)((u64)m66 + 0x4) == m67) {
                        break;
                    } else {
                        u64 nl7 = (u64)((u64)m66 + 0x4);
                        u64 nl8 = m67;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    }
                }
            }
            u64 v93 = At<u64>(frame, 0xA8);
            if (v93 != 0) {
                HeapFreeSel((void*)v93);  // inline HeapFreeSel
            }
        }
        At<u32>(self, 0x568) = 0x0;
    }
}
