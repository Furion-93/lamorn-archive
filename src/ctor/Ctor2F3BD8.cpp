// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71000F43E0(void*, u64, void*) __asm__("Fn_71000F43E0");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj2F3BD8 {
    u8 mData[1];
};

u32 Init2F3BD8(Obj2F3BD8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71002F3BD8
u32 Init2F3BD8(Obj2F3BD8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    // frame: entry sp - 0xC0
    alignas(16) u8 frame[0xC0];
    At<f32>(frame, 0x54) = f0;
    At<f32>(frame, 0x58) = f1;
    u64 t0 = (u64)(a1) + 0x6F0178ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    At<f32>(frame, 0x5C) = f2;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x250);
    u32 m25;
    if ((u32)v1 == 0) {
        m25 = 0x0;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x258);
        u64 t1 = (u64)(v2 + (v1 << 4));
        u64 t2 = (u64)(v1 << 4);
        u32 m22;
        u64 l0 = v2;
        u64 l1 = t2;
        for (;;) {
            u64 v3 = At<u64>((void*)l0, 0x0);
            if (v3 == 0) {
                u64 t3 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x10);
                    u64 nl1 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m22 = 0x0;
                    break;
                }
            } else {
                u64 v4 = At<u64>((void*)v3, 0x10);
                if (v4 != 0) {
                    u32 m15;
                    f32 l2 = f0;
                    f32 l3 = f1;
                    f32 l4 = f2;
                    f32 l5 = f3;
                    f32 l6 = f4;
                    f32 l7 = f5;
                    f32 l8 = f6;
                    f32 l9 = f7;
                    u64 l10 = (u64)(u64)self;
                    u64 l11 = (u64)(u64)a1;
                    u64 l12 = a2;
                    u64 l13 = l0;
                    u64 l14 = (u64)((u64)v3 + 0x10);
                    u64 l15 = v4;
                    u64 l16 = a3;
                    u64 l17 = a4;
                    u64 l18 = a5;
                    u64 l19 = a6;
                    u64 l20 = a7;
                    for (;;) {
                        cont1:;
                        u64 t4 = (u64)((l15 != 0x0ull) ? (u64)((u64)l15 + 0x48) : l14);
                        u64 v5 = At<u64>((void*)t4, 0x0);
                        u32 m12;
                        u64 m10;
                        u64 m11;
                        u64 m13;
                        if (v5 == 0) {
                            u32 m7;
                            u64 m5;
                            u64 m6;
                            u64 m8;
                            if ((u64)((u64)l13 + 0x10) == t1) {
                                m7 = 0x1;
                                m5 = t1;
                                m6 = l14;
                                m8 = 0x0;
                            } else {
                                u32 m2;
                                u64 m0;
                                u64 m1;
                                u64 m3;
                                u64 l21 = (u64)((u64)l13 + 0x10);
                                for (;;) {
                                    u64 v6 = At<u64>((void*)l21, 0x0);
                                    if (v6 == 0) {
                                        if ((u64)((u64)l21 + 0x10) != t1) {
                                            l21 = (u64)((u64)l21 + 0x10);
                                            continue;
                                        } else {
                                            m2 = 0x1;
                                            m0 = t1;
                                            m1 = l14;
                                            m3 = 0x0;
                                            break;
                                        }
                                    } else {
                                        u64 v7 = At<u64>((void*)v6, 0x10);
                                        if (v7 != 0) {
                                            m2 = 0x0;  // cold
                                            m0 = l21;  // cold
                                            m1 = (u64)((u64)v6 + 0x10);  // cold
                                            m3 = v7;  // cold
                                            break;  // cold
                                        } else {
                                            if ((u64)((u64)l21 + 0x10) != t1) {
                                                l21 = (u64)((u64)l21 + 0x10);
                                                continue;
                                            } else {
                                                m2 = 0x1;
                                                m0 = t1;
                                                m1 = l14;
                                                m3 = 0x0;
                                                break;
                                            }
                                        }
                                    }
                                }
                                m7 = m2;
                                m5 = m0;
                                m6 = m1;
                                m8 = m3;
                            }
                            m12 = m7;
                            m10 = m5;
                            m11 = m6;
                            m13 = m8;
                        } else {
                            m12 = 0x0;
                            m10 = l13;
                            m11 = l14;
                            m13 = v5;
                        }
                        u32 v8 = At<u32>((void*)l15, 0x38);
                        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v8);
                        if (!ent0) {
                            if (m12 != 0) {
                                m15 = 0x0;
                                break;
                            } else {
                                u64 nl10 = 0x0;
                                u64 nl13 = m10;
                                u64 nl14 = m11;
                                u64 nl15 = m13;
                                l13 = nl13;
                                l14 = nl14;
                                l15 = nl15;
                                continue;
                            }
                        } else {
                            u64 v9 = (u64)ent0;
                            u64 v12 = At<u64>((void*)v9, 0x0);
                            u64 v13 = At<u64>((void*)v12, 0x10);
                            Pair2 p0 = ((Pair2 (*)(u64))v13)(v9);
                            u64 r0 = p0.x;
                            u64 y0 = p0.y;
                            if ((u32)r0 != 0x97E65DDDu) {
                                if (m12 != 0) {
                                    m15 = 0x0;
                                    break;
                                } else {
                                    f32 nl2 = 0.0f;
                                    f32 nl3 = 0.0f;
                                    f32 nl4 = 0.0f;
                                    f32 nl5 = 0.0f;
                                    u64 nl10 = 0x0;
                                    u64 nl11 = y0;
                                    u64 nl13 = m10;
                                    u64 nl14 = m11;
                                    u64 nl15 = m13;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    l11 = nl11;
                                    l13 = nl13;
                                    l14 = nl14;
                                    l15 = nl15;
                                    continue;
                                }
                            } else {
                                u64 v14 = At<u64>((void*)l15, 0x20);
                                u64 v15 = At<u64>((void*)v14, 0x38);
                                Floats4f r1 = Fn_memcpy((frame + 0xC), v15, 0x30);
                                u32 v16 = At<u32>((void*)v15, 0x38);
                                u64 v17 = At<u64>((void*)v15, 0x30);
                                At<u64>(frame, 0x48) = 0x0;
                                At<u32>(frame, 0x50) = 0x0;
                                At<u32>(frame, 0x44) = v16;
                                u64 v18 = (u64)(s32)At<u32>((void*)v9, 0x108);
                                At<u64>(frame, 0x3C) = v17;
                                if ((u32)v18 == 0) {
                                    if (((m12 >> 0) & 1) != 0) {
                                        m15 = 0x0;
                                        break;
                                    } else {
                                        f32 nl2 = r1.f0;
                                        f32 nl3 = r1.f1;
                                        f32 nl4 = r1.f2;
                                        f32 nl5 = r1.f3;
                                        u64 nl10 = 0x0;
                                        u64 nl11 = 0x0;
                                        u64 nl13 = m10;
                                        u64 nl14 = m11;
                                        u64 nl15 = m13;
                                        l2 = nl2;
                                        l3 = nl3;
                                        l4 = nl4;
                                        l5 = nl5;
                                        l11 = nl11;
                                        l13 = nl13;
                                        l14 = nl14;
                                        l15 = nl15;
                                        continue;
                                    }
                                } else {
                                    u64 v19 = At<u64>((void*)v9, 0x138);
                                    u64 t9 = (u64)(v18 << 4);
                                    u64 l22 = v19;
                                    u64 l23 = t9;
                                    for (;;) {
                                        u64 v20 = At<u64>((void*)l22, 0x0);
                                        Pair2 p2 = Fn_71000F43E0((frame + 0x54), v20, (frame + 0xC));
                                        u64 r2 = p2.x;
                                        u64 y2 = p2.y;
                                        if ((((u32)r2 >> 0) & 1) != 0) {
                                            m15 = 0x1;
                                            goto brk1;
                                        } else {
                                            u64 t10 = (u64)(l23 - 0x10ull);
                                            if (l23 != 0x10ull) {
                                                u64 nl22 = (u64)((u64)l22 + 0x10);
                                                u64 nl23 = t10;
                                                l22 = nl22;
                                                l23 = nl23;
                                                continue;
                                            } else {
                                                if (((m12 >> 0) & 1) != 0) {
                                                    m15 = 0x0;
                                                    goto brk1;
                                                } else {
                                                    u64 nl10 = 0x0;
                                                    u64 nl11 = y2;
                                                    u64 nl13 = m10;
                                                    u64 nl14 = m11;
                                                    u64 nl15 = m13;
                                                    l11 = nl11;
                                                    l13 = nl13;
                                                    l14 = nl14;
                                                    l15 = nl15;
                                                    goto cont1;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    brk1:;
                    m22 = m15;
                    break;
                } else {
                    u64 t11 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x10);
                        u64 nl1 = t11;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m22 = 0x0;
                        break;
                    }
                }
            }
        }
        m25 = m22;
    }
    return m25;
}

