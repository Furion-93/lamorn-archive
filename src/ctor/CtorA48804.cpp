// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BED94[] __asm__("g_71013BED94") __attribute__((aligned(4)));
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_7100A489A0(u64, void*, u64, u64, u64) __asm__("Fn_7100A489A0");
u64 Fn_7100A48A04(u64, void*) __asm__("Fn_7100A48A04");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
u64 Fn_FindEntity1B7B20(u64, void*) __asm__("_Z16FindEntity1B7B20RK8ParamSetP11EntityWorld");
u64 Fn_FindEntityRecord2571E4(u64, void*) __asm__("_Z22FindEntityRecord2571E4P10EntityBaseP11EntityWorld");
Floats4f Fn_InitSoundSegment(void*, void*, void*) __asm__("_Z16InitSoundSegmentP12SoundSegmentPK9AudioVec3S3_");

struct ObjA48804 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 InitA48804(ObjA48804* self, u8* a1, u8* a2, u64 a3, u64 a4);

// 0x7100A48804
u64 InitA48804(ObjA48804* self, u8* a1, u8* a2, u64 a3, u64 a4) {
    alignas(4) u8 loc4[0x8C];
    if ((u32)a4 != 0) {
        return 0x0;
    } else {
        u64 v0 = At<u64>(a2, 0x20);
        u64 r0 = Fn_7100A48A04(v0, a1);
        u64 m79;
        if (r0 == 0) {
            m79 = r0;
        } else {
            u32 v1 = (u32)At<u8>((void*)r0, 0xFC);
            u32 v2 = (u32)At<u8>((void*)r0, 0xFD);
            f32 v3 = At<f32>((void*)r0, 0xF0);
            u64 v4 = At<u64>((void*)r0, 0xE8);
            At<u64>(loc4, 0x40) = v4;
            u32 t0 = (u32)((v1 == 0x0u) ? (u32)-1 : 0);
            At<f32>(loc4, 0x48) = v3;
            u64 m75;
            if ((v2 != 0x0u) ? v1 == 0x0u : 0) {
                u64 v5 = self->mUnk20;
                u64 v6 = At<u64>((void*)v0, 0x38);
                u64 v7 = At<u64>((void*)v5, 0x38);
                f32 v8 = At<f32>((void*)v6, 0x3C);
                f32 v9 = At<f32>((void*)v6, 0x40);
                f32 v10 = At<f32>((void*)v7, 0x3C);
                f32 v11 = At<f32>((void*)v7, 0x40);
                f32 t1 = v11 - v9;
                f32 v12 = At<f32>((void*)v6, 0x44);
                f32 t2 = v10 - v8;
                f32 v13 = At<f32>((void*)v7, 0x44);
                f32 t3 = v13 - v12;
                At<f32>(loc4, 0x34) = t2;
                At<f32>(loc4, 0x38) = t1;
                At<f32>(loc4, 0x3C) = t3;
                u64 m72;
                if (!(t2 == 0.0f)) {
                    u64 v14 = self->mUnk30;
                    f32 v15 = At<f32>((void*)v14, 0xC);
                    f32 v16 = At<f32>(G_71013BED94, 0);
                    f32 t4 = v15 * v16;
                    f32 v17 = At<f32>(G_71013BE478, 0);
                    f32 t5 = t4 * v17;
                    f32 r1 = Fn_AngleBetween((loc4 + 0x34), (loc4 + 0x40));
                    u64 m19;
                    if (r1 >= t5) {
                        m19 = 0xFFFFFFFF;
                    } else {
                        u64 r2 = Fn_FindEntity1B7B20(v0, a1);
                        u64 m16;
                        if (r2 == 0) {
                            m16 = r2;
                        } else {
                            u64 r3 = Fn_FindEntityRecord2571E4(r2, a1);
                            u64 m13;
                            if (r3 == 0) {
                                m13 = r3;
                            } else {
                                u64 v18 = At<u64>(a1, 0x6F02B8);
                                u64 m7;
                                if (v18 == 0) {
                                    Fn_710017316C(a1);
                                    u64 v19 = At<u64>(a1, 0x6F02B8);
                                    m7 = v19;
                                } else {
                                    m7 = v18;
                                }
                                u64 v20 = At<u64>((void*)v0, 0x38);
                                u64 v21 = self->mUnk20;
                                u64 v22 = At<u64>((void*)v21, 0x38);
                                Floats4f r5 = Fn_InitSoundSegment((loc4 + 0x0), (u8*)v20 + 0x3C, (u8*)v22 + 0x3C);
                                u64 v23 = At<u64>((void*)r3, 0x198);
                                u64 v24 = At<u64>((void*)r3, 0x1A8);
                                u32 v25 = At<u32>((void*)r3, 0x0);
                                u64 r6 = Fn_7100A489A0(m7, (loc4 + 0x0), v23, v24, (u64)v25);
                                u64 m8;
                                if ((u32)r6 == 0) {
                                    m8 = r6;
                                } else {
                                    m8 = 0xFFFFFFFF;
                                }
                                m13 = m8;
                            }
                            m16 = m13;
                        }
                        m19 = m16;
                    }
                    m72 = m19;
                } else {
                    u64 m69;
                    if (!(t1 == 0.0f)) {
                        u64 v26 = self->mUnk30;
                        f32 v27 = At<f32>((void*)v26, 0xC);
                        f32 v28 = At<f32>(G_71013BED94, 0);
                        f32 t6 = v27 * v28;
                        f32 v29 = At<f32>(G_71013BE478, 0);
                        f32 t7 = t6 * v29;
                        f32 r7 = Fn_AngleBetween((loc4 + 0x34), (loc4 + 0x40));
                        u64 m41;
                        if (r7 >= t7) {
                            m41 = 0xFFFFFFFF;
                        } else {
                            u64 r8 = Fn_FindEntity1B7B20(v0, a1);
                            u64 m38;
                            if (r8 == 0) {
                                m38 = r8;
                            } else {
                                u64 r9 = Fn_FindEntityRecord2571E4(r8, a1);
                                u64 m35;
                                if (r9 == 0) {
                                    m35 = r9;
                                } else {
                                    u64 v30 = At<u64>(a1, 0x6F02B8);
                                    u64 m29;
                                    if (v30 == 0) {
                                        Fn_710017316C(a1);
                                        u64 v31 = At<u64>(a1, 0x6F02B8);
                                        m29 = v31;
                                    } else {
                                        m29 = v30;
                                    }
                                    u64 v32 = At<u64>((void*)v0, 0x38);
                                    u64 v33 = self->mUnk20;
                                    u64 v34 = At<u64>((void*)v33, 0x38);
                                    Floats4f r11 = Fn_InitSoundSegment((loc4 + 0x0), (u8*)v32 + 0x3C, (u8*)v34 + 0x3C);
                                    u64 v35 = At<u64>((void*)r9, 0x198);
                                    u64 v36 = At<u64>((void*)r9, 0x1A8);
                                    u32 v37 = At<u32>((void*)r9, 0x0);
                                    u64 r12 = Fn_7100A489A0(m29, (loc4 + 0x0), v35, v36, (u64)v37);
                                    u64 m30;
                                    if ((u32)r12 == 0) {
                                        m30 = r12;
                                    } else {
                                        m30 = 0xFFFFFFFF;
                                    }
                                    m35 = m30;
                                }
                                m38 = m35;
                            }
                            m41 = m38;
                        }
                        m69 = m41;
                    } else {
                        u64 m66;
                        if (t3 == 0.0f) {
                            m66 = 0x0;
                        } else {
                            u64 v38 = self->mUnk30;
                            f32 v39 = At<f32>((void*)v38, 0xC);
                            f32 v40 = At<f32>(G_71013BED94, 0);
                            f32 t8 = v39 * v40;
                            f32 v41 = At<f32>(G_71013BE478, 0);
                            f32 t9 = t8 * v41;
                            f32 r13 = Fn_AngleBetween((loc4 + 0x34), (loc4 + 0x40));
                            u64 m63;
                            if (r13 >= t9) {
                                m63 = 0xFFFFFFFF;
                            } else {
                                u64 r14 = Fn_FindEntity1B7B20(v0, a1);
                                u64 m60;
                                if (r14 == 0) {
                                    m60 = r14;
                                } else {
                                    u64 r15 = Fn_FindEntityRecord2571E4(r14, a1);
                                    u64 m57;
                                    if (r15 == 0) {
                                        m57 = r15;
                                    } else {
                                        u64 v42 = At<u64>(a1, 0x6F02B8);
                                        u64 m51;
                                        if (v42 == 0) {
                                            Fn_710017316C(a1);
                                            u64 v43 = At<u64>(a1, 0x6F02B8);
                                            m51 = v43;
                                        } else {
                                            m51 = v42;
                                        }
                                        u64 v44 = At<u64>((void*)v0, 0x38);
                                        u64 v45 = self->mUnk20;
                                        u64 v46 = At<u64>((void*)v45, 0x38);
                                        Floats4f r17 = Fn_InitSoundSegment((loc4 + 0x0), (u8*)v44 + 0x3C, (u8*)v46 + 0x3C);
                                        u64 v47 = At<u64>((void*)r15, 0x198);
                                        u64 v48 = At<u64>((void*)r15, 0x1A8);
                                        u32 v49 = At<u32>((void*)r15, 0x0);
                                        u64 r18 = Fn_7100A489A0(m51, (loc4 + 0x0), v47, v48, (u64)v49);
                                        u64 m52;
                                        if ((u32)r18 == 0) {
                                            m52 = r18;
                                        } else {
                                            m52 = 0xFFFFFFFF;
                                        }
                                        m57 = m52;
                                    }
                                    m60 = m57;
                                }
                                m63 = m60;
                            }
                            m66 = m63;
                        }
                        m69 = m66;
                    }
                    m72 = m69;
                }
                m75 = m72;
            } else {
                m75 = (u64)t0;
            }
            m79 = m75;
        }
        return m79;
    }
}
