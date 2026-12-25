// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71001CBC40(u64, u64) __asm__("Fn_71001CBC40");
Result Fn_71003F63E4(void*, u64, u64, u64, u64) __asm__("Fn_71003F63E4") NOCAPTURE;
u64 Fn_71003F6C3C(void*, u64, void*) __asm__("Fn_71003F6C3C") NOCAPTURE;

struct Obj71CC84 {
    u8 mPad0[0x598];
    u32 mUnk598;  // 0x598
    u8 mPad59C[0x4];
    u64 mUnk5A0;  // 0x5A0
    u8 mPad5A8[0x8];
    u64 mUnk5B0;  // 0x5B0
};

struct Ret71CC84 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x64];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    void* mUnk80;  // 0x80
};

Ret71CC84 Fn_710071CC84(Obj71CC84* self, u64 a1, u8* a2, u8* a3, u8* a4, u64 a5) __asm__("Fn_710071CC84");

// 0x710071CC84
Ret71CC84 Fn_710071CC84(Obj71CC84* self, u64 a1, u8* a2, u8* a3, u8* a4, u64 a5) {
    alignas(8) u8 loc8[0x18];
    Ret71CC84 ret;
    u64 v0 = At<u64>(a3, 0x0);
    u64 v1 = At<u64>(a3, 0x8);
    At<u64>(loc8, 0x0) = v0;
    At<u64>(loc8, 0x8) = v1;
    u32 v2 = At<u32>(a3, 0x10);
    At<u32>(loc8, 0x10) = v2;
    u32 v3 = At<u32>(G_71013CB294, 0);
    if (!((u32)v0 != v3)) {
        u64 v4 = At<u64>(a2, 0xF0);
        u64 v5 = (u64)(s32)At<u32>(a2, 0xE8);
        u64 m9;
        if ((u32)v5 == 0) {
            u64 t0 = (u64)(v4 + (v5 << 2));
            u64 m0;
            if (v4 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v6 = At<u64>(a2, 0xB0);
                u64 t1 = (u64)(v4 - v4);
                u64 t2 = (u64)(v6 + t1);
                m0 = t2;
            }
            m9 = m0;
        } else {
            u64 t3 = (u64)(v5 << 2);
            u64 m3;
            u64 l0 = v4;
            u64 l1 = t3;
            for (;;) {
                u32 v7 = At<u32>((void*)l0, 0x0);
                if (v7 == 0x229CEAEu) {
                    u64 t4 = (u64)&((f32*)(v4))[v5];  // warm 300
                    if (l0 == t4) {  // warm 300
                        m3 = (u64)(u64)G_71013CE3C0;  // warm 1
                        break;
                    } else {  // warm 300
                        u64 v8 = At<u64>(a2, 0xB0);
                        u64 t5 = (u64)(l0 - v4);
                        u64 t6 = (u64)(v8 + t5);
                        m3 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m9 = m3;
        }
        u32 v9 = At<u32>((void*)m9, 0x0);
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v9, 0x229CEAEu);
        if (ent0) {
            u64 v10 = (u64)ent0;
            u64 v17 = At<u64>((void*)v10, 0x30);
            u64 v18 = At<u64>((void*)v17, 0x8);
            u64 v19 = At<u64>((void*)v17, 0x10);
            u32 v20 = At<u32>((void*)v17, 0x18);
            At<u64>(loc8, 0x0) = v18;
            At<u64>(loc8, 0x8) = v19;
            At<u32>(loc8, 0x10) = v20;
        }
    }
    u64 r2 = Fn_71003F6C3C(self, a1, (loc8 + 0x0));
    if (r2 == 0) {
        ret.mUnk00 = 0x0;
        ret.mUnk04 = 0x0;
        ret.mUnk08 = 0x0;
        ret.mUnk70 = 0x0;
        ret.mUnk78 = 0x0;
        ret.mUnk80 = (u8*)&ret + 0x10;
        return ret;
    } else {
        u64 r3 = Fn_71003F6C3C(self, a1, (loc8 + 0x0));
        if (r3 == 0) {
            ret.mUnk00 = 0x0;
            ret.mUnk04 = 0x0;
            ret.mUnk08 = 0x0;
            ret.mUnk70 = 0x0;
            ret.mUnk78 = 0x0;
            ret.mUnk80 = (u8*)&ret + 0x10;
            return ret;
        } else {
            u32 v21 = (u32)At<u8>((void*)r3, 0x1C);
            u32 t12 = (u32)(v21 & 0xF8u);
            if (t12 != 0xD8u) {
                ret.mUnk00 = 0x0;
                ret.mUnk04 = 0x0;
                ret.mUnk08 = 0x0;
                ret.mUnk70 = 0x0;
                ret.mUnk78 = 0x0;
                ret.mUnk80 = (u8*)&ret + 0x10;
                return ret;
            } else {
                u64 v22 = At<u64>((void*)r3, 0x20);
                u64 r4 = Fn_71001CBC40(a1, v22);
                if ((((u32)r4 >> 0) & 1) == 0) {
                    ret.mUnk00 = 0x0;
                    ret.mUnk04 = 0x0;
                    ret.mUnk08 = 0x0;
                    ret.mUnk70 = 0x0;
                    ret.mUnk78 = 0x0;
                    ret.mUnk80 = (u8*)&ret + 0x10;
                    return ret;
                } else {
                    u64 v23 = self->mUnk5A0;
                    u64 v24 = (u64)(s32)self->mUnk598;
                    u64 t13 = (u64)(v23 + (u64)(s64)(s32)(u32)v24 * (u64)(s64)(s32)0x14u);
                    u64 m55;
                    if ((s32)(u32)v24 < (s32)0x1u) {
                        m55 = v23;  // warm 2
                    } else {
                        u64 t14 = (u64)(v24 + (v24 << 2));
                        u32 v25 = At<u32>(loc8, 0x0);
                        u64 t15 = (u64)(t14 << 2);
                        u64 t16 = (u64)(((unsigned __int128)(u64)t15 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t17 = (u64)(t16 >> 4);
                        u64 m49;
                        u64 l2 = v23;
                        u64 l3 = t17;
                        for (;;) {
                            u64 t18 = (u64)(l3 >> 1);
                            u64 t19 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                            u64 t20 = (u64)(l3 + t19);
                            u64 t21 = (u64)(l2 + t18 * 0x14ull);
                            u32 v26 = At<u32>((void*)t21, 0x0);
                            u64 t22 = (u64)((v26 < v25) ? t20 : t18);
                            u64 t23 = (u64)((v26 < v25) ? (u64)((u64)t21 + 0x14) : l2);
                            if ((s64)t22 > (s64)0x0ull) {
                                u64 nl2 = t23;
                                u64 nl3 = t22;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m49 = t23;
                                break;
                            }
                        }
                        m55 = m49;
                    }
                    if (t13 == m55) {
                        ret.mUnk00 = 0x0;
                        ret.mUnk04 = 0x0;
                        ret.mUnk08 = 0x0;
                        ret.mUnk70 = 0x0;
                        ret.mUnk78 = 0x0;
                        ret.mUnk80 = (u8*)&ret + 0x10;
                        return ret;
                    } else {
                        u32 v27 = At<u32>(loc8, 0x0);
                        u32 v28 = At<u32>((void*)m55, 0x0);
                        if (v27 >= v28) {
                            u64 v29 = self->mUnk5B0;  // warm 3
                            if (v29 == 0) {  // warm 3
                                ret.mUnk00 = 0x0;  // warm 3
                                ret.mUnk04 = 0x0;  // warm 3
                                ret.mUnk08 = 0x0;  // warm 3
                                ret.mUnk70 = 0x0;  // warm 3
                                ret.mUnk78 = 0x0;  // warm 3
                                ret.mUnk80 = (u8*)&ret + 0x10;  // warm 3
                                return ret;  // warm 3
                            } else {
                                u64 t24 = (u64)(m55 - v23);  // warm 4
                                u64 t25 = (u64)((s64)t24 >> 2);  // warm 4
                                u64 t26 = (u64)(t25 * 0xCCCCCCCCCCCCCCCDull);  // warm 4
                                u64 t27 = (u64)(v29 + t26 * 0x28ull);  // warm 4
                                u64 v30 = At<u64>((void*)t27, 0x8);  // warm 4
                                u64 v31 = (u64)(s32)At<u32>((void*)t27, 0x0);  // warm 4
                                u64 t28 = (u64)(v30 + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0x14u);  // warm 4
                                u64 m64;  // warm 4
                                u64 m62;  // warm 4
                                void* m66;  // warm 4
                                if ((s32)(u32)v31 < (s32)0x1u) {  // warm 4
                                    m64 = v30;  // warm 4
                                    m62 = r4;  // warm 4
                                    m66 = a4;  // warm 4
                                } else {
                                    u64 t29 = (u64)(v31 + (v31 << 2));  // warm 5
                                    u32 v32 = At<u32>(a4, 0x0);  // warm 5
                                    u64 t30 = (u64)(t29 << 2);  // warm 5
                                    u64 t31 = (u64)(((unsigned __int128)(u64)t30 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);  // warm 5
                                    u64 t32 = (u64)(t31 >> 4);  // warm 5
                                    u64 m58;  // warm 5
                                    u32 m56;  // warm 5
                                    u64 l4 = v30;  // warm 5
                                    u64 l5 = t32;  // warm 5
                                    for (;;) {  // warm 5
                                        u64 t33 = (u64)(l5 >> 1);  // warm 5
                                        u64 t34 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));  // warm 5
                                        u64 t35 = (u64)(l5 + t34);  // warm 5
                                        u64 t36 = (u64)(l4 + t33 * 0x14ull);  // warm 5
                                        u32 v33 = At<u32>((void*)t36, 0x0);  // warm 5
                                        u64 t37 = (u64)((v33 < v32) ? t35 : t33);  // warm 5
                                        u64 t38 = (u64)((v33 < v32) ? (u64)((u64)t36 + 0x14) : l4);  // warm 5
                                        if ((s64)t37 > (s64)0x0ull) {  // warm 5
                                            u64 nl4 = t38;  // warm 5
                                            u64 nl5 = t37;  // warm 5
                                            l4 = nl4;  // warm 5
                                            l5 = nl5;  // warm 5
                                            continue;
                                        } else {
                                            m58 = t38;  // warm 6
                                            m56 = v33;  // warm 6
                                            break;
                                        }
                                    }
                                    m64 = m58;  // warm 7
                                    m62 = (u64)m56;  // warm 7
                                    m66 = a4;  // warm 7
                                }
                                if (t28 == m64) {  // warm 8
                                    ret.mUnk00 = 0x0;  // warm 8
                                    ret.mUnk04 = 0x0;  // warm 8
                                    ret.mUnk08 = 0x0;  // warm 8
                                    ret.mUnk70 = 0x0;  // warm 8
                                    ret.mUnk78 = 0x0;  // warm 8
                                    ret.mUnk80 = (u8*)&ret + 0x10;  // warm 8
                                    return ret;  // warm 8
                                } else {
                                    u32 v34 = At<u32>((void*)m66, 0x0);  // warm 9
                                    u32 v35 = At<u32>((void*)m64, 0x0);  // warm 9
                                    if (v34 < v35) {  // warm 9
                                        ret.mUnk00 = 0x0;  // warm 9
                                        ret.mUnk04 = 0x0;  // warm 9
                                        ret.mUnk08 = 0x0;  // warm 9
                                        ret.mUnk70 = 0x0;  // warm 9
                                        ret.mUnk78 = 0x0;  // warm 9
                                        ret.mUnk80 = (u8*)&ret + 0x10;  // warm 9
                                        return ret;  // warm 9
                                    } else {
                                        u64 t39 = (u64)(v29 + t26 * 0x28ull);  // warm 10
                                        u64 v36 = At<u64>((void*)t39, 0x18);  // warm 10
                                        if (v36 == 0) {  // warm 10
                                            ret.mUnk00 = 0x0;  // warm 10
                                            ret.mUnk04 = 0x0;  // warm 10
                                            ret.mUnk08 = 0x0;  // warm 10
                                            ret.mUnk70 = 0x0;  // warm 10
                                            ret.mUnk78 = 0x0;  // warm 10
                                            ret.mUnk80 = (u8*)&ret + 0x10;  // warm 10
                                            return ret;  // warm 10
                                        } else {
                                            u64 t40 = (u64)(m64 - v30);  // warm 11
                                            u64 t41 = (u64)(t40 >> 2);  // warm 11
                                            u64 t42 = (u64)(v36 + t41 * 0xCCCCCCCCCCCCCCD0ull);  // warm 11
                                            new (&ret) Result(Fn_71003F63E4(self, a1, t42, r2, a5));  // warm 11
                                            return ret;  // warm 11
                                        }
                                    }
                                }
                            }
                        } else {
                            ret.mUnk00 = 0x0;
                            ret.mUnk04 = 0x0;
                            ret.mUnk08 = 0x0;
                            ret.mUnk70 = 0x0;
                            ret.mUnk78 = 0x0;
                            ret.mUnk80 = (u8*)&ret + 0x10;
                            return ret;
                        }
                    }
                }
            }
        }
    }
}
