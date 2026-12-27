// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001ED608(u64, void*, void*, f32, f32) __asm__("Fn_71001ED608");
u64 Fn_7100EF6980(void*, void*, void*, u64) __asm__("Fn_7100EF6980");
u64 Fn_7100EF6C80(void*, void*, void*) __asm__("Fn_7100EF6C80");
void Fn_7100EF6CE0(void*, void*) __asm__("Fn_7100EF6CE0");
void Fn_7100EF6D70(void*, void*, u64) __asm__("Fn_7100EF6D70");
u64 Fn_7100EF6E1C(void*, void*, u32) __asm__("Fn_7100EF6E1C");
u64 Fn_7100EF7008(void*, void*, u64) __asm__("Fn_7100EF7008");
u64 Fn_FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_InitEF6A20(void*, void*, void*, void*, u32) __asm__("_Z10InitEF6A20P9ObjEF6A20PhS1_S1_j");
u64 Fn_InitEF6BC4(void*, void*, void*, u32) __asm__("_Z10InitEF6BC4P9ObjEF6BC4mPhj");

struct ObjEF64F8 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x28];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    f32 mUnk48;  // 0x48
    u8 mUnk4C;  // 0x4C
    u8 mPad4D[0x37];
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90
};

u64 Fn_7100EF64F8(ObjEF64F8* self, u8* a1, u64 a2, u8* a3, f32 f0) __asm__("Fn_7100EF64F8");

