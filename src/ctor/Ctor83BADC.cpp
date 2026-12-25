// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u32 Fn_710027F5DC(u64, u64, u64, u64) __asm__("Fn_710027F5DC");
u64 Fn_710083BC40(void*, void*, u64) __asm__("Fn_710083BC40");

struct Obj83BADC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
};

u32 Get83BADC(Obj83BADC* self, u8* a1, u64 a2);

// 0x710083BADC
u32 Get83BADC(Obj83BADC* self, u8* a1, u64 a2) {
    u64 t0 = (u64)((u64)a2 & 0xFFFFFFFFull);
    u8* early0 = (u8*)a1 + 0x570128;
    u64 r0 = Fn_710083BC40(self, a1, t0);
    if ((((u32)r0 >> 0) & 1) == 0) {
        return 0x0;  // cold
    } else {
        if ((u32)((u32)a2 + 0x1u) == 0) {
            return 0x0;  // cold
        } else {
            u64 t1 = (u64)((u64)a2 & 0x1FFFFull);
            u64 t3 = (u64)&((Elem10*)(early0))[t1];
            u64 v0 = At<u64>((void*)t3, 0x0);
            if (v0 == 0) {
                return 0x0;  // cold
            } else {
                u32 v1 = At<u32>((void*)v0, 0x18);
                if (v1 != (u32)a2) {
                    return 0x0;  // cold
                } else {
                    u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
                    u32 t4 = (u32)(v2 & 0x6u);
                    if (t4 != 0x2u) {
                        return 0x0;  // cold
                    } else {
                        u64 v3 = At<u64>((void*)v0, 0x20);
                        if (v3 == 0) {
                            return 0x0;  // cold
                        } else {
                            u32 v4 = (u32)At<u8>((void*)v3, 0x1C);
                            u32 t5 = (u32)(v4 & 0xF8u);
                            if (t5 != 0xD8u) {
                                return 0x0;  // cold
                            } else {
                                u64 v5 = At<u64>((void*)v3, 0xF0);
                                u64 v6 = (u64)(s32)At<u32>((void*)v3, 0xE8);
                                u8* m12;
                                if ((u32)v6 == 0) {
                                    u64 t6 = (u64)(v5 + (v6 << 2));  // cold
                                    u8* m1;  // cold
                                    if (v5 == t6) {  // cold
                                        m1 = (u8*)((u64)(u64)G_71013CE3C0);  // cold
                                    } else {  // cold
                                        u64 v7 = At<u64>((void*)v3, 0xB0);
                                        u64 t7 = (u64)(v5 - v5);
                                        u64 t8 = (u64)(v7 + t7);
                                        m1 = (u8*)(t8);
                                    }
                                    m12 = m1;  // cold
                                } else {
                                    u64 t9 = (u64)(v6 << 2);
                                    u8* m5;
                                    u8* l0 = (u8*)(v5);
                                    u64 l1 = t9;
                                    for (;;) {
                                        u64 t13 = (u64)(l1 - 0x4ull);
                                        u8* nl0 = l0 + 0x4;
                                        u32 v8 = At<u32>(l0, 0x0);
                                        if (v8 == 0x931B692Fu) {
                                            u64 t10 = (u64)(v5 + (v6 << 2));
                                            if ((u64)l0 == t10) {
                                                m5 = (u8*)((u64)(u64)G_71013CE3C0);  // cold
                                                break;
                                            } else {
                                                u64 v9 = At<u64>((void*)v3, 0xB0);
                                                u64 t11 = (u64)((u64)l0 - v5);
                                                u64 t12 = (u64)(v9 + t11);
                                                m5 = (u8*)(t12);
                                                break;
                                            }
                                        } else {
                                            if (l1 != 0x4ull) {
                                                u64 nl1 = t13;
                                                l0 = nl0;
                                                l1 = nl1;
                                                continue;
                                            } else {
                                                m5 = (u8*)((u64)(u64)G_71013CE3C0);
                                                break;
                                            }
                                        }
                                    }
                                    m12 = m5;
                                }
                                u32 v10 = At<u32>(m12, 0x0);
                                if ((u32)(v10 + 0x1u) == 0) {
                                    return 0x0;  // cold
                                } else {
                                    u64 t14 = (u64)((u64)v10 & 0x1FFFFull);
                                    u64 t16 = (u64)&((Elem10*)(early0))[t14];
                                    u64 v11 = At<u64>((void*)t16, 0x0);
                                    if (v11 == 0) {
                                        return 0x0;  // cold
                                    } else {
                                        u32 v12 = At<u32>((void*)v11, 0x18);
                                        if (v12 != v10) {
                                            return 0x0;  // cold
                                        } else {
                                            u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                                            u32 t17 = (u32)(v13 & 0x6u);
                                            if (t17 != 0x2u) {
                                                return 0x0;  // cold
                                            } else {
                                                u64 v14 = At<u64>((void*)v11, 0x0);
                                                u64 v15 = At<u64>((void*)v14, 0x10);
                                                u64 r1 = ((u64 (*)(u64))v15)(v11);
                                                if ((u32)r1 != 0x931B692Fu) {
                                                    return 0x0;  // cold
                                                } else {
                                                    u64 v16 = self->mUnk08;
                                                    u64 v17 = self->mUnk10;
                                                    u32 v18 = self->mUnk18;
                                                    return Fn_710027F5DC(v11, v16, v17, (u64)v18);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
