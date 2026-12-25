// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CF22C[] __asm__("g_71013CF22C");
Pair2 Fn_71002F7704(void*, u64, u64, void*) __asm__("Fn_71002F7704");
u64 Fn_71004D0830(u64, u32) __asm__("Fn_71004D0830");
u64 Fn_71004D083C(u64, u32) __asm__("Fn_71004D083C");
void Fn_71004D1A60(void*, void*) __asm__("Fn_71004D1A60");
u64 Fn_Table4D084C_Find(u64, u32) __asm__("_ZN11Table4D084C4FindEi");
void Fn_TargetRecordOwner_SetTarget(void*, void*) __asm__("_ZN17TargetRecordOwner9SetTargetERK12TargetRecord");

struct Obj4D0678 {
    u8 mPad0[0x12C];
    u32 mUnk12C;  // 0x12C
    u32 mUnk130;  // 0x130
    u8 mPad134[0x25C];
    u32 mUnk390;  // 0x390
    u32 mUnk394;  // 0x394
    u8 mPad398[0x4];
    u8 mUnk39C;  // 0x39C
};

u32 Init4D0678(Obj4D0678* self, u64 a1, u8* a2, u8* a3, u32 a4, u32 a5, u32 a6, u8* a7, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x71004D0678
u32 Init4D0678(Obj4D0678* self, u64 a1, u8* a2, u8* a3, u32 a4, u32 a5, u32 a6, u8* a7, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(8) u8 loc8[0x38];
    u32 v0 = self->mUnk390;
    u32 m105;
    if ((u32)(v0 + 0x1u) != 0) {
        void* m1;
        if ((u32)a5 == 0x1u) {
            u32 v1 = (u32)self->mUnk39C;  // cold
            void* m0;  // cold
            if (v1 == 0) {  // cold
                m0 = G_71013CF22C;  // cold
            } else {
                self->mUnk39C = 0x0;  // cold
                m0 = (u8*)self + 0x398;  // cold
            }
            m1 = m0;  // cold
        } else {
            m1 = G_71013CF22C;
        }
        f32 v2 = At<f32>((void*)m1, 0x0);
        u32 v3 = (u32)At<u8>(a2, 0x7B5);
        At<u8>(loc8, 0x1C) = 0x0;
        u64 v4 = At<u64>(a7, 0x0);
        At<u64>(loc8, 0x14) = 0x0;
        u32 v5 = At<u32>(a3, 0x50);
        At<u32>(loc8, 0x0) = v0;
        At<u32>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x4) = 0x3F8000003F800000;
        u64 t0 = (u64)((v3 == 0x0u) ? 0x0ull : v4);
        At<f32>(loc8, 0xC) = v2;
        At<u8>(loc8, 0x1D) = (u8)v3;
        At<u16>(loc8, 0x1E) = 0x0;
        At<u64>(loc8, 0x20) = t0;
        At<u32>(loc8, 0x28) = 0xFFFFFFFF;
        At<u32>(loc8, 0x2C) = (u32)a4;
        At<u32>(loc8, 0x30) = v5;
        At<u32>(loc8, 0x34) = 0x0;
        if ((u32)a6 != 0) {
            Fn_71004D1A60(a2, (loc8 + 0x0));  // cold
        } else {
            Fn_TargetRecordOwner_SetTarget(a2, (loc8 + 0x0));
        }
        u32 v6 = self->mUnk390;
        self->mUnk390 = 0xFFFFFFFF;
        self->mUnk394 = v6;
        m105 = 0x1;
    } else {
        u32 v7 = (u32)At<u8>(a3, 0x4C);
        u64 m12;
        void* m10;
        u64 m11;
        if (v7 == 0) {
            u32 v8 = At<u32>(a3, 0x0);  // cold
            m12 = (u64)v8;  // cold
            m10 = a2;  // cold
            m11 = 0xFFFFFFFF;  // cold
        } else {
            u64 v9 = At<u64>(a2, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x90);
            Pair2 p2 = Fn_71002F7704(a2, a1, v10, (u8*)a3 + 0x4);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            u64 t1 = (u64)(r2 >> 32);
            m12 = t1;
            m10 = a2;
            m11 = y2;
        }
        u32 m102;
        if ((u32)a5 > 0x4u) {
            self->mUnk390 = (u32)m12;
            u32 m21;
            if ((u32)((u32)m12 + 0x1u) == 0) {
                m21 = 0x0;  // cold
            } else {
                void* m14;
                if ((u32)a5 == 0x1u) {
                    u32 v11 = (u32)self->mUnk39C;  // cold
                    void* m13;  // cold
                    if (v11 == 0) {  // cold
                        m13 = G_71013CF22C;  // cold
                    } else {
                        self->mUnk39C = 0x0;  // cold
                        m13 = (u8*)self + 0x398;  // cold
                    }
                    m14 = m13;  // cold
                } else {
                    m14 = G_71013CF22C;
                }
                f32 v12 = At<f32>((void*)m14, 0x0);
                u32 v13 = (u32)At<u8>((void*)m10, 0x7B5);
                At<u8>(loc8, 0x1C) = 0x0;
                u64 v14 = At<u64>(a7, 0x0);
                At<u64>(loc8, 0x14) = 0x0;
                u32 v15 = At<u32>(a3, 0x50);
                At<u32>(loc8, 0x0) = (u32)m12;
                At<u32>(loc8, 0x10) = 0x0;
                At<u64>(loc8, 0x4) = 0x3F8000003F800000;
                u64 t2 = (u64)((v13 == 0x0u) ? 0x0ull : v14);
                At<f32>(loc8, 0xC) = v12;
                At<u8>(loc8, 0x1D) = (u8)v13;
                At<u16>(loc8, 0x1E) = 0x0;
                At<u64>(loc8, 0x20) = t2;
                At<u32>(loc8, 0x28) = 0xFFFFFFFF;
                At<u32>(loc8, 0x2C) = (u32)a4;
                At<u32>(loc8, 0x30) = v15;
                At<u32>(loc8, 0x34) = 0x0;
                if ((u32)a6 != 0) {
                    Fn_71004D1A60(m10, (loc8 + 0x0));  // cold
                } else {
                    Fn_TargetRecordOwner_SetTarget(m10, (loc8 + 0x0));
                }
                u32 v16 = self->mUnk390;
                self->mUnk390 = 0xFFFFFFFF;
                self->mUnk394 = v16;
                m21 = 0x1;
            }
            m102 = m21;
        } else {
            u32 m99;
            if ((u32)a5 == 0x2u) {
                self->mUnk390 = (u32)m12;
                u32 m32;
                if ((u32)((u32)m12 + 0x1u) == 0) {
                    m32 = 0x0;  // cold
                } else {
                    void* m25;
                    if ((u32)a5 == 0x1u) {
                        u32 v17 = (u32)self->mUnk39C;  // cold
                        void* m24;  // cold
                        if (v17 == 0) {  // cold
                            m24 = G_71013CF22C;  // cold
                        } else {
                            self->mUnk39C = 0x0;  // cold
                            m24 = (u8*)self + 0x398;  // cold
                        }
                        m25 = m24;  // cold
                    } else {
                        m25 = G_71013CF22C;
                    }
                    f32 v18 = At<f32>((void*)m25, 0x0);
                    u32 v19 = (u32)At<u8>((void*)m10, 0x7B5);
                    At<u8>(loc8, 0x1C) = 0x0;
                    u64 v20 = At<u64>(a7, 0x0);
                    At<u64>(loc8, 0x14) = 0x0;
                    u32 v21 = At<u32>(a3, 0x50);
                    At<u32>(loc8, 0x0) = (u32)m12;
                    At<u32>(loc8, 0x10) = 0x0;
                    At<u64>(loc8, 0x4) = 0x3F8000003F800000;
                    u64 t3 = (u64)((v19 == 0x0u) ? 0x0ull : v20);
                    At<f32>(loc8, 0xC) = v18;
                    At<u8>(loc8, 0x1D) = (u8)v19;
                    At<u16>(loc8, 0x1E) = 0x0;
                    At<u64>(loc8, 0x20) = t3;
                    At<u32>(loc8, 0x28) = 0xFFFFFFFF;
                    At<u32>(loc8, 0x2C) = (u32)a4;
                    At<u32>(loc8, 0x30) = v21;
                    At<u32>(loc8, 0x34) = 0x0;
                    if ((u32)a6 != 0) {
                        Fn_71004D1A60(m10, (loc8 + 0x0));  // cold
                    } else {
                        Fn_TargetRecordOwner_SetTarget(m10, (loc8 + 0x0));
                    }
                    u32 v22 = self->mUnk390;
                    self->mUnk390 = 0xFFFFFFFF;
                    self->mUnk394 = v22;
                    m32 = 0x1;
                }
                m99 = m32;
            } else {
                u32 v23 = (u32)At<u8>(a3, 0x4C);
                u32 m95;
                if (v23 == 0) {
                    self->mUnk390 = (u32)m12;
                    u32 m43;
                    if ((u32)((u32)m12 + 0x1u) == 0) {
                        m43 = 0x0;  // cold
                    } else {
                        void* m36;
                        if ((u32)a5 == 0x1u) {
                            u32 v24 = (u32)self->mUnk39C;  // cold
                            void* m35;  // cold
                            if (v24 == 0) {  // cold
                                m35 = G_71013CF22C;  // cold
                            } else {
                                self->mUnk39C = 0x0;  // cold
                                m35 = (u8*)self + 0x398;  // cold
                            }
                            m36 = m35;  // cold
                        } else {
                            m36 = G_71013CF22C;
                        }
                        f32 v25 = At<f32>((void*)m36, 0x0);
                        u32 v26 = (u32)At<u8>((void*)m10, 0x7B5);
                        At<u8>(loc8, 0x1C) = 0x0;
                        u64 v27 = At<u64>(a7, 0x0);
                        At<u64>(loc8, 0x14) = 0x0;
                        u32 v28 = At<u32>(a3, 0x50);
                        At<u32>(loc8, 0x0) = (u32)m12;
                        At<u32>(loc8, 0x10) = 0x0;
                        At<u64>(loc8, 0x4) = 0x3F8000003F800000;
                        u64 t4 = (u64)((v26 == 0x0u) ? 0x0ull : v27);
                        At<f32>(loc8, 0xC) = v25;
                        At<u8>(loc8, 0x1D) = (u8)v26;
                        At<u16>(loc8, 0x1E) = 0x0;
                        At<u64>(loc8, 0x20) = t4;
                        At<u32>(loc8, 0x28) = 0xFFFFFFFF;
                        At<u32>(loc8, 0x2C) = (u32)a4;
                        At<u32>(loc8, 0x30) = v28;
                        At<u32>(loc8, 0x34) = 0x0;
                        if ((u32)a6 != 0) {
                            Fn_71004D1A60(m10, (loc8 + 0x0));  // cold
                        } else {
                            Fn_TargetRecordOwner_SetTarget(m10, (loc8 + 0x0));
                        }
                        u32 v29 = self->mUnk390;
                        self->mUnk390 = 0xFFFFFFFF;
                        self->mUnk394 = v29;
                        m43 = 0x1;
                    }
                    m95 = m43;
                } else {
                    u32 v30 = At<u32>(a3, 0x4);
                    u32 v31 = self->mUnk12C;
                    u32 m91;
                    if (v30 != v31) {
                        self->mUnk390 = (u32)m12;
                        u32 m55;
                        if ((u32)((u32)m12 + 0x1u) == 0) {
                            m55 = 0x0;  // cold
                        } else {
                            void* m48;
                            if ((u32)a5 == 0x1u) {
                                u32 v32 = (u32)self->mUnk39C;  // cold
                                void* m47;  // cold
                                if (v32 == 0) {  // cold
                                    m47 = G_71013CF22C;  // cold
                                } else {
                                    self->mUnk39C = 0x0;  // cold
                                    m47 = (u8*)self + 0x398;  // cold
                                }
                                m48 = m47;  // cold
                            } else {
                                m48 = G_71013CF22C;
                            }
                            f32 v33 = At<f32>((void*)m48, 0x0);
                            u32 v34 = (u32)At<u8>((void*)m10, 0x7B5);
                            At<u8>(loc8, 0x1C) = 0x0;
                            u64 v35 = At<u64>(a7, 0x0);
                            At<u64>(loc8, 0x14) = 0x0;
                            u32 v36 = At<u32>(a3, 0x50);
                            At<u32>(loc8, 0x0) = (u32)m12;
                            At<u32>(loc8, 0x10) = 0x0;
                            At<u64>(loc8, 0x4) = 0x3F8000003F800000;
                            u64 t5 = (u64)((v34 == 0x0u) ? 0x0ull : v35);
                            At<f32>(loc8, 0xC) = v33;
                            At<u8>(loc8, 0x1D) = (u8)v34;
                            At<u16>(loc8, 0x1E) = 0x0;
                            At<u64>(loc8, 0x20) = t5;
                            At<u32>(loc8, 0x28) = 0xFFFFFFFF;
                            At<u32>(loc8, 0x2C) = (u32)a4;
                            At<u32>(loc8, 0x30) = v36;
                            At<u32>(loc8, 0x34) = 0x0;
                            if ((u32)a6 != 0) {
                                Fn_71004D1A60(m10, (loc8 + 0x0));  // cold
                            } else {
                                Fn_TargetRecordOwner_SetTarget(m10, (loc8 + 0x0));
                            }
                            u32 v37 = self->mUnk390;
                            self->mUnk390 = 0xFFFFFFFF;
                            self->mUnk394 = v37;
                            m55 = 0x1;
                        }
                        m91 = m55;
                    } else {
                        u64 v38 = At<u64>((void*)m10, 0x8);
                        u32 v39 = (u32)At<u16>((void*)v38, 0x14);
                        u64 t6 = (u64)(v38 + (u64)v39);
                        u64 v40 = At<u64>((void*)t6, 0x60);
                        u32 m87;
                        if (v40 == 0) {
                            self->mUnk390 = (u32)m12;
                            u32 m67;
                            if ((u32)((u32)m12 + 0x1u) == 0) {
                                m67 = 0x0;  // cold
                            } else {
                                void* m60;
                                if ((u32)a5 == 0x1u) {
                                    u32 v41 = (u32)self->mUnk39C;  // cold
                                    void* m59;  // cold
                                    if (v41 == 0) {  // cold
                                        m59 = G_71013CF22C;  // cold
                                    } else {
                                        self->mUnk39C = 0x0;  // cold
                                        m59 = (u8*)self + 0x398;  // cold
                                    }
                                    m60 = m59;  // cold
                                } else {
                                    m60 = G_71013CF22C;
                                }
                                f32 v42 = At<f32>((void*)m60, 0x0);
                                u32 v43 = (u32)At<u8>((void*)m10, 0x7B5);
                                At<u8>(loc8, 0x1C) = 0x0;
                                u64 v44 = At<u64>(a7, 0x0);
                                At<u64>(loc8, 0x14) = 0x0;
                                u32 v45 = At<u32>(a3, 0x50);
                                At<u32>(loc8, 0x0) = (u32)m12;
                                At<u32>(loc8, 0x10) = 0x0;
                                At<u64>(loc8, 0x4) = 0x3F8000003F800000;
                                u64 t7 = (u64)((v43 == 0x0u) ? 0x0ull : v44);
                                At<f32>(loc8, 0xC) = v42;
                                At<u8>(loc8, 0x1D) = (u8)v43;
                                At<u16>(loc8, 0x1E) = 0x0;
                                At<u64>(loc8, 0x20) = t7;
                                At<u32>(loc8, 0x28) = 0xFFFFFFFF;
                                At<u32>(loc8, 0x2C) = (u32)a4;
                                At<u32>(loc8, 0x30) = v45;
                                At<u32>(loc8, 0x34) = 0x0;
                                if ((u32)a6 != 0) {
                                    Fn_71004D1A60(m10, (loc8 + 0x0));  // cold
                                } else {
                                    Fn_TargetRecordOwner_SetTarget(m10, (loc8 + 0x0));
                                }
                                u32 v46 = self->mUnk390;
                                self->mUnk390 = 0xFFFFFFFF;
                                self->mUnk394 = v46;
                                m67 = 0x1;
                            }
                            m87 = m67;
                        } else {
                            u64 r13 = Fn_Table4D084C_Find(v40, (u64)v30);
                            u64 r14 = Fn_71004D083C(r13, (u64)(u32)m11);
                            u32 v47 = self->mUnk130;
                            u64 r15 = Fn_71004D0830(r14, (u64)v47);
                            u32 v48 = At<u32>((void*)r15, 0x0);
                            u64 t8 = (u64)((u8*)self + 0x118) + ((u64)(u32)(u32)a5 << 2);
                            u32 v49 = At<u32>((void*)t8, 0x0);
                            u32 m83;
                            if (v48 != v49) {
                                self->mUnk390 = 0xFFFFFFFF;  // cold
                                m83 = 0x0;  // cold
                            } else {
                                self->mUnk390 = (u32)m12;
                                u32 m79;
                                if ((u32)((u32)m12 + 0x1u) == 0) {
                                    m79 = 0x0;  // cold
                                } else {
                                    void* m72;
                                    if ((u32)a5 == 0x1u) {
                                        u32 v50 = (u32)self->mUnk39C;  // cold
                                        void* m71;  // cold
                                        if (v50 == 0) {  // cold
                                            m71 = G_71013CF22C;  // cold
                                        } else {
                                            self->mUnk39C = 0x0;  // cold
                                            m71 = (u8*)self + 0x398;  // cold
                                        }
                                        m72 = m71;  // cold
                                    } else {
                                        m72 = G_71013CF22C;
                                    }
                                    f32 v51 = At<f32>((void*)m72, 0x0);
                                    u32 v52 = (u32)At<u8>((void*)m10, 0x7B5);
                                    At<u8>(loc8, 0x1C) = 0x0;
                                    u64 v53 = At<u64>(a7, 0x0);
                                    At<u64>(loc8, 0x14) = 0x0;
                                    u32 v54 = At<u32>(a3, 0x50);
                                    At<u32>(loc8, 0x0) = (u32)m12;
                                    At<u32>(loc8, 0x10) = 0x0;
                                    At<u64>(loc8, 0x4) = 0x3F8000003F800000;
                                    u64 t9 = (u64)((v52 == 0x0u) ? 0x0ull : v53);
                                    At<f32>(loc8, 0xC) = v51;
                                    At<u8>(loc8, 0x1D) = (u8)v52;
                                    At<u16>(loc8, 0x1E) = 0x0;
                                    At<u64>(loc8, 0x20) = t9;
                                    At<u32>(loc8, 0x28) = 0xFFFFFFFF;
                                    At<u32>(loc8, 0x2C) = (u32)a4;
                                    At<u32>(loc8, 0x30) = v54;
                                    At<u32>(loc8, 0x34) = 0x0;
                                    if ((u32)a6 != 0) {
                                        Fn_71004D1A60(m10, (loc8 + 0x0));  // cold
                                    } else {
                                        Fn_TargetRecordOwner_SetTarget(m10, (loc8 + 0x0));
                                    }
                                    u32 v55 = self->mUnk390;
                                    self->mUnk390 = 0xFFFFFFFF;
                                    self->mUnk394 = v55;
                                    m79 = 0x1;
                                }
                                m83 = m79;
                            }
                            m87 = m83;
                        }
                        m91 = m87;
                    }
                    m95 = m91;
                }
                m99 = m95;
            }
            m102 = m99;
        }
        m105 = m102;
    }
    return m105;
}