// 0x7100EF64F8
u64 Fn_7100EF64F8(ObjEF64F8* self, u8* a1, u64 a2, u8* a3, f32 f0) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = At<u64>(a3, 0x0);
    switch ((u32)a2) {
        case 0:  // cold
            return Fn_7100EF6980(self, a1, a3, v0);  // cold
        case 1: {  // cold
            u32 v2 = self->mUnk00;  // cold
            if (v2 > 0xCu) {  // cold
                return (u64)(u64)self;  // cold
            } else {  // cold
                switch (v2) {  // cold
                case 10:  // cold
                case 11:  // cold
                    {  // cold
                        u32 v3 = (u32)At<u8>((void*)v0, 0x7AC);  // cold
                        if (v3 == 0) {  // cold
                            return (u64)(u64)self;  // cold
                        } else {  // cold
                            u32 v4 = self->mUnk2C;  // cold
                            u64 r1 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v4);  // cold
                            if (r1 == 0) {  // cold
                                return Fn_7100EF7008(self, a1, v0);  // cold
                            } else {  // cold
                                u64 v5 = At<u64>((void*)r1, 0x20);  // cold
                                if (v5 == 0) {  // cold
                                    return Fn_7100EF7008(self, a1, v0);  // cold
                                } else {  // cold
                                    u64 v6 = At<u64>((void*)v0, 0x0);  // cold
                                    u64 v7 = At<u64>((void*)v5, 0x38);  // cold
                                    u64 v8 = At<u64>((void*)v6, 0x38);  // cold
                                    f32 v9 = At<f32>((void*)v7, 0x3C);  // cold
                                    f32 v10 = At<f32>((void*)v7, 0x40);  // cold
                                    f32 v11 = At<f32>((void*)v8, 0x3C);  // cold
                                    f32 v12 = At<f32>((void*)v8, 0x40);  // cold
                                    f32 t0 = v10 - v12;  // cold
                                    f32 v13 = At<f32>((void*)v8, 0x44);  // cold
                                    f32 t1 = v9 - v11;  // cold
                                    f32 v14 = At<f32>((void*)v7, 0x44);  // cold
                                    self->mUnk84 = t1;  // cold
                                    f32 t2 = v14 - v13;  // cold
                                    self->mUnk88 = t0;  // cold
                                    self->mUnk8C = t2;  // cold
                                    Fn_71001ED608(v0, a1, (u8*)self + 0x84, f0, f0);  // cold
                                    u64 v15 = At<u64>((void*)v0, 0x0);  // cold
                                    u64 v16 = At<u64>((void*)v15, 0x38);  // cold
                                    Fn_7100EF6D70(self, a1, v16);  // cold
                                    u64 v17 = self->mUnk30;  // cold
                                    u64 v18 = self->mUnk38;  // cold
                                    f32 v19 = self->mUnk48;  // cold
                                    At<u64>(loc8, 0x0) = v17;  // cold
                                    At<u64>(loc8, 0x8) = v18;  // cold
                                    u64 v20 = self->mUnk40;  // cold
                                    At<f32>(loc8, 0x0) = v19;  // cold
                                    At<u64>(loc8, 0x10) = v20;  // cold
                                    u64 r6 = Fn_InitEF6A20(self, a1, a3, (loc8 + 0x0), 0x8);  // cold
                                    return r6;  // cold
                                }  // cold
                            }  // cold
                        }  // cold
                    }  // cold
                case 0:  // cold
                    {  // cold
                        u32 v21 = (u32)At<u8>((void*)v0, 0x7AC);  // cold
                        if (v21 == 0) {  // cold
                            u64 v22 = At<u64>((void*)v0, 0x0);  // cold
                            u32 v23 = self->mUnk2C;  // cold
                            u64 v24 = At<u64>((void*)v22, 0x38);  // cold
                            u64 r7 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v23);  // cold
                            if (r7 == 0) {  // cold
                                return r7;  // cold
                            } else {  // cold
                                u64 v25 = At<u64>((void*)r7, 0x20);  // cold
                                if (v25 == 0) {  // cold
                                    return r7;  // cold
                                } else {  // cold
                                    u64 v26 = At<u64>((void*)v25, 0x38);  // cold
                                    f32 v27 = At<f32>((void*)v24, 0x3C);  // cold
                                    f32 v28 = At<f32>((void*)v24, 0x40);  // cold
                                    f32 v29 = At<f32>((void*)v24, 0x44);  // cold
                                    f32 v30 = At<f32>((void*)v26, 0x3C);  // cold
                                    f32 v31 = At<f32>((void*)v26, 0x40);  // cold
                                    f32 t3 = v30 - v27;  // cold
                                    f32 v32 = At<f32>((void*)v26, 0x44);  // cold
                                    f32 t4 = v31 - v28;  // cold
                                    f32 t5 = v32 - v29;  // cold
                                    self->mUnk84 = t3;  // cold
                                    self->mUnk88 = t4;  // cold
                                    self->mUnk8C = t5;  // cold
                                    return Fn_71001ED608(v0, a1, (u8*)self + 0x84, f0, f0);  // cold
                                }  // cold
                            }  // cold
                        } else {  // cold
                            return Fn_InitEF6A20(self, a1, a3, (u8*)self + 0x30, 0x1);  // cold
                        }  // cold
                    }  // cold
                case 1:  // cold
                    {  // cold
                        u64 r10 = Fn_InitEF6BC4(self, a1, a3, 0x1);  // cold
                        u32 v33 = (u32)At<u8>((void*)v0, 0x7AC);  // cold
                        if (v33 == 0) {  // cold
                            return r10;  // cold
                        } else {  // cold
                            self->mUnk00 = 0x2;  // cold
                            return Fn_7100EF6E1C(a1, a3, 0x2);  // cold
                        }  // cold
                    }  // cold
                case 2:  // cold
                    {  // cold
                        u64 r12 = Fn_InitEF6BC4(self, a1, a3, 0x2);  // cold
                        if ((((u32)r12 >> 0) & 1) != 0) {  // cold
                            return r12;  // cold
                        } else {  // cold
                            return Fn_7100EF6C80(self, a1, a3);  // cold
                        }  // cold
                    }  // cold
                case 3:  // cold
                    {  // cold
                        u32 v34 = (u32)At<u8>((void*)v0, 0x7AC);  // cold
                        if (v34 == 0) {  // cold
                            return (u64)(u64)self;  // cold
                        } else {  // cold
                            Fn_7100EF6CE0(self, a1);  // cold
                            u32 v35 = (u32)self->mUnk4C;  // cold
                            u64 m6;  // cold
                            u32 m5;  // cold
                            u32 m4;  // cold
                            if (v35 != 0) {  // cold
                                self->mUnk00 = 0x4;  // cold
                                u32 v36 = self->mUnk90;  // cold
                                u64 v37 = At<u64>(a3, 0x0);  // cold
                                m6 = v37;  // cold
                                m5 = v36;  // cold
                                m4 = 0x4;  // cold
                            } else {  // cold
                                u64 v38 = At<u64>((void*)v0, 0x0);  // cold
                                u64 v39 = At<u64>((void*)v38, 0x38);  // cold
                                Fn_7100EF6D70(self, a1, v39);  // cold
                                self->mUnk00 = 0xA;  // cold
                                u32 v40 = self->mUnk90;  // cold
                                u64 v41 = At<u64>(a3, 0x0);  // cold
                                m6 = v41;  // cold
                                m5 = v40;  // cold
                                m4 = 0xA;  // cold
                            }  // cold
                            At<u32>((void*)m6, 0x654) = m5;  // cold
                            At<u32>((void*)m6, 0x658) = 0x0;  // cold
                            At<u8>((void*)m6, 0x7B5) = 0x1;  // cold
                            return Fn_7100EF6E1C(a1, a3, (u64)m4);  // cold
                        }  // cold
                    }  // cold
                case 4:  // cold
                    {  // cold
                        u32 v42 = (u32)At<u8>((void*)v0, 0x7AC);  // cold
                        if (v42 == 0) {  // cold
                            return (u64)(u64)self;  // cold
                        } else {  // cold
                            u32 v43 = self->mUnk2C;  // cold
                            u64 r17 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v43);  // cold
                            if (r17 == 0) {  // cold
                                return Fn_7100EF7008(self, a1, v0);  // cold
                            } else {  // cold
                                u64 v44 = At<u64>((void*)r17, 0x20);  // cold
                                if (v44 == 0) {  // cold
                                    return Fn_7100EF7008(self, a1, v0);  // cold
                                } else {  // cold
                                    u64 v45 = At<u64>((void*)v0, 0x0);  // cold
                                    u64 v46 = At<u64>((void*)v44, 0x38);  // cold
                                    u64 v47 = At<u64>((void*)v45, 0x38);  // cold
                                    f32 v48 = At<f32>((void*)v46, 0x3C);  // cold
                                    f32 v49 = At<f32>((void*)v46, 0x40);  // cold
                                    f32 v50 = At<f32>((void*)v47, 0x3C);  // cold
                                    f32 v51 = At<f32>((void*)v47, 0x40);  // cold
                                    f32 t6 = v49 - v51;  // cold
                                    f32 v52 = At<f32>((void*)v47, 0x44);  // cold
                                    f32 t7 = v48 - v50;  // cold
                                    f32 v53 = At<f32>((void*)v46, 0x44);  // cold
                                    self->mUnk88 = t6;  // cold
                                    self->mUnk84 = t7;  // cold
                                    f32 t8 = v53 - v52;  // cold
                                    self->mUnk8C = t8;  // cold
                                    Fn_71001ED608(v0, a1, (u8*)self + 0x84, f0, f0);  // cold
                                    return Fn_InitEF6A20(self, a1, a3, (u8*)self + 0x30, 0x5);  // cold
                                }  // cold
                            }  // cold
                        }  // cold
                    }  // cold
                case 5:  // cold
                    {  // cold
                        u64 r22 = Fn_71001ED608(v0, a1, (u8*)self + 0x84, f0, f0);  // cold
                        u32 v54 = (u32)At<u8>((void*)v0, 0x7AC);  // cold
                        if (v54 == 0) {  // cold
                            return r22;  // cold
                        } else {  // cold
                            self->mUnk00 = 0x6;  // cold
                            return Fn_7100EF6E1C(a1, a3, 0x6);  // cold
                        }  // cold
                    }  // cold
                case 7:  // cold
                    {  // cold
                        u32 v55 = (u32)At<u8>((void*)v0, 0x7AC);  // cold
                        if (!(v55 == 0)) {  // cold
                            self->mUnk00 = 0xD;  // cold
                        }  // cold
                        return (u64)(u64)self;  // cold
                    }  // cold
                case 8:  // cold
                    {  // cold
                        Fn_71001ED608(v0, a1, (u8*)self + 0x84, f0, f0);  // cold
                        u32 v56 = self->mUnk00;  // cold
                        return Fn_InitEF6BC4(self, a1, a3, (u64)v56);  // cold
                    }  // cold
                case 9:  // cold
                    {  // cold
                        u64 r26 = Fn_InitEF6BC4(self, a1, a3, 0x9);  // cold
                        if ((((u32)r26 >> 0) & 1) != 0) {  // cold
                            return r26;  // cold
                        } else {  // cold
                            return Fn_7100EF6C80(self, a1, a3);  // cold
                        }  // cold
                    }  // cold
                case 6:  // cold
                    {  // cold
                        return Fn_7100EF6C80(self, a1, a3);  // cold
                    }  // cold
                case 12:  // cold
                    {  // cold
                        u32 v57 = (u32)At<u8>((void*)v0, 0x7AC);  // cold
                        if (v57 == 0) {  // cold
                            return (u64)(u64)self;  // cold
                        } else {  // cold
                            Fn_7100EF6CE0(self, a1);  // cold
                            u32 v58 = (u32)self->mUnk4C;  // cold
                            u64 m14;  // cold
                            u32 m13;  // cold
                            u32 m12;  // cold
                            if (v58 == 0) {  // cold
                                u64 v59 = At<u64>((void*)v0, 0x0);  // cold
                                u64 v60 = At<u64>((void*)v59, 0x38);  // cold
                                Fn_7100EF6D70(self, a1, v60);  // cold
                                self->mUnk00 = 0xB;  // cold
                                u32 v61 = self->mUnk90;  // cold
                                u64 v62 = At<u64>(a3, 0x0);  // cold
                                m14 = v62;  // cold
                                m13 = v61;  // cold
                                m12 = 0xB;  // cold
                            } else {  // cold
                                self->mUnk00 = 0x4;  // cold
                                u32 v63 = self->mUnk90;  // cold
                                u64 v64 = At<u64>(a3, 0x0);  // cold
                                m14 = v64;  // cold
                                m13 = v63;  // cold
                                m12 = 0x4;  // cold
                            }  // cold
                            At<u32>((void*)m14, 0x654) = m13;  // cold
                            At<u32>((void*)m14, 0x658) = 0x0;  // cold
                            At<u8>((void*)m14, 0x7B5) = 0x1;  // cold
                            return Fn_7100EF6E1C(a1, a3, (u64)m12);  // cold
                        }  // cold
                    }  // cold
                }  // cold
            }  // cold
            break;  // cold
        }  // cold
        case 2: {  // cold
            u32 v1 = self->mUnk00;  // cold
            if (v1 != 0xDu) {  // cold
                return Fn_7100EF7008(self, a1, v0);  // cold
            } else {  // cold
                return (u64)(u64)self;  // cold
            }  // cold
        }  // cold
        default:  // cold
            return (u64)(u64)self;  // cold
    }
}
