// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013CFDD4[] __asm__("g_71013CFDD4");
Floats4f Fn_710010D5B0(u64, void*, void*, void*, void*, f32) __asm__("Fn_710010D5B0");
void Fn_Init782F28(void*, void*, u64, u64, u64) __asm__("_Z10Init782F28P9Obj782F28mmPhm");
void Fn_Init783584(void*, void*) __asm__("_Z10Init783584P9Obj783584m");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");

struct Obj7829E0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
    u8 mPad45[0x39B];
    u64 mUnk3E0;  // 0x3E0
    u8 mPad3E8[0x18];
    u64 mUnk400;  // 0x400
    u32 mUnk408;  // 0x408
    u32 mUnk40C;  // 0x40C
    u32 mUnk410;  // 0x410
    f32 mUnk414;  // 0x414
    f32 mUnk418;  // 0x418
    f32 mUnk41C;  // 0x41C
    u8 mUnk420;  // 0x420
};

void Init7829E0(Obj7829E0* self, u8* a1, f32 f0);

// 0x71007829E0
void Init7829E0(Obj7829E0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x240];
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x40);
    if (v1 != 0) {
        u64 v2 = self->mUnk20;  // warm 300
        u64 v3 = At<u64>((void*)v2, 0x38);  // warm 300
        f32 v4 = At<f32>((void*)v3, 0xC);  // warm 300
        f32 v5 = At<f32>((void*)v3, 0x1C);  // warm 300
        f32 v6 = At<f32>((void*)v3, 0x2C);  // warm 300
        u32 v7 = self->mUnk408;  // warm 300
        f32 m14;  // warm 300
        f32 m12;  // warm 300
        f32 m13;  // warm 300
        f32 m11;  // warm 300
        f32 m9;  // warm 300
        f32 m10;  // warm 300
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v7, 0xBCA078F7u);  // warm 300
        if (!ent0) {  // warm 300
            m11 = v4;
            m9 = v5;
            m10 = v6;
        } else {  // warm 300
            f32 m8;
            f32 m6;
            f32 m7;
            f32 m5;
            f32 m3;
            f32 m4;
            f32 m2;
            f32 m0;
            f32 m1;
            u64 v8 = (u64)ent0;
            u64 v13 = At<u64>((void*)v8, 0x260);
            u32 v14 = self->mUnk410;
            u64 v15 = At<u64>((void*)v13, 0xF8);
            new ((frame + 0x10)) Result(Fn_NodeMatrixA7714(v15, (u64)v14));
            f32 v16 = At<f32>(frame, 0x1C);
            f32 v17 = At<f32>(frame, 0x2C);
            f32 v18 = At<f32>(frame, 0x3C);
            m2 = v16;
            m0 = v17;
            m1 = v18;
            m5 = m2;
            m3 = m0;
            m4 = m1;
            m8 = m5;
            m6 = m3;
            m7 = m4;
            m11 = m8;
            m9 = m6;
            m10 = m7;
        }
        m14 = m11;  // warm 300
        m12 = m9;  // warm 300
        m13 = m10;  // warm 300
        u64 v19 = At<u64>(a1, 0x6F0268);  // warm 300
        f32 v20 = self->mUnk414;  // warm 300
        At<f32>(frame, 0x4) = m14;  // warm 300
        At<f32>(frame, 0x8) = m12;  // warm 300
        At<f32>(frame, 0xC) = m13;  // warm 300
        At<u32>(frame, 0x10) = 0x0;  // warm 300
        u64 v21 = At<u64>((void*)v19, 0x7B0);  // warm 300
        At<u8>(frame, 0x14) = 0x0;  // warm 300
        At<u32>(frame, 0x18) = 0x0;  // warm 300
        At<u64>(frame, 0x220) = 0x0;  // warm 300
        At<u64>(frame, 0x228) = 0x0;  // warm 300
        At<void*>(frame, 0x230) = (frame + 0x1C);  // warm 300
        Fn_710010D5B0(v21, a1, G_71013CFDD4, (frame + 0x4), (frame + 0x10), v20);  // warm 300
        u64 v22 = (u64)(s32)At<u32>(frame, 0x10);  // warm 300
        if ((u32)v22 != 0) {  // warm 300
            u64 v23 = At<u64>(frame, 0x230);
            u64 t4 = (u64)(v22 << 2);
            u64 l0 = v23;
            u64 l1 = t4;
            for (;;) {
                u32 v24 = At<u32>((void*)l0, 0x0);
                Fn_Init782F28(self, a1, (u64)v24, (u64)(u64)(frame + 0x4), 0x7FFFFFFF);
                u64 t5 = (u64)(l1 - 0x4ull);
                if (l1 == 0x4ull) {
                    break;
                } else {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t5;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
            }
        }
        u64 v25 = At<u64>(frame, 0x228);  // warm 300
        if (!(v25 == 0)) {  // warm 300
            HeapFree((void*)v25);
        }
    }
    f32 v32 = self->mUnk418;
    if (v32 > 0.0f) {
        f32 v33 = self->mUnk41C;
        f32 m46;
        if (v33 > 0.0f) {
            f32 t11 = v33 - f0;
            self->mUnk41C = t11;
            m46 = t11;
        } else {
            m46 = v33;
        }
        u32 v34 = (u32)self->mUnk420;
        u32 m104;
        if (!(m46 <= 0.0f)) {
            m104 = v34;
            goto tail0;
        }
        {
            if (v34 != 0) {
                u32 v35 = self->mUnk40C;
                EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v35, 0x21C57D2Bu);
                if (!ent1) {
                    goto tail2;
                } else {
                    u64 v36 = (u64)ent1;
                    u32 v41 = At<u32>(a1, 0x6F0924);
                    if (v41 == 0) {
                        u32 v42 = At<u32>((void*)v36, 0x1C0);
                        if (v42 != 0) {
                            goto tail7;
                        } else {
                            goto tail8;
                        }
                        tail8:;
                        {
                            self->mUnk420 = 0x0;
                            goto tail1;
                        }
                    } else {
                        goto tail7;
                    }
                    tail7:;
                    {
                        u64 v43 = At<u64>(a1, 0x6F02B8);
                        if (v43 == 0) {
                            goto tail2;
                        } else {
                            u32 v44 = At<u32>((void*)v36, 0x140);
                            if ((u32)(v44 + 0x1u) == 0) {
                                goto tail2;
                            } else {
                                u64 t16 = (u64)((u64)v44 & 0x7FFull);
                                u64 t17 = (u64)&((u64*)(v43))[t16];
                                u64 v45 = At<u64>((void*)t17, 0x10);
                                if (v45 == 0) {
                                    goto tail2;
                                } else {
                                    u32 v46 = At<u32>((void*)v45, 0x0);
                                    if (v46 != v44) {
                                        goto tail2;
                                    } else {
                                        u32 v47 = At<u32>((void*)v45, 0x14C);
                                        if (v47 == 0x1u) {
                                            self->mUnk420 = 0x0;
                                            goto tail1;
                                        } else {
                                            goto tail2;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                tail2:;
                {
                    u32 v48 = (u32)self->mUnk420;
                    m104 = v48;
                    goto tail0;
                }
            } else {
                m104 = v34;
                goto tail0;
            }
            tail1:;
            {
                u64 v49 = self->mUnk20;
                f32 v50 = self->mUnk418;
                At<u32>(frame, 0x10) = 0x0;
                At<u8>(frame, 0x14) = 0x0;
                At<u32>(frame, 0x18) = 0x0;
                u64 v51 = At<u64>((void*)v49, 0x38);
                At<u64>(frame, 0x220) = 0x0;
                At<u64>(frame, 0x228) = 0x0;
                u64 v52 = At<u64>(a1, 0x6F0268);
                At<void*>(frame, 0x230) = (frame + 0x1C);
                u64 v53 = At<u64>((void*)v52, 0x7B0);
                Floats4f r6 = Fn_710010D5B0(v53, a1, G_71013CFDD4, (u8*)v51 + 0x3C, (frame + 0x10), v50);
                u64 v54 = (u64)(s32)At<u32>(frame, 0x10);
                if (!((u32)v54 == 0)) {
                    u64 v55 = At<u64>(frame, 0x230);
                    u64 t18 = (u64)(v54 << 2);
                    u64 l7 = v55;
                    u64 l8 = t18;
                    for (;;) {
                        u32 v56 = At<u32>((void*)l7, 0x0);
                        EntityBase* ent2 = FindLiveEntityRare((EntityWorld*)a1, v56);
                        if (!ent2) {
                            goto tail18;
                        } else {
                            u64 v57 = (u64)ent2;
                            u64 v60 = At<u64>((void*)v57, 0x0);
                            u64 v61 = At<u64>((void*)v60, 0x10);
                            Pair2 p7 = ((Pair2 (*)(u64))v61)(v57);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            if ((u32)r7 != 0x70156B52u) {
                                goto tail18;
                            } else {
                                u64 v62 = At<u64>((void*)v57, 0x20);
                                void* m63;
                                if (v62 != 0) {
                                    m63 = (u8*)v62 + 0x18;
                                } else {
                                    m63 = G_71013CE3C0;
                                }
                                u64 v63 = self->mUnk20;
                                void* m64;
                                if (v63 != 0) {
                                    m64 = (u8*)v63 + 0x18;
                                } else {
                                    m64 = G_71013CE3C0;
                                }
                                u32 v64 = At<u32>((void*)m63, 0x0);
                                u32 v65 = At<u32>((void*)m64, 0x0);
                                if (v64 != v65) {
                                    u32 v66 = (u32)At<u8>((void*)v57, 0x644);
                                    if (v66 != 0) {
                                        goto tail18;
                                    } else {
                                        u64 v67 = self->mUnk400;
                                        if (v67 == 0) {
                                            Fn_Init783584(self, a1);
                                            break;
                                        } else {
                                            u64 v68 = At<u64>((void*)v57, 0x30);
                                            u64 v69 = At<u64>((void*)v67, 0x0);
                                            u64 v70 = At<u64>((void*)v69, 0x20);
                                            Pair2 p9 = ((Pair2 (*)(u64, void*))v70)(v67, (u8*)v68 + 0x8);
                                            u64 r9 = p9.x;
                                            u64 y9 = p9.y;
                                            if ((((u32)r9 >> 0) & 1) == 0) {
                                                goto tail18;
                                            } else {
                                                Fn_Init783584(self, a1);
                                                break;
                                            }
                                        }
                                    }
                                } else {
                                    goto tail18;
                                }
                            }
                        }
                        tail18:;
                        {
                            u64 t23 = (u64)(l8 - 0x4ull);
                            if (l8 != 0x4ull) {
                                u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                                u64 nl8 = t23;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                u64 v71 = At<u64>(frame, 0x228);
                if (!(v71 == 0)) {
                    HeapFree((void*)v71);
                }
            }
            goto tail22;
        }
        tail0:;
        {
            if (!(m104 != 0)) {
                u64 v78 = self->mUnk20;
                f32 v79 = self->mUnk418;
                At<u32>(frame, 0x10) = 0x0;
                At<u8>(frame, 0x14) = 0x0;
                At<u32>(frame, 0x18) = 0x0;
                u64 v80 = At<u64>((void*)v78, 0x38);
                At<u64>(frame, 0x220) = 0x0;
                At<u64>(frame, 0x228) = 0x0;
                u64 v81 = At<u64>(a1, 0x6F0268);
                At<void*>(frame, 0x230) = (frame + 0x1C);
                u64 v82 = At<u64>((void*)v81, 0x7B0);
                Floats4f r12 = Fn_710010D5B0(v82, a1, G_71013CFDD4, (u8*)v80 + 0x3C, (frame + 0x10), v79);
                u64 v83 = (u64)(s32)At<u32>(frame, 0x10);
                if (!((u32)v83 == 0)) {
                    u64 v84 = At<u64>(frame, 0x230);
                    u64 t29 = (u64)(v83 << 2);
                    u64 l14 = v84;
                    u64 l15 = t29;
                    for (;;) {
                        u32 v85 = At<u32>((void*)l14, 0x0);
                        EntityBase* ent3 = FindLiveEntityRare((EntityWorld*)a1, v85);
                        if (!ent3) {
                            goto tail23;
                        } else {
                            u64 v86 = (u64)ent3;
                            u64 v89 = At<u64>((void*)v86, 0x0);
                            u64 v90 = At<u64>((void*)v89, 0x10);
                            Pair2 p13 = ((Pair2 (*)(u64))v90)(v86);
                            u64 r13 = p13.x;
                            u64 y13 = p13.y;
                            if ((u32)r13 != 0x70156B52u) {
                                goto tail23;
                            } else {
                                u64 v91 = At<u64>((void*)v86, 0x20);
                                void* m105;
                                if (v91 != 0) {
                                    m105 = (u8*)v91 + 0x18;
                                } else {
                                    m105 = G_71013CE3C0;
                                }
                                u64 v92 = self->mUnk20;
                                void* m106;
                                if (v92 != 0) {
                                    m106 = (u8*)v92 + 0x18;
                                } else {
                                    m106 = G_71013CE3C0;
                                }
                                u32 v93 = At<u32>((void*)m105, 0x0);
                                u32 v94 = At<u32>((void*)m106, 0x0);
                                if (v93 != v94) {
                                    u32 v95 = (u32)At<u8>((void*)v86, 0x644);
                                    if (v95 != 0) {
                                        goto tail23;
                                    } else {
                                        u64 v96 = self->mUnk400;
                                        if (v96 == 0) {
                                            Fn_Init783584(self, a1);
                                            break;
                                        } else {
                                            u64 v97 = At<u64>((void*)v86, 0x30);
                                            u64 v98 = At<u64>((void*)v96, 0x0);
                                            u64 v99 = At<u64>((void*)v98, 0x20);
                                            Pair2 p15 = ((Pair2 (*)(u64, void*))v99)(v96, (u8*)v97 + 0x8);
                                            u64 r15 = p15.x;
                                            u64 y15 = p15.y;
                                            if ((((u32)r15 >> 0) & 1) == 0) {
                                                goto tail23;
                                            } else {
                                                Fn_Init783584(self, a1);
                                                break;
                                            }
                                        }
                                    }
                                } else {
                                    goto tail23;
                                }
                            }
                        }
                        tail23:;
                        {
                            u64 t34 = (u64)(l15 - 0x4ull);
                            if (l15 != 0x4ull) {
                                u64 nl14 = (u64)(u64)(u8*)l14 + 0x4;
                                u64 nl15 = t34;
                                l14 = nl14;
                                l15 = nl15;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                u64 v100 = At<u64>(frame, 0x228);
                if (!(v100 == 0)) {
                    HeapFree((void*)v100);
                }
            }
        }
        tail22:;
    }
    u32 v107 = self->mUnk40;
    if ((s32)v107 >= (s32)0x1u) {
        u64 t40 = (u64)((u64)v107 + 0x1ull);
        u64 l16 = t40;
        for (;;) {
            u64 v108 = self->mUnk3E0;
            u32 t41 = (u32)((u32)l16 - 0x2u);
            u64 t42 = (u64)(v108 + (u64)(u64)(u32)t41 * (u64)(u64)(u32)0x1Cu);
            u32 v109 = At<u32>(a1, 0x6F0924);
            u32 v110 = At<u32>((void*)t42, 0x18);
            if (!(v110 == v109)) {
                u64 t43 = (u64)(v108 + (u64)(u64)(u32)t41 * (u64)(u64)(u32)0x1Cu);
                f32 v111 = At<f32>((void*)t43, 0x10);
                f32 t44 = v111 - f0;
                At<f32>((void*)t43, 0x10) = t44;
                if (t44 <= 0.0f) {
                    u32 v112 = At<u32>((void*)t42, 0x0);
                    u64 t45 = (u64)((u64)t41 << 5);
                    u64 t46 = (u64)(t45 - ((u64)t41 << 2));
                    u64 t47 = (u64)(v108 + t46);
                    u32 v113 = At<u32>((void*)t47, 0x14);
                    u64 t48 = (u64)(t47 + 0x4ull);
                    Fn_Init782F28(self, a1, (u64)v112, t48, (u64)v113);
                    u32 v114 = self->mUnk40;
                    if (!((u64)t41 == (u64)(s32)v114)) {
                        u64 v115 = self->mUnk3E0;
                        u64 t49 = (u64)(s32)v114;
                        u64 t50 = (u64)(v115 + (u64)(s64)(s32)(u32)t49 * (u64)(s64)(s32)0x1Cu);
                        u64 t51 = (u64)(v115 + t46);
                        u64 t52 = (u64)(t51 + 0x1Cull);
                        u32 m153;
                        if (t52 == t50) {
                            m153 = v114;
                        } else {
                            u32 t53 = (u32)(v114 - 0x1u);
                            u64 t54 = (u64)(v115 + (u64)(s64)(s32)t53 * (u64)(s64)(s32)0x1Cu);
                            u64 v116 = At<u64>((void*)t54, 0x10);
                            u64 v117 = At<u64>((void*)t54, 0x0);
                            u64 v118 = At<u64>((void*)t54, 0x8);
                            u32 v119 = At<u32>((void*)t54, 0x18);
                            At<u32>((void*)t51, 0x18) = v119;
                            At<u64>((void*)t51, 0x8) = v118;
                            At<u64>((void*)t51, 0x10) = v116;
                            At<u64>((void*)t51, 0x0) = v117;
                            u32 v120 = self->mUnk40;
                            m153 = v120;
                        }
                        u32 t55 = (u32)(m153 - 0x1u);
                        self->mUnk40 = t55;
                        u32 v121 = (u32)self->mUnk44;
                        u64 t56 = (u64)((v121 == 0x0u) ? 0x48ull : 0x3D0ull);
                        u64 t57 = (u64)(self) + t56;
                        u32 v122 = At<u32>((void*)t57, 0x0);
                        u32 t58 = (u32)(v122 - 0x1u);
                        u64 t59 = (u64)(self) + t56;
                        At<u32>((void*)t59, 0x0) = t58;
                    }
                }
            }
            if ((u64)(u64)((u8*)l16 - 0x1) <= 0x1ull) {
                break;
            } else {
                l16 = (u64)(u64)(u8*)l16 - 0x1;
                continue;
            }
        }
    }
}
