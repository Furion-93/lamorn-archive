// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
Pair2 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn_SharedPtrVector_Insert(void*, u64, u64, u64) __asm__("_ZN15SharedPtrVector6InsertEP10TSharedPtrIvElPKS1_");
Pair2 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjCCA478 {
    u8 mPad0[0x48];
    u8 mUnk48;  // 0x48
    u8 mPad49[0x7];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x38];
    u32 mUnk90;  // 0x90
    u16 mUnk94;  // 0x94
    u8 mUnk96;  // 0x96
    u8 mUnk97;  // 0x97
    u8 mUnk98;  // 0x98
    u8 mPad99[0x7];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    f32 mUnkD0;  // 0xD0
    u8 mPadD4[0x1];
    u8 mUnkD5;  // 0xD5
    u8 mUnkD6;  // 0xD6
};

void InitCCA478(ObjCCA478* self, u64 a1);

// 0x7100CCA478
void InitCCA478(ObjCCA478* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)self->mUnk48;
    u64 m11;
    u64 m12;
    if (((v0 >> 1) & 1) == 0) {
        u64 v1 = self->mUnk50;
        At<u8>((void*)v1, 0x3F) = 0x0;
        m11 = (u64)(u64)self;
        m12 = a1;
    } else {
        u64 v2 = self->mUnk50;
        u32 t0 = (u32)(v0 & 0x1u);
        At<u8>((void*)v2, 0x3F) = (u8)t0;
        u64 m4;
        u64 m5;
        if (((v0 >> 0) & 1) == 0) {
            m4 = (u64)(u64)self;
            m5 = a1;
        } else {
            u64 v3 = self->mUnk50;
            Pair2 p0 = Fn_memcpy((u8*)v3 + 0x8, (u8*)self + 0x60, 0x30);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u32 v4 = (u32)self->mUnk96;
            At<u8>((void*)v3, 0x3E) = (u8)v4;
            u32 v5 = (u32)self->mUnk94;
            At<u16>((void*)v3, 0x3C) = (u16)v5;
            u32 v6 = (u32)self->mUnk97;
            At<u8>((void*)v3, 0x40) = (u8)v6;
            u32 v7 = self->mUnk90;
            At<u32>((void*)v3, 0x38) = v7;
            u32 v8 = (u32)self->mUnk98;
            At<u8>((void*)v3, 0x41) = (u8)v8;
            m4 = r0;
            m5 = y0;
        }
        m11 = m4;
        m12 = m5;
    }
    u32 v9 = (u32)self->mUnk48;
    u64 m73;
    if (((v9 >> 1) & 1) == 0) {
        m73 = m11;
    } else {
        u64 v10 = self->mUnk50;
        u32 v11 = self->mUnkA0;
        u32 v12 = At<u32>((void*)v10, 0x48);
        u64 m49;
        if (v12 != v11) {
            u64 v13 = (u64)(s32)At<u32>((void*)v10, 0x50);
            At<u32>((void*)v10, 0x48) = v11;
            if (!((u32)v13 == 0)) {
                u64 v14 = At<u64>((void*)v10, 0x58);
                u64 t1 = (u64)&((Stride<16>*)(v14))[v13];
                u64 l0 = m11;
                u64 l1 = m12;
                u64 l2 = v14;
                for (;;) {
                    u64 v15 = At<u64>((void*)l2, 0x8);
                    u32 m15;
                    u32 t3 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m15 = t3;
                    u64 m16;
                    u64 m17;
                    if ((s32)m15 <= (s32)0x0u) {
                        u64 v16 = At<u64>((void*)l2, 0x8);
                        u64 v17 = At<u64>((void*)v16, 0x0);
                        u64 v18 = At<u64>((void*)v17, 0x8);
                        Pair2 p1 = ((Pair2 (*)(u64))v18)(v16);
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        m16 = r1;
                        m17 = y1;
                    } else {
                        m16 = l0;
                        m17 = l1;
                    }
                    if ((u64)((u64)l2 + 0x10) != t1) {
                        u64 nl0 = m16;
                        u64 nl1 = m17;
                        u64 nl2 = (u64)((u64)l2 + 0x10);
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            At<u32>((void*)v10, 0x50) = 0x0;
            u32 v19 = At<u32>((void*)v10, 0x54);
            u32 v20 = self->mUnkA8;
            u64 m42;
            u64 m44;
            u32 m43;
            if (v19 < v20) {
                u64 t6 = (u64)(s32)v20;
                u64 t7 = (u64)(t6 << 4);
                Pair2 p2 = Fn_AllocGameMemory(t7, 0x1, 0x6, 0x0);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u64 v21 = At<u64>((void*)v10, 0x58);
                u64 v22 = (u64)(s32)At<u32>((void*)v10, 0x50);
                u64 m37;
                if ((u32)v22 != 0) {
                    u64 t8 = (u64)&((Stride<16>*)(v21))[v22];
                    u64 v23 = (u64)Got_7101822E08;
                    u64 l3 = v21;
                    u64 l4 = r2;
                    for (;;) {
                        u64 v24 = At<u64>((void*)l3, 0x0);
                        At<u64>((void*)l4, 0x0) = v24;
                        u64 v25 = At<u64>((void*)l3, 0x8);
                        At<u64>((void*)l4, 0x8) = v25;
                        At<u64>((void*)l3, 0x0) = 0x0;
                        At<u64>((void*)l3, 0x8) = v23;
                        __atomic_add_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        if ((u64)((u64)l3 + 0x10) != t8) {
                            u64 nl3 = (u64)((u64)l3 + 0x10);
                            u64 nl4 = (u64)((u64)l4 + 0x10);
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v26 = At<u64>((void*)v10, 0x58);
                    u64 v27 = (u64)(s32)At<u32>((void*)v10, 0x50);
                    u64 m34;
                    if ((u32)v27 == 0) {
                        m34 = v26;
                    } else {
                        u64 t13 = (u64)&((Stride<16>*)(v26))[v27];
                        u64 l5 = v26;
                        u64 l6 = y2;
                        u64 l7 = t13;
                        for (;;) {
                            u64 v28 = At<u64>((void*)l5, 0x8);
                            u32 m26;
                            u32 t15 = __atomic_sub_fetch((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m26 = t15;
                            u64 m28;
                            u64 m30;
                            u64 m29;
                            if ((s32)m26 <= (s32)0x0u) {
                                At<u64>(frame, 0x28) = l7;
                                u64 v29 = At<u64>((void*)l5, 0x8);
                                u64 v30 = At<u64>((void*)v29, 0x0);
                                At<u64>(frame, 0x8) = l5;
                                u64 v31 = At<u64>((void*)v30, 0x8);
                                Pair2 p3 = ((Pair2 (*)(u64))v31)(v29);
                                u64 r3 = p3.x;
                                u64 y3 = p3.y;
                                u64 v32 = At<u64>(frame, 0x28);
                                u64 v33 = At<u64>(frame, 0x8);
                                m28 = v33;
                                m30 = v32;
                                m29 = y3;
                            } else {
                                m28 = l5;
                                m30 = l7;
                                m29 = l6;
                            }
                            if ((u64)((u64)m28 + 0x10) != m30) {
                                u64 nl5 = (u64)((u64)m28 + 0x10);
                                u64 nl6 = m29;
                                u64 nl7 = m30;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v34 = At<u64>((void*)v10, 0x58);
                        m34 = v34;
                    }
                    m37 = m34;
                } else {
                    m37 = v21;
                }
                Fn_71000FBF14(m37);
                At<u64>((void*)v10, 0x58) = r2;
                u64 v35 = (u64)(s32)At<u32>((void*)v10, 0x50);
                At<u32>((void*)v10, 0x54) = v20;
                u32 v36 = self->mUnkA8;
                m42 = r2;
                m44 = v35;
                m43 = v36;
            } else {
                u64 v37 = At<u64>((void*)v10, 0x58);
                m42 = v37;
                m44 = 0x0;
                m43 = v20;
            }
            u64 v38 = self->mUnkB0;
            u64 t18 = (u64)&((Stride<16>*)(m42))[m44];
            u64 t19 = (u64)(s32)m43;
            u64 r5 = Fn_SharedPtrVector_Insert((u8*)v10 + 0x50, t18, t19, v38);
            m49 = r5;
        } else {
            m49 = m11;
        }
        u64 v39 = self->mUnkB8;
        u64 v40 = self->mUnkC0;
        u64 v41 = self->mUnkC8;
        At<u64>((void*)v10, 0x68) = v40;
        At<u64>((void*)v10, 0x70) = v41;
        At<u64>((void*)v10, 0x60) = v39;
        f32 v42 = self->mUnkD0;
        At<f32>((void*)v10, 0x78) = v42;
        u32 v43 = (u32)self->mUnkD5;
        At<u8>((void*)v10, 0x7C) = (u8)v43;
        u32 v44 = (u32)self->mUnk48;
        u64 m67;
        if (((v44 >> 1) & 1) == 0) {
            m67 = m49;
        } else {
            u32 v45 = (u32)self->mUnkD6;
            u64 m61;
            if (v45 != 0) {
                u64 v46 = self->mUnk50;
                u32 v47 = (u32)At<u8>((void*)v46, 0x7D);
                u32 t20 = (u32)(v47 | v45);
                At<u8>((void*)v46, 0x7D) = (u8)t20;
                u32 v48 = (u32)self->mUnkD6;
                u64 m55;
                if (((v48 >> 0) & 1) == 0) {
                    m55 = m49;
                } else {
                    u64 r6 = ((u64 (*)(void*, void*, u64))Fn_memcpy)((u8*)v46 + 0x80, (u8*)self + 0xD8, 0x38);
                    m55 = r6;
                }
                self->mUnkD6 = 0x0;
                m61 = m55;
            } else {
                m61 = m49;
            }
            m67 = m61;
        }
        m73 = m67;
    }

}
