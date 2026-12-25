// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem8 {
    u8 mData[0x8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj106AE84 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
};

u64 Init106AE84(Obj106AE84* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x710106AE84
u64 Init106AE84(Obj106AE84* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>((void*)v0, 0x18);
    if (v1 == 0) {
        self->mUnk18 = 0xFFFFFFFF;
        return 0xFFFFFFFF;
    } else {
        u32 v2 = self->mUnk18;
        u32 t0 = (u32)(v2 + 0x1u);
        u32 t1 = (u32)(((s32)t0 >= (s32)v1) ? 0x0u : v2 + 1);
        if ((s32)t1 >= (s32)v1) {
            self->mUnk18 = 0xFFFFFFFF;
            return 0xFFFFFFFF;
        } else {
            u64 v3 = At<u64>((void*)v0, 0x20);
            u32 t2 = (u32)(v1 - 0x1u);
            u64 l0 = (u64)t1;
            u64 l1 = 0x0;
            for (;;) {  // warm
                u64 t3 = (u64)(v3 + ((u64)(s32)(u32)l0 << 3));  // warm 10
                u32 v4 = At<u32>((void*)t3, 0x4);  // warm 10
                if ((((u32)a2 >> 0) & 1) != 0) {  // warm 10
                    if (v4 == 0) {  // warm 10
                        if ((((u32)l0 >> 31) & 1) != 0) {  // warm 10
                            return 0xFFFFFFFF;  // warm 10
                        } else {
                            if ((s32)v1 <= (s32)(u32)l0) {  // warm 10
                                return 0xFFFFFFFF;  // warm 10
                            } else {
                                u64 v5 = self->mUnk00;  // warm 10
                                self->mUnk18 = (u32)l0;  // warm 10
                                u64 v6 = At<u64>((void*)v5, 0x40);  // warm 10
                                return ((u64 (*)(void*, u64, u64, u64, u64, u64, u64, u64))v6)(self, l0, v6, a3, a4, a5, a6, a7);  // warm 10
                            }
                        }
                    } else {
                        if (v4 == 0x4u) {  // warm 10
                            u64 t4 = (u64)(s32)(u32)l0;  // warm 10
                            u64 t6 = (u64)&((Elem8*)((u8*)v3))[t4];  // warm 10
                            u32 v7 = At<u32>((void*)t6, 0x0);  // warm 10
                            if (((v7 >> 31) & 1) != 0) {  // warm 10
                                return 0xFFFFFFFF;  // warm 10
                            } else {
                                if ((s32)v1 <= (s32)v7) {  // warm 10
                                    return 0xFFFFFFFF;  // warm 10
                                } else {
                                    u64 v8 = self->mUnk00;  // warm 10
                                    self->mUnk18 = v7;  // warm 10
                                    u64 v9 = At<u64>((void*)v8, 0x40);  // warm 10
                                    return ((u64 (*)(void*, u64, u64, u64, u64, u64, u64, u64))v9)(self, (u64)v7, v9, a3, a4, a5, a6, a7);  // warm 10
                                }
                            }
                        } else {
                            u32 t7 = (u32)(((s32)(u32)l0 >= (s32)t2) ? 1 : 0);  // warm 10
                            u32 t8 = (u32)(((s32)(u32)l0 < (s32)t2) ? (u32)l0 : ~0x0u);  // warm 10
                            u32 t9 = (u32)(t7 & (u32)l1);  // warm 10
                            if (((t9 >> 0) & 1) != 0) {  // warm 10
                                self->mUnk18 = 0xFFFFFFFF;  // warm 10
                                return 0xFFFFFFFF;  // warm 10
                            } else {
                                u32 t10 = (u32)(t7 | (u32)l1);  // warm 10
                                u32 t11 = (u32)(t8 + 0x1u);  // warm 10
                                if ((s32)t11 < (s32)v1) {  // warm 10
                                    u64 nl0 = (u64)t11;  // warm 10
                                    u64 nl1 = (u64)t10;  // warm 10
                                    l0 = nl0;  // warm 10
                                    l1 = nl1;  // warm 10
                                    continue;  // warm 10
                                } else {
                                    self->mUnk18 = 0xFFFFFFFF;  // warm 10
                                    return 0xFFFFFFFF;  // warm 10
                                }
                            }
                        }
                    }
                } else {
                    if (v4 != 0x2u) {  // warm 10
                        if (v4 == 0x1u) {  // warm 10
                            u64 t12 = (u64)(s32)(u32)l0;  // warm 10
                            u64 t14 = (u64)&((Elem8*)((u8*)v3))[t12];  // warm 10
                            u32 v10 = At<u32>((void*)t14, 0x0);  // warm 10
                            if (((v10 >> 31) & 1) != 0) {  // warm 10
                                return 0xFFFFFFFF;  // warm 10
                            } else {
                                if ((s32)v1 <= (s32)v10) {  // warm 10
                                    return 0xFFFFFFFF;  // warm 10
                                } else {
                                    u64 v11 = self->mUnk00;  // warm 10
                                    self->mUnk18 = v10;  // warm 10
                                    u64 v12 = At<u64>((void*)v11, 0x40);  // warm 10
                                    return ((u64 (*)(void*, u64, u64, u64, u64, u64, u64, u64))v12)(self, (u64)v10, v12, a3, a4, a5, a6, a7);  // warm 10
                                }
                            }
                        } else {
                            if (v4 != 0x4u) {  // warm 10
                                if ((((u32)l0 >> 31) & 1) != 0) {  // warm 10
                                    return 0xFFFFFFFF;  // warm 10
                                } else {
                                    if ((s32)v1 <= (s32)(u32)l0) {  // warm 10
                                        return 0xFFFFFFFF;  // warm 10
                                    } else {
                                        u64 v13 = self->mUnk00;  // warm 10
                                        self->mUnk18 = (u32)l0;  // warm 10
                                        u64 v14 = At<u64>((void*)v13, 0x40);  // warm 10
                                        return ((u64 (*)(void*, u64, u64, u64, u64, u64, u64, u64))v14)(self, l0, v14, a3, a4, a5, a6, a7);  // warm 10
                                    }
                                }
                            } else {
                                u64 t15 = (u64)(s32)(u32)l0;  // warm 10
                                u64 t17 = (u64)&((Elem8*)((u8*)v3))[t15];  // warm 10
                                u32 v15 = At<u32>((void*)t17, 0x0);  // warm 10
                                if (((v15 >> 31) & 1) != 0) {  // warm 10
                                    return 0xFFFFFFFF;  // warm 10
                                } else {
                                    if ((s32)v1 <= (s32)v15) {  // warm 10
                                        return 0xFFFFFFFF;  // warm 10
                                    } else {
                                        u64 v16 = self->mUnk00;  // warm 10
                                        self->mUnk18 = v15;  // warm 10
                                        u64 v17 = At<u64>((void*)v16, 0x40);  // warm 10
                                        return ((u64 (*)(void*, u64, u64, u64, u64, u64, u64, u64))v17)(self, (u64)v15, v17, a3, a4, a5, a6, a7);  // warm 10
                                    }
                                }
                            }
                        }
                    } else {
                        if ((((u32)a2 >> 1) & 1) == 0) {  // warm 10
                            u32 t18 = (u32)((u32)l0 + 0x1u);  // warm 10
                            if ((s32)t18 < (s32)v1) {  // warm 10
                                l0 = (u64)t18;  // warm 10
                                continue;  // warm 10
                            } else {
                                self->mUnk18 = 0xFFFFFFFF;  // warm 10
                                return 0xFFFFFFFF;  // warm 10
                            }
                        } else {
                            u64 t19 = (u64)(s32)(u32)l0;  // warm 10
                            u64 t21 = (u64)&((Elem8*)((u8*)v3))[t19];  // warm 10
                            u32 v18 = At<u32>((void*)t21, 0x0);  // warm 10
                            if (((v18 >> 31) & 1) != 0) {  // warm 10
                                return 0xFFFFFFFF;  // warm 10
                            } else {
                                if ((s32)v1 <= (s32)v18) {  // warm 10
                                    return 0xFFFFFFFF;  // warm 10
                                } else {
                                    u64 v19 = self->mUnk00;  // warm 10
                                    self->mUnk18 = v18;  // warm 10
                                    u64 v20 = At<u64>((void*)v19, 0x40);  // warm 10
                                    return ((u64 (*)(void*, u64, u64, u64, u64, u64, u64, u64))v20)(self, (u64)v18, v20, a3, a4, a5, a6, a7);  // warm 10
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
