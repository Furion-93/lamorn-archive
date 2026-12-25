// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71003821FC(void*, void*) __asm__("Fn_71003821FC");
u64 Fn_71006CDBEC(u64, void*) __asm__("Fn_71006CDBEC");
u64 Fn_71006CE4C4(u64, void*, u64) __asm__("Fn_71006CE4C4");
u64 Fn_FindCastEntity6CDC98(u64, void*) __asm__("_Z20FindCastEntity6CDC98RK8ParamSetP11EntityWorld");

struct Obj6CDA24 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x54];
    u32 mUnk12C;  // 0x12C
    u32 mUnk130;  // 0x130
    u8 mPad134[0xA4];
    u8 mUnk1D8;  // 0x1D8
};

void Init6CDA24(Obj6CDA24* self, u8* a1, u8* a2, u32 a3, u32 a4);

// 0x71006CDA24
void Init6CDA24(Obj6CDA24* self, u8* a1, u8* a2, u32 a3, u32 a4) {
    alignas(4) u8 locC[0x4];
    u64 v0 = self->mUnkD0;
    u32 v1 = self->mUnkC8;
    At<u32>(locC, 0x0) = (u32)a3;
    if (v1 == 0) {
        u64 t0 = (u64)(v0 + ((u64)(s32)v1 << 2));
        if (!((u8*)v0 == (u8*)t0)) {
            u32 m0;
            if ((u8*)((u8*)v0 + 0x4) != (u8*)t0) {
                u32 t1 = (u32)(v1 - 0x1u);
                u64 t2 = (u64)((u8*)v0) + ((u64)(s32)t1 << 2);
                u32 v2 = At<u32>((void*)t2, 0x0);
                At<u32>((void*)v0, 0x0) = v2;
                u32 v3 = self->mUnkC8;
                m0 = v3;
            } else {
                m0 = v1;
            }
            u32 t3 = (u32)(m0 - 0x1u);
            self->mUnkC8 = t3;
            Fn_71003821FC((u8*)self + 0xD8, (locC + 0x0));
        }
    } else {
        u64 t4 = (u64)(s32)v1;
        u64 t5 = (u64)(t4 << 2);
        u64 l0 = v0;
        u64 l1 = t5;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == (u32)a3) {
                u64 t6 = (u64)(v0 + ((u64)(s32)v1 << 2));
                if ((u8*)l0 == (u8*)t6) {
                    break;
                } else {
                    u32 m3;
                    if ((u8*)((u8*)l0 + 0x4) != (u8*)t6) {
                        u32 t7 = (u32)(v1 - 0x1u);  // warm 10
                        u64 t8 = (u64)((u8*)v0) + ((u64)(s32)t7 << 2);  // warm 10
                        u32 v5 = At<u32>((void*)t8, 0x0);  // warm 10
                        At<u32>((void*)l0, 0x0) = v5;  // warm 10
                        u32 v6 = self->mUnkC8;  // warm 10
                        m3 = v6;  // warm 10
                    } else {
                        m3 = v1;
                    }
                    u32 t9 = (u32)(m3 - 0x1u);
                    self->mUnkC8 = t9;
                    Fn_71003821FC((u8*)self + 0xD8, (locC + 0x0));
                    break;
                }
            } else {
                u64 t10 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v7 = (u64)(s32)At<u32>(a2, 0x0);
    if (!((u32)v7 == 0)) {
        u64 v8 = At<u64>(a2, 0x8);
        u64 t11 = (u64)(v7 << 2);
        u64 l3 = t11;
        u64 l4 = v8;
        for (;;) {
            u32 v9 = At<u32>((void*)l4, 0x0);
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v9);
            if (!ent0) {
                u64 t16 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl3 = t16;
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            } else {
                u64 v10 = (u64)ent0;
                u64 v13 = At<u64>((void*)v10, 0x20);
                if (v13 == 0) {
                    u64 t20 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl3 = t20;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                } else {
                    u32 v14 = (u32)At<u16>((void*)v13, 0x8C);
                    if (((v14 >> 8) & 1) != 0) {
                        u64 r2 = Fn_FindCastEntity6CDC98(v13, a1);
                        if (r2 == 0) {
                            break;
                        } else {
                            u32 v15 = At<u32>(locC, 0x0);
                            At<u32>((void*)r2, 0x5C) = v15;
                            if ((((u32)a4 >> 31) & 1) == 0) {
                                u64 v16 = self->mUnk30;
                                u32 v17 = At<u32>((void*)v16, 0x38);
                                if ((s32)v17 <= (s32)(u32)a4) {
                                    Fn_71006CDBEC(r2, a1);
                                } else {
                                    u64 v18 = At<u64>((void*)v16, 0x40);
                                    u64 t21 = (u64)(v18 + ((u64)(u32)a4 << 5));
                                    Fn_71006CE4C4(r2, a1, t21);
                                }
                            } else {
                                Fn_71006CDBEC(r2, a1);
                            }
                            u32 v19 = (u32)self->mUnk1D8;
                            if (v19 != 0) {
                                u64 v20 = self->mUnk30;
                                u64 v21 = (u64)(s32)self->mUnk12C;
                                u32 v22 = self->mUnk130;
                                u64 v23 = At<u64>((void*)v20, 0x20);
                                u64 t22 = (u64)(v23 + (v21 << 5));
                                u32 v24 = At<u32>((void*)t22, 0x10);
                                u32 t23 = (u32)(v24 - 0x1u);
                                if (v22 != t23) {
                                    break;
                                } else {
                                    f32 v25 = At<f32>((void*)v20, 0x70);
                                    At<u8>((void*)r2, 0x94) = 0x1;
                                    f32 t24 = 0.0f - v25;
                                    f32 t25 = (t24 >= 0.0f) ? 0.0f : v25;
                                    At<f32>((void*)r2, 0x90) = t25;
                                    break;
                                }
                            } else {
                                break;
                            }
                        }
                    } else {
                        u64 t26 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl3 = t26;
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
    }
}
