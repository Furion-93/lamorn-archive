// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj12751F4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA68];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x4];
    u64 mUnkAB0;  // 0xAB0
};

f32 Fn_71012751F4(Obj12751F4* self, u8* a1, f32 f0) __asm__("Fn_71012751F4");

// 0x71012751F4
f32 Fn_71012751F4(Obj12751F4* self, u8* a1, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnkAA8;
    f32 m33;
    if ((u32)v0 == 0) {
        m33 = f0;
    } else {
        u64 v1 = self->mUnk30;
        u64 v2 = self->mUnkAB0;
        f32 v3 = At<f32>((void*)v1, 0x424);
        u64 t0 = (u64)(v2 + (v0 << 2));
        u64 l0 = v2;
        for (;;) {
            u64 v4 = (u64)(s32)At<u32>((void*)l0, 0x0);
            u64 v5 = self->mUnkAA0;
            u64 t1 = (u64)(v5 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x8Cu);
            u32 v6 = At<u32>((void*)t1, 0x7C);
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v6);
            if (ent0) {
                u64 v7 = (u64)ent0;
                u64 v10 = At<u64>((void*)v7, 0x20);
                if (!(v10 == 0)) {
                    u64 v11 = At<u64>((void*)v10, 0xF0);  // warm 300
                    u64 v12 = (u64)(s32)At<u32>((void*)v10, 0xE8);  // warm 300
                    u64 m8;  // warm 300
                    if ((u32)v12 == 0) {  // warm 300
                        u64 t6 = (u64)(v11 + (v12 << 2));  // warm 300
                        u64 m0;  // warm 300
                        if (v11 == t6) {  // warm 300
                            m0 = (u64)(u64)G_71013CE3C0;
                        } else {  // warm 300
                            u64 v13 = At<u64>((void*)v10, 0xB0);
                            u64 t7 = (u64)(v11 - v11);
                            u64 t8 = (u64)(v13 + t7);
                            m0 = t8;
                        }
                        m8 = m0;  // warm 300
                    } else {  // warm 300
                        u64 t9 = (u64)(v12 << 2);
                        u64 m3;
                        u64 l1 = v11;
                        u64 l2 = t9;
                        for (;;) {
                            u32 v14 = At<u32>((void*)l1, 0x0);
                            if (v14 == 0x77E8FA5Cu) {
                                u64 t10 = (u64)&((f32*)(v11))[v12];
                                if (l1 == t10) {
                                    m3 = (u64)(u64)G_71013CE3C0;
                                    break;
                                } else {
                                    u64 v15 = At<u64>((void*)v10, 0xB0);
                                    u64 t11 = (u64)(l1 - v11);
                                    u64 t12 = (u64)(v15 + t11);
                                    m3 = t12;
                                    break;
                                }
                            } else {
                                u64 t13 = (u64)(l2 - 0x4ull);
                                if (l2 != 0x4ull) {
                                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                                    u64 nl2 = t13;
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                } else {
                                    m3 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m8 = m3;
                    }
                    u32 v16 = At<u32>((void*)m8, 0x0);  // warm 300
                    if (!((u32)(v16 + 0x1u) == 0)) {  // warm 300
                        u64 t14 = (u64)((u64)v16 & 0x1FFFFull);
                        u64 t15 = (u64)(t14 << 4);
                        u64 t16 = (u64)((u8*)a1 + 0x570160) + t15;
                        u64 v17 = At<u64>((void*)t16, 0x0);
                        if (!(v17 == 0)) {
                            u32 v18 = At<u32>((void*)v17, 0x18);
                            if (!(v18 != v16)) {
                                u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                                u32 t17 = (u32)(v19 & 0x6u);
                                if (!(t17 != 0x2u)) {
                                    At<f32>((void*)v17, 0x94C) = v3;
                                }
                            }
                        }
                    }
                }
            }
            if ((u64)(u64)((u8*)l0 + 0x4) != t0) {
                l0 = (u64)(u64)(u8*)l0 + 0x4;
                continue;
            } else {
                break;
            }
        }
        m33 = v3;
    }
    return m33;
}
