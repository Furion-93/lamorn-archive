// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710009B0B8(void*, void*, u64) __asm__("Fn_710009B0B8");
u64 Fn_71002DC358(void*, void*) __asm__("Fn_71002DC358");

struct Obj2DC174 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x2C];
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u8 mPad5C[0xE1];
    u8 mUnk13D;  // 0x13D
    u8 mPad13E[0xA];
    u64 mUnk148;  // 0x148
    u32 mUnk150;  // 0x150
    u8 mUnk154;  // 0x154
    u8 mPad155[0x3];
    u32 mUnk158;  // 0x158
    u32 mUnk15C;  // 0x15C
};

u64 Init2DC174(Obj2DC174* self, u8* a1);

// 0x71002DC174
u64 Init2DC174(Obj2DC174* self, u8* a1) {
    u32 v0 = self->mUnk20;
    u64 m84;
    if ((u32)(v0 + 0x1u) != 0) {
        u32 v1 = self->mUnk158;
        u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v2 = At<u64>((void*)t2, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        ((void (*)(u64))v4)(v2);
        u64 v5 = At<u64>((void*)v2, 0x20);
        u64 v6 = At<u64>((void*)v5, 0x38);
        u64 r1 = Fn_710009B0B8((u8*)self + 0x18, a1, v6);
        u32 v7 = (u32)self->mUnk13D;
        u64 m35;
        if (v7 != 0) {
            u32 v8 = self->mUnk15C;
            EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v8, 0x2A7E80CCu);
            if (ent0) {
                u64 v9 = (u64)ent0;
                At<u8>((void*)v9, 0xE8) = 0x1;
            }
            u64 v14 = self->mUnk08;
            u32 v15 = (u32)At<u8>((void*)v14, 0x61);
            u64 m28;
            if (v15 != 0) {
                u32 v16 = self->mUnk158;
                u64 t7 = (u64)((u64)v16 & 0x1FFFFull);
                u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
                u64 v17 = At<u64>((void*)t9, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x10);
                ((void (*)(u64))v19)(v17);
                u64 v20 = At<u64>((void*)v17, 0x30);
                u32 v21 = (u32)At<u8>((void*)v20, 0x65);
                u64 m21;
                if (v21 != 0) {
                    self->mUnk13D = 0x0;  // cold
                    u64 r4 = Fn_71002DC358(self, a1);  // cold
                    u32 v22 = self->mUnk20;  // cold
                    if ((u32)(v22 + 0x1u) == 0) {  // cold
                        self->mUnk154 = 0x0;
                    } else {  // cold
                        u64 v23 = self->mUnk50;
                        self->mUnk148 = v23;
                        u32 v24 = self->mUnk58;
                        self->mUnk150 = v24;
                        u32 v25 = (u32)self->mUnk154;
                        if (!(v25 != 0)) {
                            self->mUnk154 = 0x1;
                        }
                    }
                    m21 = r4;  // cold
                } else {
                    u32 v26 = self->mUnk158;
                    u64 t10 = (u64)((u64)v26 & 0x1FFFFull);
                    u64 t12 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t10];
                    u64 v27 = At<u64>((void*)t12, 0x0);
                    u64 v28 = At<u64>((void*)v27, 0x0);
                    u64 v29 = At<u64>((void*)v28, 0x10);
                    ((void (*)(u64))v29)(v27);
                    u32 v30 = self->mUnk158;
                    u64 t13 = (u64)((u64)v30 & 0x1FFFFull);
                    f32 v31 = At<f32>((void*)v27, 0x210);
                    u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
                    u64 v32 = At<u64>((void*)t15, 0x0);
                    u64 v33 = At<u64>((void*)v32, 0x0);
                    u64 v34 = At<u64>((void*)v33, 0x10);
                    u64 r6 = ((u64 (*)(u64))v34)(v32);
                    u64 v35 = At<u64>((void*)v32, 0x30);
                    f32 v36 = At<f32>((void*)v35, 0x4C);
                    u64 m18;
                    if (v31 < v36) {
                        m18 = r6;
                    } else {
                        self->mUnk13D = 0x0;  // cold
                        u64 r7 = Fn_71002DC358(self, a1);  // cold
                        u32 v37 = self->mUnk20;  // cold
                        if ((u32)(v37 + 0x1u) == 0) {  // cold
                            self->mUnk154 = 0x0;  // cold
                        } else {  // cold
                            u64 v38 = self->mUnk50;  // cold
                            self->mUnk148 = v38;  // cold
                            u32 v39 = self->mUnk58;  // cold
                            self->mUnk150 = v39;  // cold
                            u32 v40 = (u32)self->mUnk154;  // cold
                            if (!(v40 != 0)) {  // cold
                                self->mUnk154 = 0x1;  // cold
                            }
                        }
                        m18 = r7;  // cold
                    }
                    m21 = m18;
                }
                m28 = m21;
            } else {
                self->mUnk13D = 0x0;
                u64 r8 = Fn_71002DC358(self, a1);
                u32 v41 = self->mUnk20;
                if ((u32)(v41 + 0x1u) == 0) {
                    self->mUnk154 = 0x0;
                } else {
                    u64 v42 = self->mUnk50;
                    self->mUnk148 = v42;
                    u32 v43 = self->mUnk58;
                    self->mUnk150 = v43;
                    u32 v44 = (u32)self->mUnk154;
                    if (!(v44 != 0)) {
                        self->mUnk154 = 0x1;
                    }
                }
                m28 = r8;
            }
            m35 = m28;
        } else {
            u32 v45 = self->mUnk20;
            if ((u32)(v45 + 0x1u) == 0) {
                self->mUnk154 = 0x0;
            } else {
                u64 v46 = self->mUnk50;
                self->mUnk148 = v46;
                u32 v47 = self->mUnk58;
                self->mUnk150 = v47;
                u32 v48 = (u32)self->mUnk154;
                if (!(v48 != 0)) {
                    self->mUnk154 = 0x1;
                }
            }
            m35 = r1;
        }
        m84 = m35;
    } else {
        u64 r9 = Fn_71002DC358(self, a1);
        u32 v49 = self->mUnk20;
        u64 m80;
        if ((u32)(v49 + 0x1u) != 0) {
            u32 v50 = self->mUnk158;
            u64 t16 = (u64)((u64)v50 & 0x1FFFFull);
            u64 t18 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t16];
            u64 v51 = At<u64>((void*)t18, 0x0);
            u64 v52 = At<u64>((void*)v51, 0x0);
            u64 v53 = At<u64>((void*)v52, 0x10);
            ((void (*)(u64))v53)(v51);
            u64 v54 = At<u64>((void*)v51, 0x20);
            u64 v55 = At<u64>((void*)v54, 0x38);
            u64 r11 = Fn_710009B0B8((u8*)self + 0x18, a1, v55);
            u32 v56 = (u32)self->mUnk13D;
            u64 m75;
            if (v56 != 0) {
                u32 v57 = self->mUnk15C;
                EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, v57, 0x2A7E80CCu);
                if (ent1) {
                    u64 v58 = (u64)ent1;
                    At<u8>((void*)v58, 0xE8) = 0x1;
                }
                u64 v63 = self->mUnk08;
                u32 v64 = (u32)At<u8>((void*)v63, 0x61);
                u64 m68;
                if (v64 != 0) {
                    u32 v65 = self->mUnk158;
                    u64 t23 = (u64)((u64)v65 & 0x1FFFFull);
                    u64 t25 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t23];
                    u64 v66 = At<u64>((void*)t25, 0x0);
                    u64 v67 = At<u64>((void*)v66, 0x0);
                    u64 v68 = At<u64>((void*)v67, 0x10);
                    ((void (*)(u64))v68)(v66);
                    u64 v69 = At<u64>((void*)v66, 0x30);
                    u32 v70 = (u32)At<u8>((void*)v69, 0x65);
                    u64 m61;
                    if (v70 != 0) {
                        self->mUnk13D = 0x0;
                        u64 r14 = Fn_71002DC358(self, a1);
                        u32 v71 = self->mUnk20;
                        if ((u32)(v71 + 0x1u) == 0) {
                            self->mUnk154 = 0x0;
                        } else {
                            u64 v72 = self->mUnk50;
                            self->mUnk148 = v72;
                            u32 v73 = self->mUnk58;
                            self->mUnk150 = v73;
                            u32 v74 = (u32)self->mUnk154;
                            if (!(v74 != 0)) {
                                self->mUnk154 = 0x1;
                            }
                        }
                        m61 = r14;
                    } else {
                        u32 v75 = self->mUnk158;
                        u64 t26 = (u64)((u64)v75 & 0x1FFFFull);
                        u64 t28 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t26];
                        u64 v76 = At<u64>((void*)t28, 0x0);
                        u64 v77 = At<u64>((void*)v76, 0x0);
                        u64 v78 = At<u64>((void*)v77, 0x10);
                        ((void (*)(u64))v78)(v76);
                        u32 v79 = self->mUnk158;
                        u64 t29 = (u64)((u64)v79 & 0x1FFFFull);
                        f32 v80 = At<f32>((void*)v76, 0x210);
                        u64 t31 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t29];
                        u64 v81 = At<u64>((void*)t31, 0x0);
                        u64 v82 = At<u64>((void*)v81, 0x0);
                        u64 v83 = At<u64>((void*)v82, 0x10);
                        u64 r16 = ((u64 (*)(u64))v83)(v81);
                        u64 v84 = At<u64>((void*)v81, 0x30);
                        f32 v85 = At<f32>((void*)v84, 0x4C);
                        u64 m58;
                        if (v80 < v85) {
                            m58 = r16;
                        } else {
                            self->mUnk13D = 0x0;
                            u64 r17 = Fn_71002DC358(self, a1);
                            u32 v86 = self->mUnk20;
                            if ((u32)(v86 + 0x1u) == 0) {
                                self->mUnk154 = 0x0;
                            } else {
                                u64 v87 = self->mUnk50;
                                self->mUnk148 = v87;
                                u32 v88 = self->mUnk58;
                                self->mUnk150 = v88;
                                u32 v89 = (u32)self->mUnk154;
                                if (!(v89 != 0)) {
                                    self->mUnk154 = 0x1;
                                }
                            }
                            m58 = r17;
                        }
                        m61 = m58;
                    }
                    m68 = m61;
                } else {
                    self->mUnk13D = 0x0;
                    u64 r18 = Fn_71002DC358(self, a1);
                    u32 v90 = self->mUnk20;
                    if ((u32)(v90 + 0x1u) == 0) {
                        self->mUnk154 = 0x0;
                    } else {
                        u64 v91 = self->mUnk50;
                        self->mUnk148 = v91;
                        u32 v92 = self->mUnk58;
                        self->mUnk150 = v92;
                        u32 v93 = (u32)self->mUnk154;
                        if (!(v93 != 0)) {
                            self->mUnk154 = 0x1;
                        }
                    }
                    m68 = r18;
                }
                m75 = m68;
            } else {
                u32 v94 = self->mUnk20;
                if ((u32)(v94 + 0x1u) == 0) {
                    self->mUnk154 = 0x0;
                } else {
                    u64 v95 = self->mUnk50;
                    self->mUnk148 = v95;
                    u32 v96 = self->mUnk58;
                    self->mUnk150 = v96;
                    u32 v97 = (u32)self->mUnk154;
                    if (!(v97 != 0)) {
                        self->mUnk154 = 0x1;
                    }
                }
                m75 = r11;
            }
            m80 = m75;
        } else {
            self->mUnk154 = 0x0;
            m80 = r9;
        }
        m84 = m80;
    }
    return m84;
}
