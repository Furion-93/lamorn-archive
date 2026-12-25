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
    if ((u32)a2 == 0x2u) {
        u32 v1 = self->mUnk00;
        if (v1 != 0xDu) {
            return Fn_7100EF7008(self, a1, v0);
        } else {
            return (u64)(u64)self;
        }
    } else {
        if ((u32)a2 == 0x1u) {
            u32 v2 = self->mUnk00;
            if (v2 > 0xCu) {
                return (u64)(u64)self;
            } else {
                switch (v2) {
                case 10:
                case 11:
                    {
                        u32 v3 = (u32)At<u8>((void*)v0, 0x7AC);
                        if (v3 == 0) {
                            return (u64)(u64)self;
                        } else {
                            u32 v4 = self->mUnk2C;
                            u64 r1 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v4);
                            if (r1 == 0) {
                                return Fn_7100EF7008(self, a1, v0);
                            } else {
                                u64 v5 = At<u64>((void*)r1, 0x20);
                                if (v5 == 0) {
                                    return Fn_7100EF7008(self, a1, v0);
                                } else {
                                    u64 v6 = At<u64>((void*)v0, 0x0);
                                    u64 v7 = At<u64>((void*)v5, 0x38);
                                    u64 v8 = At<u64>((void*)v6, 0x38);
                                    f32 v9 = At<f32>((void*)v7, 0x3C);
                                    f32 v10 = At<f32>((void*)v7, 0x40);
                                    f32 v11 = At<f32>((void*)v8, 0x3C);
                                    f32 v12 = At<f32>((void*)v8, 0x40);
                                    f32 t0 = v10 - v12;
                                    f32 v13 = At<f32>((void*)v8, 0x44);
                                    f32 t1 = v9 - v11;
                                    f32 v14 = At<f32>((void*)v7, 0x44);
                                    self->mUnk84 = t1;
                                    f32 t2 = v14 - v13;
                                    self->mUnk88 = t0;
                                    self->mUnk8C = t2;
                                    Fn_71001ED608(v0, a1, (u8*)self + 0x84, f0, f0);
                                    u64 v15 = At<u64>((void*)v0, 0x0);
                                    u64 v16 = At<u64>((void*)v15, 0x38);
                                    Fn_7100EF6D70(self, a1, v16);
                                    u64 v17 = self->mUnk30;
                                    u64 v18 = self->mUnk38;
                                    f32 v19 = self->mUnk48;
                                    At<u64>(loc8, 0x0) = v17;
                                    At<u64>(loc8, 0x8) = v18;
                                    u64 v20 = self->mUnk40;
                                    At<f32>(loc8, 0x0) = v19;
                                    At<u64>(loc8, 0x10) = v20;
                                    u64 r6 = Fn_InitEF6A20(self, a1, a3, (loc8 + 0x0), 0x8);
                                    return r6;
                                }
                            }
                        }
                    }
                case 0:
                    {
                        u32 v21 = (u32)At<u8>((void*)v0, 0x7AC);
                        if (v21 == 0) {
                            u64 v22 = At<u64>((void*)v0, 0x0);
                            u32 v23 = self->mUnk2C;
                            u64 v24 = At<u64>((void*)v22, 0x38);
                            u64 r7 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v23);
                            if (r7 == 0) {
                                return r7;
                            } else {
                                u64 v25 = At<u64>((void*)r7, 0x20);
                                if (v25 == 0) {
                                    return r7;
                                } else {
                                    u64 v26 = At<u64>((void*)v25, 0x38);
                                    f32 v27 = At<f32>((void*)v24, 0x3C);
                                    f32 v28 = At<f32>((void*)v24, 0x40);
                                    f32 v29 = At<f32>((void*)v24, 0x44);
                                    f32 v30 = At<f32>((void*)v26, 0x3C);
                                    f32 v31 = At<f32>((void*)v26, 0x40);
                                    f32 t3 = v30 - v27;
                                    f32 v32 = At<f32>((void*)v26, 0x44);
                                    f32 t4 = v31 - v28;
                                    f32 t5 = v32 - v29;
                                    self->mUnk84 = t3;
                                    self->mUnk88 = t4;
                                    self->mUnk8C = t5;
                                    return Fn_71001ED608(v0, a1, (u8*)self + 0x84, f0, f0);
                                }
                            }
                        } else {
                            return Fn_InitEF6A20(self, a1, a3, (u8*)self + 0x30, 0x1);
                        }
                    }
                case 1:
                    {
                        u64 r10 = Fn_InitEF6BC4(self, a1, a3, 0x1);
                        u32 v33 = (u32)At<u8>((void*)v0, 0x7AC);
                        if (v33 == 0) {
                            return r10;
                        } else {
                            self->mUnk00 = 0x2;
                            return Fn_7100EF6E1C(a1, a3, 0x2);
                        }
                    }
                case 2:
                    {
                        u64 r12 = Fn_InitEF6BC4(self, a1, a3, 0x2);
                        if ((((u32)r12 >> 0) & 1) != 0) {
                            return r12;
                        } else {
                            return Fn_7100EF6C80(self, a1, a3);
                        }
                    }
                case 3:
                    {
                        u32 v34 = (u32)At<u8>((void*)v0, 0x7AC);
                        if (v34 == 0) {
                            return (u64)(u64)self;
                        } else {
                            Fn_7100EF6CE0(self, a1);
                            u32 v35 = (u32)self->mUnk4C;
                            u64 m6;
                            u32 m5;
                            u32 m4;
                            if (v35 != 0) {
                                self->mUnk00 = 0x4;
                                u32 v36 = self->mUnk90;
                                u64 v37 = At<u64>(a3, 0x0);
                                m6 = v37;
                                m5 = v36;
                                m4 = 0x4;
                            } else {
                                u64 v38 = At<u64>((void*)v0, 0x0);
                                u64 v39 = At<u64>((void*)v38, 0x38);
                                Fn_7100EF6D70(self, a1, v39);
                                self->mUnk00 = 0xA;
                                u32 v40 = self->mUnk90;
                                u64 v41 = At<u64>(a3, 0x0);
                                m6 = v41;
                                m5 = v40;
                                m4 = 0xA;
                            }
                            At<u32>((void*)m6, 0x654) = m5;
                            At<u32>((void*)m6, 0x658) = 0x0;
                            At<u8>((void*)m6, 0x7B5) = 0x1;
                            return Fn_7100EF6E1C(a1, a3, (u64)m4);
                        }
                    }
                case 4:
                    {
                        u32 v42 = (u32)At<u8>((void*)v0, 0x7AC);
                        if (v42 == 0) {
                            return (u64)(u64)self;
                        } else {
                            u32 v43 = self->mUnk2C;
                            u64 r17 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v43);
                            if (r17 == 0) {
                                return Fn_7100EF7008(self, a1, v0);
                            } else {
                                u64 v44 = At<u64>((void*)r17, 0x20);
                                if (v44 == 0) {
                                    return Fn_7100EF7008(self, a1, v0);
                                } else {
                                    u64 v45 = At<u64>((void*)v0, 0x0);
                                    u64 v46 = At<u64>((void*)v44, 0x38);
                                    u64 v47 = At<u64>((void*)v45, 0x38);
                                    f32 v48 = At<f32>((void*)v46, 0x3C);
                                    f32 v49 = At<f32>((void*)v46, 0x40);
                                    f32 v50 = At<f32>((void*)v47, 0x3C);
                                    f32 v51 = At<f32>((void*)v47, 0x40);
                                    f32 t6 = v49 - v51;
                                    f32 v52 = At<f32>((void*)v47, 0x44);
                                    f32 t7 = v48 - v50;
                                    f32 v53 = At<f32>((void*)v46, 0x44);
                                    self->mUnk88 = t6;
                                    self->mUnk84 = t7;
                                    f32 t8 = v53 - v52;
                                    self->mUnk8C = t8;
                                    Fn_71001ED608(v0, a1, (u8*)self + 0x84, f0, f0);
                                    return Fn_InitEF6A20(self, a1, a3, (u8*)self + 0x30, 0x5);
                                }
                            }
                        }
                    }
                case 5:
                    {
                        u64 r22 = Fn_71001ED608(v0, a1, (u8*)self + 0x84, f0, f0);
                        u32 v54 = (u32)At<u8>((void*)v0, 0x7AC);
                        if (v54 == 0) {
                            return r22;
                        } else {
                            self->mUnk00 = 0x6;
                            return Fn_7100EF6E1C(a1, a3, 0x6);
                        }
                    }
                case 7:
                    {
                        u32 v55 = (u32)At<u8>((void*)v0, 0x7AC);
                        if (!(v55 == 0)) {
                            self->mUnk00 = 0xD;
                        }
                        return (u64)(u64)self;
                    }
                case 8:
                    {
                        Fn_71001ED608(v0, a1, (u8*)self + 0x84, f0, f0);
                        u32 v56 = self->mUnk00;
                        return Fn_InitEF6BC4(self, a1, a3, (u64)v56);
                    }
                case 9:
                    {
                        u64 r26 = Fn_InitEF6BC4(self, a1, a3, 0x9);
                        if ((((u32)r26 >> 0) & 1) != 0) {
                            return r26;
                        } else {
                            return Fn_7100EF6C80(self, a1, a3);
                        }
                    }
                case 6:
                    {
                        return Fn_7100EF6C80(self, a1, a3);
                    }
                case 12:
                    {
                        u32 v57 = (u32)At<u8>((void*)v0, 0x7AC);
                        if (v57 == 0) {
                            return (u64)(u64)self;
                        } else {
                            Fn_7100EF6CE0(self, a1);
                            u32 v58 = (u32)self->mUnk4C;
                            u64 m14;
                            u32 m13;
                            u32 m12;
                            if (v58 == 0) {
                                u64 v59 = At<u64>((void*)v0, 0x0);
                                u64 v60 = At<u64>((void*)v59, 0x38);
                                Fn_7100EF6D70(self, a1, v60);
                                self->mUnk00 = 0xB;
                                u32 v61 = self->mUnk90;
                                u64 v62 = At<u64>(a3, 0x0);
                                m14 = v62;
                                m13 = v61;
                                m12 = 0xB;
                            } else {
                                self->mUnk00 = 0x4;
                                u32 v63 = self->mUnk90;
                                u64 v64 = At<u64>(a3, 0x0);
                                m14 = v64;
                                m13 = v63;
                                m12 = 0x4;
                            }
                            At<u32>((void*)m14, 0x654) = m13;
                            At<u32>((void*)m14, 0x658) = 0x0;
                            At<u8>((void*)m14, 0x7B5) = 0x1;
                            return Fn_7100EF6E1C(a1, a3, (u64)m12);
                        }
                    }
                }
            }
        } else {
            if ((u32)a2 != 0) {
                return (u64)(u64)self;
            } else {
                return Fn_7100EF6980(self, a1, a3, v0);
            }
        }
    }
}
