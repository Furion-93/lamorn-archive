// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_71002AA020(u64, u64) __asm__("Fn_71002AA020");
void Fn_71002AA494(void*, u64) __asm__("Fn_71002AA494");

struct Obj2A9C2C {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x18];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x20];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x8];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x18];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x18];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x8];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x18];
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x40];
    u32 mUnk128;  // 0x128
    u8 mUnk12C;  // 0x12C
};

struct Ret2A9C2C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret2A9C2C Fn_71002A9C2C(Obj2A9C2C* self, u8* a1) __asm__("Fn_71002A9C2C");

// 0x71002A9C2C
Ret2A9C2C Fn_71002A9C2C(Obj2A9C2C* self, u8* a1) {
    Ret2A9C2C ret;
    u64 v0 = (u64)Got_7101822E08;
    ret.mUnk00 = 0x0;
    ret.mUnk08 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 v1 = At<u32>(a1, 0xC);
    u64 m113;
    if ((u32)(v1 + 0x1u) == 0) {
        m113 = (u64)(u64)self;
    } else {
        u32 v2 = At<u32>(a1, 0x8);
        u64 m108;
        if (v2 != 0) {
            u64 m73;
            if (v2 != 0x2u) {
                u64 m38;
                if (v2 != 0x3u) {
                    u64 m4;
                    if (v2 != 0x1u) {
                        m4 = (u64)(u64)self;
                    } else {
                        u64 v3 = self->mUnk60;
                        u64 t4 = (u64)(v3 + ((u64)v1 << 4));
                        Fn_71002AA494(&ret, t4);
                        u64 v4 = ret.mUnk00;
                        u64 m2;
                        if (v4 == 0) {
                            m2 = v4;
                        } else {
                            u64 v5 = At<u64>((void*)v4, 0x0);
                            u64 v6 = At<u64>((void*)v5, 0x20);
                            u64 r1 = ((u64 (*)(u64, void*))v6)(v4, self);
                            m2 = r1;
                        }
                        At<u64>(a1, 0x8) = 0xFFFFFFFFFFFFFFFF;
                        m4 = m2;
                    }
                    m38 = m4;
                } else {
                    u64 v7 = self->mUnkC0;
                    u64 t5 = (u64)(v7 + ((u64)v1 << 4));
                    u64 v8 = ret.mUnk00;
                    u64 v9 = At<u64>((void*)t5, 0x0);
                    u64 m25;
                    u64 m22;
                    if (v8 == v9) {
                        m25 = v8;
                        m22 = (u64)(u64)self;
                    } else {
                        u64 v10 = ret.mUnk08;
                        u32 m9;
                        u32 t7 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m9 = t7;
                        u64 m14;
                        if ((s32)m9 > (s32)0x0u) {
                            m14 = (u64)(u64)self;
                        } else {
                            u64 v11 = ret.mUnk08;
                            u64 v12 = At<u64>((void*)v11, 0x0);
                            u64 v13 = At<u64>((void*)v12, 0x8);
                            u64 r2 = ((u64 (*)(u64))v13)(v11);
                            m14 = r2;
                        }
                        u64 v14 = At<u64>((void*)t5, 0x0);
                        ret.mUnk00 = v14;
                        u64 v15 = At<u64>((void*)t5, 0x8);
                        ret.mUnk08 = v15;
                        At<u64>((void*)t5, 0x0) = 0x0;
                        At<u64>((void*)t5, 0x8) = v0;
                        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v16 = ret.mUnk00;
                        m25 = v16;
                        m22 = m14;
                    }
                    u64 m35;
                    if (m25 == 0) {
                        m35 = m22;
                    } else {
                        u64 v17 = At<u64>((void*)m25, 0x0);
                        u64 v18 = At<u64>((void*)v17, 0x20);
                        u64 r3 = ((u64 (*)(u64, void*))v18)(m25, self);
                        u64 v19 = (u64)(s16)At<u16>((void*)m25, 0x30);
                        if (!((u64)(v19 + 0x1ull) == 0)) {
                            u64 v20 = self->mUnkE0;
                            u64 t14 = (u64)(v20 + (v19 << 4));
                            u64 v21 = At<u64>((void*)t14, 0x8);
                            u64 v22 = At<u64>((void*)v21, 0x0);
                            if (!(v22 != m25)) {
                                u64 v23 = At<u64>((void*)m25, 0x10);
                                At<u64>((void*)v21, 0x0) = v23;
                            }
                            u64 v24 = At<u64>((void*)v21, 0x8);
                            if (!(v24 != m25)) {
                                u64 v25 = At<u64>((void*)m25, 0x8);
                                At<u64>((void*)v21, 0x8) = v25;
                            }
                            u64 v26 = At<u64>((void*)v21, 0x10);
                            At<void*>((void*)v21, 0x10) = (u8*)v26 - 0x1;
                            u64 v27 = At<u64>((void*)m25, 0x8);
                            if (!(v27 == 0)) {
                                u64 v28 = At<u64>((void*)m25, 0x10);
                                At<u64>((void*)v27, 0x10) = v28;
                            }
                            u64 v29 = At<u64>((void*)m25, 0x10);
                            if (!(v29 == 0)) {
                                u64 v30 = At<u64>((void*)m25, 0x8);
                                At<u64>((void*)v29, 0x8) = v30;
                            }
                            At<u64>((void*)m25, 0x8) = 0x0;
                            At<u64>((void*)m25, 0x10) = 0x0;
                            At<u16>((void*)m25, 0x30) = 0xFFFF;
                        }
                        m35 = r3;
                    }
                    At<u64>(a1, 0x8) = 0xFFFFFFFFFFFFFFFF;
                    m38 = m35;
                }
                m73 = m38;
            } else {
                u64 v31 = self->mUnk70;
                u64 t15 = (u64)(v31 + ((u64)v1 << 4));
                u64 v32 = ret.mUnk00;
                u64 v33 = At<u64>((void*)t15, 0x0);
                u64 m59;
                u64 m56;
                if (v32 == v33) {
                    m59 = v32;
                    m56 = (u64)(u64)self;
                } else {
                    u64 v34 = ret.mUnk08;
                    u32 m43;
                    u32 t17 = __atomic_sub_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m43 = t17;
                    u64 m48;
                    if ((s32)m43 > (s32)0x0u) {
                        m48 = (u64)(u64)self;
                    } else {
                        u64 v35 = ret.mUnk08;
                        u64 v36 = At<u64>((void*)v35, 0x0);
                        u64 v37 = At<u64>((void*)v36, 0x8);
                        u64 r4 = ((u64 (*)(u64))v37)(v35);
                        m48 = r4;
                    }
                    u64 v38 = At<u64>((void*)t15, 0x0);
                    ret.mUnk00 = v38;
                    u64 v39 = At<u64>((void*)t15, 0x8);
                    ret.mUnk08 = v39;
                    At<u64>((void*)t15, 0x0) = 0x0;
                    At<u64>((void*)t15, 0x8) = v0;
                    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v40 = ret.mUnk00;
                    m59 = v40;
                    m56 = m48;
                }
                u64 m69;
                if (m59 == 0) {
                    m69 = m56;
                } else {
                    u32 v41 = (u32)At<u16>((void*)m59, 0x30);
                    u32 t24 = (u32)((v41 >> 1) & 0x1);
                    u64 v42 = self->mUnkB0;
                    u64 r5 = Fn_71002AA020(v42, (u64)t24);
                    if (((v41 >> 1) & 1) != 0) {
                        u32 v43 = self->mUnk128;
                        u32 t25 = (u32)(v43 + 0x1u);
                        self->mUnk128 = t25;
                        self->mUnk12C = 0x1;
                    }
                    u64 v44 = (u64)(s16)At<u16>((void*)m59, 0x2E);
                    if (!((u64)(v44 + 0x1ull) == 0)) {
                        u64 v45 = self->mUnk90;
                        u64 t26 = (u64)(v45 + (v44 << 4));
                        u64 v46 = At<u64>((void*)t26, 0x8);
                        u64 v47 = At<u64>((void*)v46, 0x0);
                        if (!(v47 != m59)) {
                            u64 v48 = At<u64>((void*)m59, 0x10);
                            At<u64>((void*)v46, 0x0) = v48;
                        }
                        u64 v49 = At<u64>((void*)v46, 0x8);
                        if (!(v49 != m59)) {
                            u64 v50 = At<u64>((void*)m59, 0x8);
                            At<u64>((void*)v46, 0x8) = v50;
                        }
                        u64 v51 = At<u64>((void*)v46, 0x10);
                        At<void*>((void*)v46, 0x10) = (u8*)v51 - 0x1;
                        u64 v52 = At<u64>((void*)m59, 0x8);
                        if (v52 != 0) {
                            u64 v53 = At<u64>((void*)m59, 0x10);
                            At<u64>((void*)v52, 0x10) = v53;
                        }
                        u64 v54 = At<u64>((void*)m59, 0x10);
                        if (!(v54 == 0)) {
                            u64 v55 = At<u64>((void*)m59, 0x8);
                            At<u64>((void*)v54, 0x8) = v55;
                        }
                        At<u64>((void*)m59, 0x8) = 0x0;
                        At<u64>((void*)m59, 0x10) = 0x0;
                        At<u16>((void*)m59, 0x2E) = 0xFFFF;
                    }
                    m69 = r5;
                }
                At<u64>(a1, 0x8) = 0xFFFFFFFFFFFFFFFF;
                m73 = m69;
            }
            m108 = m73;
        } else {
            u64 v56 = self->mUnk18;
            u64 t27 = (u64)(v56 + ((u64)v1 << 4));
            u64 v57 = ret.mUnk00;
            u64 v58 = At<u64>((void*)t27, 0x0);
            u64 m95;
            u64 m92;
            if (v57 == v58) {
                m95 = v57;
                m92 = (u64)(u64)self;
            } else {
                u64 v59 = ret.mUnk08;
                u32 m79;
                u32 t29 = __atomic_sub_fetch((u32*)((u8*)v59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m79 = t29;
                u64 m84;
                if ((s32)m79 > (s32)0x0u) {
                    m84 = (u64)(u64)self;
                } else {
                    u64 v60 = ret.mUnk08;
                    u64 v61 = At<u64>((void*)v60, 0x0);
                    u64 v62 = At<u64>((void*)v61, 0x8);
                    u64 r6 = ((u64 (*)(u64))v62)(v60);
                    m84 = r6;
                }
                u64 v63 = At<u64>((void*)t27, 0x0);
                ret.mUnk00 = v63;
                u64 v64 = At<u64>((void*)t27, 0x8);
                ret.mUnk08 = v64;
                At<u64>((void*)t27, 0x0) = 0x0;
                At<u64>((void*)t27, 0x8) = v0;
                __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v65 = ret.mUnk00;
                m95 = v65;
                m92 = m84;
            }
            u64 m105;
            if (m95 == 0) {
                m105 = m92;
            } else {
                u64 v66 = At<u64>((void*)m95, 0x0);
                u64 v67 = At<u64>((void*)v66, 0x20);
                u64 r7 = ((u64 (*)(u64, void*))v67)(m95, self);
                u64 v68 = (u64)(s16)At<u16>((void*)m95, 0x32);
                if (!((u64)(v68 + 0x1ull) == 0)) {
                    u64 v69 = self->mUnk38;
                    u64 t36 = (u64)(v69 + (v68 << 4));
                    u64 v70 = At<u64>((void*)t36, 0x8);
                    u64 v71 = At<u64>((void*)v70, 0x0);
                    if (!(v71 != m95)) {
                        u64 v72 = At<u64>((void*)m95, 0x10);
                        At<u64>((void*)v70, 0x0) = v72;
                    }
                    u64 v73 = At<u64>((void*)v70, 0x8);
                    if (v73 == m95) {
                        u64 v74 = At<u64>((void*)m95, 0x8);
                        At<u64>((void*)v70, 0x8) = v74;
                    }
                    u64 v75 = At<u64>((void*)v70, 0x10);
                    At<void*>((void*)v70, 0x10) = (u8*)v75 - 0x1;
                    u64 v76 = At<u64>((void*)m95, 0x8);
                    if (!(v76 == 0)) {
                        u64 v77 = At<u64>((void*)m95, 0x10);
                        At<u64>((void*)v76, 0x10) = v77;
                    }
                    u64 v78 = At<u64>((void*)m95, 0x10);
                    if (!(v78 == 0)) {
                        u64 v79 = At<u64>((void*)m95, 0x8);
                        At<u64>((void*)v78, 0x8) = v79;
                    }
                    At<u64>((void*)m95, 0x8) = 0x0;
                    At<u64>((void*)m95, 0x10) = 0x0;
                    At<u16>((void*)m95, 0x32) = 0xFFFF;
                }
                m105 = r7;
            }
            At<u64>(a1, 0x8) = 0xFFFFFFFFFFFFFFFF;
            m108 = m105;
        }
        m113 = m108;
    }
    return ret;
}
