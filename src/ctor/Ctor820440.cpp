// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_7100BEFAD8[] __asm__("g_7100BEFAD8");
u64 Fn_71005DD790(u64) __asm__("Fn_71005DD790");
u64 Fn_7100820550(void*, u64, f32, f32, f32, f32) __asm__("Fn_7100820550");
Result Fn_7100820560(void*, u64, void*) __asm__("Fn_7100820560") NOCAPTURE;
u64 Fn_7100820570(u64) __asm__("Fn_7100820570");
u64 Fn_71008208A8(void*, u64) __asm__("Fn_71008208A8");
u64 Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj820440 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
};

u64 Fn_7100820440(Obj820440* self, u8* a1) __asm__("Fn_7100820440");

// 0x7100820440
u64 Fn_7100820440(Obj820440* self, u8* a1) {
    alignas(8) u8 loc8[0x28];
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x19);
    u64 m122;
    if (v1 == 0) {
        u32 v2 = self->mUnk48;
        u64 m54;
        if (v2 != 0) {
            u64 r0 = Fn_71008208A8(a1, (u64)v2);
            u64 m40;
            if ((u32)r0 == 0x2u) {
                self->mUnk48 = 0x0;
                f32 v3 = self->mUnk38;
                f32 v4 = self->mUnk3C;
                f32 v5 = self->mUnk40;
                f32 v6 = self->mUnk44;
                u64 r1 = Fn_7100820550(a1, 0x0, v3, v4, v5, v6);
                self->mUnk48 = (u32)r1;
                At<void*>(loc8, 0x0) = self;
                At<void*>(loc8, 0x8) = G_7100BEFAD8;
                At<u64>(loc8, 0x10) = 0x0;
                At<u64>(loc8, 0x18) = 0x0;
                new ((loc8 + 0x20)) Result(Fn_7100820560(a1, (u64)(u32)r1, (loc8 + 0x0)));
                u64 v7 = At<u64>(loc8, 0x20);
                At<u64>(loc8, 0x20) = 0x0;
                u64 v8 = self->mUnk50;
                if (v8 != v7) {
                    self->mUnk50 = v7;
                    if (!(v8 == 0)) {
                        u64 v9 = At<u64>((void*)v8, 0x0);
                        u64 v10 = At<u64>((void*)v9, 0x8);
                        ((void (*)(u64))v10)(v8);
                        u64 v11 = At<u64>(loc8, 0x20);
                        if (!(v11 == 0)) {
                            At<u64>(loc8, 0x20) = 0x0;
                            u64 v12 = At<u64>((void*)v11, 0x0);
                            u64 v13 = At<u64>((void*)v12, 0x8);
                            ((void (*)(u64))v13)(v11);
                        }
                    }
                }
                u64 r5 = Fn_CEntityComponent_SendState(self, 0x63A0343D, a1);
                m40 = r5;
            } else {
                u64 m34;
                if ((u32)((u32)r0 + 0x1u) != 0) {
                    u32 v14 = self->mUnk48;
                    u64 m20;
                    if (v14 != 0) {
                        m20 = r0;
                    } else {
                        f32 v15 = self->mUnk38;
                        f32 v16 = self->mUnk3C;
                        f32 v17 = self->mUnk40;
                        f32 v18 = self->mUnk44;
                        u64 r6 = Fn_7100820550(a1, 0x0, v15, v16, v17, v18);
                        self->mUnk48 = (u32)r6;
                        At<void*>(loc8, 0x0) = self;
                        At<void*>(loc8, 0x8) = G_7100BEFAD8;
                        At<u64>(loc8, 0x10) = 0x0;
                        At<u64>(loc8, 0x18) = 0x0;
                        new ((loc8 + 0x20)) Result(Fn_7100820560(a1, (u64)(u32)r6, (loc8 + 0x0)));
                        u64 v19 = At<u64>(loc8, 0x20);
                        At<u64>(loc8, 0x20) = 0x0;
                        u64 v20 = self->mUnk50;
                        if (v20 != v19) {
                            self->mUnk50 = v19;
                            if (!(v20 == 0)) {
                                u64 v21 = At<u64>((void*)v20, 0x0);
                                u64 v22 = At<u64>((void*)v21, 0x8);
                                ((void (*)(u64))v22)(v20);
                                u64 v23 = At<u64>(loc8, 0x20);
                                if (!(v23 == 0)) {
                                    At<u64>(loc8, 0x20) = 0x0;
                                    u64 v24 = At<u64>((void*)v23, 0x0);
                                    u64 v25 = At<u64>((void*)v24, 0x8);
                                    ((void (*)(u64))v25)(v23);
                                }
                            }
                        }
                        u64 r10 = Fn_CEntityComponent_SendState(self, 0x63A0343D, a1);
                        m20 = r10;
                    }
                    m34 = m20;
                } else {
                    self->mUnk48 = 0x0;
                    f32 v26 = self->mUnk38;
                    f32 v27 = self->mUnk3C;
                    f32 v28 = self->mUnk40;
                    f32 v29 = self->mUnk44;
                    u64 r11 = Fn_7100820550(a1, 0x0, v26, v27, v28, v29);
                    self->mUnk48 = (u32)r11;
                    At<void*>(loc8, 0x0) = self;
                    At<void*>(loc8, 0x8) = G_7100BEFAD8;
                    At<u64>(loc8, 0x10) = 0x0;
                    At<u64>(loc8, 0x18) = 0x0;
                    new ((loc8 + 0x20)) Result(Fn_7100820560(a1, (u64)(u32)r11, (loc8 + 0x0)));
                    u64 v30 = At<u64>(loc8, 0x20);
                    At<u64>(loc8, 0x20) = 0x0;
                    u64 v31 = self->mUnk50;
                    if (v31 != v30) {
                        self->mUnk50 = v30;
                        if (!(v31 == 0)) {
                            u64 v32 = At<u64>((void*)v31, 0x0);
                            u64 v33 = At<u64>((void*)v32, 0x8);
                            ((void (*)(u64))v33)(v31);
                            u64 v34 = At<u64>(loc8, 0x20);
                            if (!(v34 == 0)) {
                                At<u64>(loc8, 0x20) = 0x0;
                                u64 v35 = At<u64>((void*)v34, 0x0);
                                u64 v36 = At<u64>((void*)v35, 0x8);
                                ((void (*)(u64))v36)(v34);
                            }
                        }
                    }
                    u64 r15 = Fn_CEntityComponent_SendState(self, 0x63A0343D, a1);
                    m34 = r15;
                }
                m40 = m34;
            }
            m54 = m40;
        } else {
            f32 v37 = self->mUnk38;
            f32 v38 = self->mUnk3C;
            f32 v39 = self->mUnk40;
            f32 v40 = self->mUnk44;
            u64 r16 = Fn_7100820550(a1, (u64)v2, v37, v38, v39, v40);
            self->mUnk48 = (u32)r16;
            At<void*>(loc8, 0x0) = self;
            At<void*>(loc8, 0x8) = G_7100BEFAD8;
            At<u64>(loc8, 0x10) = 0x0;
            At<u64>(loc8, 0x18) = 0x0;
            new ((loc8 + 0x20)) Result(Fn_7100820560(a1, (u64)(u32)r16, (loc8 + 0x0)));
            u64 v41 = At<u64>(loc8, 0x20);
            At<u64>(loc8, 0x20) = 0x0;
            u64 v42 = self->mUnk50;
            if (v42 != v41) {
                self->mUnk50 = v41;
                if (!(v42 == 0)) {
                    u64 v43 = At<u64>((void*)v42, 0x0);
                    u64 v44 = At<u64>((void*)v43, 0x8);
                    ((void (*)(u64))v44)(v42);
                    u64 v45 = At<u64>(loc8, 0x20);
                    if (!(v45 == 0)) {
                        At<u64>(loc8, 0x20) = 0x0;
                        u64 v46 = At<u64>((void*)v45, 0x0);
                        u64 v47 = At<u64>((void*)v46, 0x8);
                        ((void (*)(u64))v47)(v45);
                    }
                }
            }
            u64 r20 = Fn_CEntityComponent_SendState(self, 0x63A0343D, a1);
            m54 = r20;
        }
        m122 = m54;
    } else {
        u64 t0 = (u64)(a1) + 0x6F0298ull;
        u64 v48 = At<u64>((void*)t0, 0x0);
        u64 r21 = Fn_71005DD790(v48);
        u64 r22 = Fn_7100820570(r21);
        u64 m116;
        if ((((u32)r22 >> 0) & 1) != 0) {
            m116 = r22;
        } else {
            u32 v49 = self->mUnk48;
            u64 m110;
            if (v49 != 0) {
                u64 r23 = Fn_71008208A8(a1, (u64)v49);
                u64 m96;
                if ((u32)r23 == 0x2u) {
                    self->mUnk48 = 0x0;
                    f32 v50 = self->mUnk38;
                    f32 v51 = self->mUnk3C;
                    f32 v52 = self->mUnk40;
                    f32 v53 = self->mUnk44;
                    u64 r24 = Fn_7100820550(a1, 0x0, v50, v51, v52, v53);
                    self->mUnk48 = (u32)r24;
                    At<void*>(loc8, 0x0) = self;
                    At<void*>(loc8, 0x8) = G_7100BEFAD8;
                    At<u64>(loc8, 0x10) = 0x0;
                    At<u64>(loc8, 0x18) = 0x0;
                    new ((loc8 + 0x20)) Result(Fn_7100820560(a1, (u64)(u32)r24, (loc8 + 0x0)));
                    u64 v54 = At<u64>(loc8, 0x20);
                    At<u64>(loc8, 0x20) = 0x0;
                    u64 v55 = self->mUnk50;
                    if (v55 != v54) {
                        self->mUnk50 = v54;
                        if (!(v55 == 0)) {
                            u64 v56 = At<u64>((void*)v55, 0x0);
                            u64 v57 = At<u64>((void*)v56, 0x8);
                            ((void (*)(u64))v57)(v55);
                            u64 v58 = At<u64>(loc8, 0x20);
                            if (!(v58 == 0)) {
                                At<u64>(loc8, 0x20) = 0x0;
                                u64 v59 = At<u64>((void*)v58, 0x0);
                                u64 v60 = At<u64>((void*)v59, 0x8);
                                ((void (*)(u64))v60)(v58);
                            }
                        }
                    }
                    u64 r28 = Fn_CEntityComponent_SendState(self, 0x63A0343D, a1);
                    m96 = r28;
                } else {
                    u64 m90;
                    if ((u32)((u32)r23 + 0x1u) != 0) {
                        u32 v61 = self->mUnk48;
                        u64 m76;
                        if (v61 != 0) {
                            m76 = r23;
                        } else {
                            f32 v62 = self->mUnk38;
                            f32 v63 = self->mUnk3C;
                            f32 v64 = self->mUnk40;
                            f32 v65 = self->mUnk44;
                            u64 r29 = Fn_7100820550(a1, 0x0, v62, v63, v64, v65);
                            self->mUnk48 = (u32)r29;
                            At<void*>(loc8, 0x0) = self;
                            At<void*>(loc8, 0x8) = G_7100BEFAD8;
                            At<u64>(loc8, 0x10) = 0x0;
                            At<u64>(loc8, 0x18) = 0x0;
                            new ((loc8 + 0x20)) Result(Fn_7100820560(a1, (u64)(u32)r29, (loc8 + 0x0)));
                            u64 v66 = At<u64>(loc8, 0x20);
                            At<u64>(loc8, 0x20) = 0x0;
                            u64 v67 = self->mUnk50;
                            if (v67 != v66) {
                                self->mUnk50 = v66;
                                if (!(v67 == 0)) {
                                    u64 v68 = At<u64>((void*)v67, 0x0);
                                    u64 v69 = At<u64>((void*)v68, 0x8);
                                    ((void (*)(u64))v69)(v67);
                                    u64 v70 = At<u64>(loc8, 0x20);
                                    if (!(v70 == 0)) {
                                        At<u64>(loc8, 0x20) = 0x0;
                                        u64 v71 = At<u64>((void*)v70, 0x0);
                                        u64 v72 = At<u64>((void*)v71, 0x8);
                                        ((void (*)(u64))v72)(v70);
                                    }
                                }
                            }
                            u64 r33 = Fn_CEntityComponent_SendState(self, 0x63A0343D, a1);
                            m76 = r33;
                        }
                        m90 = m76;
                    } else {
                        self->mUnk48 = 0x0;
                        f32 v73 = self->mUnk38;
                        f32 v74 = self->mUnk3C;
                        f32 v75 = self->mUnk40;
                        f32 v76 = self->mUnk44;
                        u64 r34 = Fn_7100820550(a1, 0x0, v73, v74, v75, v76);
                        self->mUnk48 = (u32)r34;
                        At<void*>(loc8, 0x0) = self;
                        At<void*>(loc8, 0x8) = G_7100BEFAD8;
                        At<u64>(loc8, 0x10) = 0x0;
                        At<u64>(loc8, 0x18) = 0x0;
                        new ((loc8 + 0x20)) Result(Fn_7100820560(a1, (u64)(u32)r34, (loc8 + 0x0)));
                        u64 v77 = At<u64>(loc8, 0x20);
                        At<u64>(loc8, 0x20) = 0x0;
                        u64 v78 = self->mUnk50;
                        if (v78 != v77) {
                            self->mUnk50 = v77;
                            if (!(v78 == 0)) {
                                u64 v79 = At<u64>((void*)v78, 0x0);
                                u64 v80 = At<u64>((void*)v79, 0x8);
                                ((void (*)(u64))v80)(v78);
                                u64 v81 = At<u64>(loc8, 0x20);
                                if (!(v81 == 0)) {
                                    At<u64>(loc8, 0x20) = 0x0;
                                    u64 v82 = At<u64>((void*)v81, 0x0);
                                    u64 v83 = At<u64>((void*)v82, 0x8);
                                    ((void (*)(u64))v83)(v81);
                                }
                            }
                        }
                        u64 r38 = Fn_CEntityComponent_SendState(self, 0x63A0343D, a1);
                        m90 = r38;
                    }
                    m96 = m90;
                }
                m110 = m96;
            } else {
                f32 v84 = self->mUnk38;
                f32 v85 = self->mUnk3C;
                f32 v86 = self->mUnk40;
                f32 v87 = self->mUnk44;
                u64 r39 = Fn_7100820550(a1, (u64)v49, v84, v85, v86, v87);
                self->mUnk48 = (u32)r39;
                At<void*>(loc8, 0x0) = self;
                At<void*>(loc8, 0x8) = G_7100BEFAD8;
                At<u64>(loc8, 0x10) = 0x0;
                At<u64>(loc8, 0x18) = 0x0;
                new ((loc8 + 0x20)) Result(Fn_7100820560(a1, (u64)(u32)r39, (loc8 + 0x0)));
                u64 v88 = At<u64>(loc8, 0x20);
                At<u64>(loc8, 0x20) = 0x0;
                u64 v89 = self->mUnk50;
                if (v89 != v88) {
                    self->mUnk50 = v88;
                    if (!(v89 == 0)) {
                        u64 v90 = At<u64>((void*)v89, 0x0);
                        u64 v91 = At<u64>((void*)v90, 0x8);
                        ((void (*)(u64))v91)(v89);
                        u64 v92 = At<u64>(loc8, 0x20);
                        if (!(v92 == 0)) {
                            At<u64>(loc8, 0x20) = 0x0;
                            u64 v93 = At<u64>((void*)v92, 0x0);
                            u64 v94 = At<u64>((void*)v93, 0x8);
                            ((void (*)(u64))v94)(v92);
                        }
                    }
                }
                u64 r43 = Fn_CEntityComponent_SendState(self, 0x63A0343D, a1);
                m110 = r43;
            }
            m116 = m110;
        }
        m122 = m116;
    }
    return m122;
}
