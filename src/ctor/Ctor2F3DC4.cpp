// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_7101A8EB20[] __asm__("g_7101A8EB20") __attribute__((aligned(8)));
void FindLinksOfType(void*, void*, u64, u64, void*) __asm__("Fn_71001C2C70");
f32 Fn_71002F457C(u64) __asm__("Fn_71002F457C");
u64 CastEntity7146A0(u64) __asm__("_Z16CastEntity7146A0P10EntityBase");
void Free(u64) __asm__("_Z4FreePv");
u64 IsLongEnough2A87950(void*) __asm__("_Z19IsLongEnough2A87950PKf");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
Floats3f Segment438B88_Project(void*, void*) __asm__("_ZNK13Segment438B887ProjectERK11Vec3_438B88");

struct Obj2F3DC4;

struct Arg2_2F3DC4 {
    f32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    f32 mUnk08;  // 0x08
};

struct Arg3_2F3DC4 {
    f32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    f32 mUnk08;  // 0x08
};

u32 Fn_71002F3DC4(Obj2F3DC4* self, u8* a1, Arg2_2F3DC4* a2, Arg3_2F3DC4* a3) __asm__("Fn_71002F3DC4");

// 0x71002F3DC4
u32 Fn_71002F3DC4(Obj2F3DC4* self, u8* a1, Arg2_2F3DC4* a2, Arg3_2F3DC4* a3) {
    alignas(16) u8 loc30[0x20];
    alignas(4) u8 locC[0x24];
    u32 v0 = At<u32>(G_7101A8EB20, 0);
    At<u64>(loc30, 0) = 0;
    At<u64>(loc30, 0x8) = 0;
    FindLinksOfType(self, (u8*)a1 + 0x38, (u64)v0, 0x56ADBAB3, (loc30 + 0));
    u64 v1 = (u64)(s32)At<u32>(loc30, 0);
    u32 m19;
    if ((u32)v1 != 0) {
        u64 v2 = At<u64>(loc30, 0x8);
        u64 t0 = v1 << 2;
        u32 m12;
        u64 l0 = v2;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0);
            u64 m6;
            if ((u32)(v3 + 1) == 0) {
                m6 = 0;
            } else {
                u64 t1 = (u64)((u64)v3 & 0x1FFFFull);
                u8* t3 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t1]);
                u64 v4 = At<u64>(t3, 0);
                u64 m3;
                if (v4 == 0) {
                    m3 = 0;
                } else {
                    u32 v5 = At<u32>((void*)v4, 0x18);
                    u64 m1;
                    if (v5 != v3) {
                        m1 = 0;
                    } else {
                        u32 t4 = (u32)(((u32)At<u8>((void*)v4, 0x1C)) & 6);
                        u64 m0;
                        if (t4 != 2) {
                            m0 = 0;
                        } else {
                            m0 = v4;
                        }
                        m1 = m0;
                    }
                    m3 = m1;
                }
                m6 = m3;
            }
            u64 r1 = CastEntity7146A0(m6);
            if (r1 == 0) {
                u64 t5 = l1 - 4;
                if (l1 != 4) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t5;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m12 = 0;
                    break;
                }
            } else {
                f32 r2 = Fn_71002F457C(r1);
                u8* v7 = At<u8*>((void*)r1, 0x20);
                At<u32>(loc30, 0x18) = 0;
                u8* v8 = At<u8*>(v7, 0x38);
                f32 t6 = (r2 > 1.7014117331926443e+38f) ? 100.0f : r2;
                f32 v9 = At<f32>(v8, 0x8);
                f32 v10 = At<f32>(v8, 0x3C);
                f32 v11 = At<f32>(v8, 0x44);
                At<f32>(loc30, 0x14) = v9;
                At<f32>(loc30, 0x1C) = At<f32>(v8, 0x28);
                Floats3f r3 = SafeNormalized((loc30 + 0x14));
                At<f32>(locC, 0x8) = v11;
                At<f32>(locC, 0xC) = r3.f0;
                f32 t7 = t6 * r3.f0;
                At<f32>(locC, 0x10) = r3.f1;
                At<f32>(locC, 0x14) = r3.f2;
                f32 t8 = t6 * r3.f1;
                f32 t9 = t6 * r3.f2;
                At<f32>(locC, 0) = v10;
                f32 t10 = v10 + t7;
                f32 t11 = t8 + 0.0f;
                f32 t12 = v11 + t9;
                At<u32>(locC, 0x4) = 0;
                At<f32>(locC, 0x18) = t10;
                At<f32>(locC, 0x1C) = t11;
                At<f32>(locC, 0x20) = t12;
                Floats3f r4 = Segment438B88_Project((locC + 0), a2);
                Floats3f r5 = Segment438B88_Project((locC + 0), a3);
                f32 v13 = a3->mUnk00;
                f32 v14 = a3->mUnk08;
                f32 t13 = r5.f0 - v13;
                f32 t14 = r5.f2 - v14;
                [[gnu::nodebug]] f32 t15 = t14 * t14;
                [[gnu::nodebug]] f32 t16 = __builtin_elementwise_fma(t13, t13, t15);
                if (t16 < 400.0f) {
                    m12 = 1;
                    break;
                } else {
                    f32 t17 = v13 - a2->mUnk00;
                    f32 t18 = v14 - a2->mUnk08;
                    At<f32>(loc30, 0x14) = t17;
                    At<f32>(loc30, 0x18) = t18;
                    u64 r6 = IsLongEnough2A87950((loc30 + 0x14));
                    if ((((u32)r6 >> 0) & 1) == 0) {
                        u64 t19 = l1 - 4;
                        if (l1 != 4) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t19;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m12 = 0;
                            break;
                        }
                    } else {
                        f32 t20 = a2->mUnk00 - r4.f0;
                        f32 v18 = a2->mUnk08;
                        f32 v19 = a3->mUnk00;
                        f32 v20 = a3->mUnk08;
                        f32 t21 = v18 - r4.f2;
                        f32 t22 = v19 - r5.f0;
                        [[gnu::nodebug]] f32 t24 = t21 * (v20 - r5.f2);
                        if (__builtin_elementwise_fma(t20, t22, t24) < 0.0f) {
                            m12 = 1;
                            break;
                        } else {
                            u64 t26 = l1 - 4;
                            if (l1 == 4) {
                                m12 = 0;
                                break;
                            }
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t26;
                            l0 = nl0;
                            l1 = nl1;
                        }
                    }
                }
            }
        }
        m19 = m12;
    } else {
        m19 = 0;
    }
    Free(At<u64>(loc30, 0x8));
    return m19;
}
