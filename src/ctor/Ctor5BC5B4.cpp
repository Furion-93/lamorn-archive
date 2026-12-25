// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71005BCDFC(u64, u64) __asm__("Fn_71005BCDFC");
Pair2 Fn_71005BCEE0(void*, void*, void*) __asm__("Fn_71005BCEE0");
Pair2 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_ReadBool(void*, void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
Pair2 Fn_ReadByteFlags(void*, void*) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
Pair2 Fn_ReadProperties005BC980(u64, void*, void*) __asm__("_Z22ReadProperties005BC980P18Properties005BC980R12CInputStream");
Pair2 Fn_ReadProperties5BCFB0(void*, void*, void*) __asm__("_Z20ReadProperties5BCFB0P16Properties5BCFB0R12CInputStreamRK14LooseDataScope");

struct Obj5BC5B4 {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
};

u64 Fn_71005BC5B4(Obj5BC5B4* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71005BC5B4");

// 0x71005BC5B4
u64 Fn_71005BC5B4(Obj5BC5B4* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x20) = 0x0;
    u32 m6;
    u64 m4;
    u64 m5;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);  // cold
        u64 r0 = p0.x;  // cold
        u64 y0 = p0.y;  // cold
        u32 v1 = (u32)At<u16>(frame, 0x20);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
        m5 = y0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
        m5 = (u64)(u64)a1;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u64 m75;
    if (t2 == 0) {
        m75 = m4;
    } else {
        At<void*>(frame, 0x0) = (frame + 0x30);
        At<void*>(frame, 0x8) = (u8*)self + 0x40;
        u64 m67;
        u64 l0 = m4;
        u64 l1 = m5;
        u64 l2 = 0x15A54A50;
        u64 l3 = 0x0;
        u64 l4 = 0x35A228BB;
        u64 l5 = 0x33710194;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x20) = 0x0;
            u32 m9;
            u64 m7;
            u64 m8;
            if (v7 == 0) {
                Pair2 p1 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);  // warm 1
                u64 r1 = p1.x;  // warm 1
                u64 y1 = p1.y;  // warm 1
                u32 v8 = At<u32>(frame, 0x20);  // warm 1
                m9 = v8;  // warm 1
                m7 = r1;  // warm 1
                m8 = y1;  // warm 1
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m9 = v11;
                m7 = l0;
                m8 = l1;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m10;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m9) >> 24 | ((u32)(m9) >> 8 & 0xFF00) | ((u32)(m9) << 8 & 0xFF0000) | (u32)(m9) << 24);  // cold
                m10 = t4;  // cold
            } else {
                m10 = m9;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x20) = 0x0;
            u32 m13;
            u32 m14;
            u64 m11;
            u64 m12;
            if (v14 == 0) {
                Pair2 p2 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);  // warm 1
                u64 r2 = p2.x;  // warm 1
                u64 y2 = p2.y;  // warm 1
                u32 v15 = (u32)At<u16>(frame, 0x20);  // warm 1
                u32 v16 = At<u32>(a1, 0x38);  // warm 1
                m13 = v16;  // warm 1
                m14 = v15;  // warm 1
                m11 = r2;  // warm 1
                m12 = y2;  // warm 1
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m13 = v13;
                m14 = v19;
                m11 = m7;
                m12 = m8;
            }
            u32 m15;
            if (m13 == 0) {
                u32 t6 = (u32)(u32)(((m14 >> 8) & 0x00FF00FF) | ((m14 & 0x00FF00FF) << 8));  // warm 1
                m15 = t6;  // warm 1
            } else {
                m15 = m14;
            }
            u64 m60;
            u64 m61;
            u64 m63;
            u64 m65;
            u64 m66;
            if ((s32)m10 <= (s32)(u32)l5) {
                u64 m20;
                u64 m21;
                if (m10 != (u32)l2) {
                    u64 m18;
                    u64 m19;
                    if (m10 != 0x23CF5B1Au) {
                        u64 m16;  // warm 1
                        u64 m17;  // warm 1
                        if (m10 != 0x8751F366u) {  // warm 1
                            Pair2 p3 = Fn_CInputStream_Skip(a1, (u64)m15);  // warm 1
                            u64 r3 = p3.x;  // warm 1
                            u64 y3 = p3.y;  // warm 1
                            m16 = r3;  // warm 1
                            m17 = y3;  // warm 1
                        } else {
                            Pair2 p4 = Fn_ReadBool((u8*)self + 0x64, a1, a2);  // warm 1
                            u64 r4 = p4.x;  // warm 1
                            u64 y4 = p4.y;  // warm 1
                            m16 = r4;  // warm 1
                            m17 = y4;  // warm 1
                        }
                        m18 = m16;  // warm 1
                        m19 = m17;  // warm 1
                    } else {
                        Pair2 p5 = Fn_71005BCEE0((u8*)self + 0x20, a1, a2);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        m18 = r5;
                        m19 = y5;
                    }
                    m20 = m18;
                    m21 = m19;
                } else {
                    Pair2 p6 = Fn_ReadByteFlags((frame + 0x20), a1);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    u32 v21 = At<u32>(frame, 0x20);
                    self->mUnk60 = v21;
                    m20 = r6;
                    m21 = y6;
                }
                m60 = m20;
                m61 = m21;
                m63 = l2;
                m65 = l4;
                m66 = l5;
            } else {
                u64 m53;
                u64 m54;
                u64 m56;
                u64 m58;
                u64 m59;
                if (m10 == (u32)l4) {
                    u32 v22 = self->mUnk50;
                    u32 v23 = (u32)At<u8>(a1, 0x29);
                    At<u32>(frame, 0x20) = 0x0;
                    u32 m25;
                    u32 m24;
                    u64 m22;
                    u64 m23;
                    if (v23 == 0) {
                        Pair2 p7 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);  // warm 1
                        u64 r7 = p7.x;  // warm 1
                        u64 y7 = p7.y;  // warm 1
                        u32 v24 = At<u32>(frame, 0x20);  // warm 1
                        u32 v25 = At<u32>(a1, 0x38);  // warm 1
                        m25 = v25;  // warm 1
                        m24 = v24;  // warm 1
                        m22 = r7;  // warm 1
                        m23 = y7;  // warm 1
                    } else {
                        u64 v26 = At<u64>(a1, 0x20);
                        u64 v27 = At<u64>(a1, 0x8);
                        u64 t7 = (u64)((u8*)v26) + v27;
                        u32 v28 = At<u32>((void*)t7, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v27 + 0x4;
                        u64 v29 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v29 + 0x4;
                        m25 = m13;
                        m24 = v28;
                        m22 = m11;
                        m23 = m12;
                    }
                    u32 m26;
                    if (m25 == 0) {
                        u32 t8 = (u32)((u32)(m24) >> 24 | ((u32)(m24) >> 8 & 0xFF00) | ((u32)(m24) << 8 & 0xFF0000) | (u32)(m24) << 24);  // cold
                        m26 = t8;  // cold
                    } else {
                        m26 = m24;
                    }
                    u64 m35;
                    u64 m36;
                    void* m37;
                    if (m26 == v22) {
                        m35 = m22;
                        m36 = m23;
                        m37 = a2;
                    } else {
                        u64 v30 = At<u64>(a2, 0x0);
                        At<u64>(frame, 0x10) = v30;
                        At<void*>(frame, 0x18) = (frame + 0x10);
                        u64 v31 = At<u64>(frame, 0x8);
                        At<u64>(frame, 0x20) = v30;
                        At<u64>(frame, 0x28) = 0x0;
                        u64 v32 = At<u64>(frame, 0x0);
                        At<u64>((void*)v32, 0x0) = 0x0;
                        At<u64>((void*)v32, 0x8) = 0x0;
                        if (!((u64)(u64)((frame + 0x20)) == v31)) {
                            u64 v33 = self->mUnk58;
                            self->mUnk50 = 0x0;
                            u64 v34 = self->mUnk48;
                            if (v34 != v33) {
                                Fn_Free(v33);
                                u64 v35 = At<u64>(frame, 0x20);
                                u64 v36 = At<u64>(frame, 0x28);
                                self->mUnk40 = v35;
                                self->mUnk48 = 0x0;
                                if (v36 == 0) {
                                    At<void*>(frame, 0x28) = (frame + 0x20);
                                } else {
                                    u64 m27;
                                    if (v36 == (u64)(u64)((frame + 0x20))) {
                                        u64 v37 = At<u64>(frame, 0x8);  // warm 1
                                        m27 = v37;  // warm 1
                                    } else {
                                        At<void*>(frame, 0x28) = (frame + 0x20);
                                        m27 = v36;
                                    }
                                    self->mUnk48 = m27;
                                }
                            } else {
                                self->mUnk40 = v30;
                                self->mUnk48 = 0x0;
                                At<void*>(frame, 0x28) = (frame + 0x20);
                            }
                            u32 v38 = At<u32>(frame, 0x30);
                            u32 v39 = At<u32>(frame, 0x34);
                            self->mUnk50 = v38;
                            self->mUnk54 = v39;
                            u64 v40 = At<u64>(frame, 0x38);
                            self->mUnk58 = v40;
                            u64 v41 = At<u64>(frame, 0x0);
                            At<u64>((void*)v41, 0x0) = 0x0;
                            At<u64>((void*)v41, 0x8) = 0x0;
                            Fn_Free(0x0);
                        }
                        u64 v42 = At<u64>(frame, 0x8);
                        self->mUnk50 = 0x0;
                        Pair2 p10 = Fn_71005BCDFC(v42, (u64)m26);
                        u64 r10 = p10.x;
                        u64 y10 = p10.y;
                        m35 = r10;
                        m36 = y10;
                        m37 = a2;
                    }
                    u64 m48;
                    u64 m49;
                    if (m26 == 0) {
                        m48 = m35;
                        m49 = m36;
                    } else {
                        u64 m45;
                        u64 m46;
                        u64 l6 = m35;
                        u64 l7 = m36;
                        u64 l8 = (u64)m26;
                        for (;;) {
                            u32 v43 = self->mUnk50;
                            u32 v44 = self->mUnk54;
                            u32 m40;
                            if ((s32)v43 >= (s32)v44) {
                                u64 v45 = At<u64>(frame, 0x8);  // warm 1
                                u32 t9 = (u32)(v44 << 1);  // warm 1
                                u32 t10 = (u32)((v44 == 0x0u) ? 0x4u : t9);  // warm 1
                                u64 t11 = (u64)(s32)t10;  // warm 1
                                Fn_71005BCDFC(v45, t11);  // warm 1
                                u32 v46 = self->mUnk50;  // warm 1
                                m40 = v46;  // warm 1
                            } else {
                                m40 = v43;
                            }
                            u64 v47 = self->mUnk58;
                            u32 t12 = (u32)(m40 + 0x1u);
                            self->mUnk50 = t12;
                            u64 t13 = (u64)((u8*)v47) + ((u64)(s32)m40 << 3);
                            At<u64>((void*)t13, 0x0) = 0x100000003;
                            u64 v48 = self->mUnk58;
                            u64 v49 = (u64)(s32)self->mUnk50;
                            u64 t14 = (u64)(v48 + (v49 << 3));
                            u64 t15 = (u64)(t14 - 0x8ull);
                            Pair2 p12 = Fn_ReadProperties005BC980(t15, a1, m37);
                            u64 r12 = p12.x;
                            u64 y12 = p12.y;
                            u32 t16 = (u32)((u32)l8 - 0x1u);
                            if ((u32)l8 != 0x1u) {
                                u64 nl6 = r12;
                                u64 nl7 = y12;
                                u64 nl8 = (u64)t16;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                m45 = r12;
                                m46 = y12;
                                break;
                            }
                        }
                        m48 = m45;
                        m49 = m46;
                    }
                    m53 = m48;
                    m54 = m49;
                    m56 = (u64)(u32)l2;
                    m58 = 0x35A228BB;
                    m59 = (u64)(u32)l5;
                } else {
                    u64 m51;
                    u64 m52;
                    if (m10 != 0x33710195u) {
                        Pair2 p13 = Fn_CInputStream_Skip(a1, (u64)m15);  // warm 1
                        u64 r13 = p13.x;  // warm 1
                        u64 y13 = p13.y;  // warm 1
                        m51 = r13;  // warm 1
                        m52 = y13;  // warm 1
                    } else {
                        Pair2 p14 = Fn_ReadProperties5BCFB0(self, a1, a2);
                        u64 r14 = p14.x;
                        u64 y14 = p14.y;
                        m51 = r14;
                        m52 = y14;
                    }
                    m53 = m51;
                    m54 = m52;
                    m56 = l2;
                    m58 = l4;
                    m59 = l5;
                }
                m60 = m53;
                m61 = m54;
                m63 = m56;
                m65 = m58;
                m66 = m59;
            }
            u32 t17 = (u32)((u32)l3 + 0x1u);
            if (t17 != t2) {
                u64 nl0 = m60;
                u64 nl1 = m61;
                u64 nl2 = m63;
                u64 nl3 = (u64)t17;
                u64 nl4 = m65;
                u64 nl5 = m66;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m67 = m60;
                break;
            }
        }
        m75 = m67;
    }
    return m75;
}
