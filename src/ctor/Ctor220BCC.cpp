// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
u64 Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");

struct Obj220BCC {
    u8 mData[1];
};

u64 Fn_7100220BCC(Obj220BCC* self, u8* a1, u64 a2) __asm__("Fn_7100220BCC");

// 0x7100220BCC
u64 Fn_7100220BCC(Obj220BCC* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0xB0];
    u64 v0 = At<u64>(a1, 0xD0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xC8);
    u64 m2;
    u64 m6;
    if ((u32)v1 == 0) {
        m2 = v0;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v1 << 2);
        u64 l0 = v0;
        u64 l1 = t0;
        for (;;) {
            u32 v2 = At<u32>((void*)l0, 0x0);
            if (v2 == 0x646BB281u) {
                m2 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m6 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v0))[v1];
        u64 m3;
        if (m2 != t2) {
            u64 v3 = At<u64>(a1, 0xB0);  // warm 10
            u64 t3 = (u64)(m2 - v0);  // warm 10
            u64 t4 = (u64)(v3 + t3);  // warm 10
            m3 = t4;  // warm 10
        } else {
            m3 = (u64)(u64)G_71013CE3C0;
        }
        m6 = m3;
    }
    tail1:;
    u32 v4 = At<u32>((void*)m6, 0x0);
    u64 m14;
    u64 m44;
    if (!((u32)(v4 + 0x1u) != 0)) {
        m14 = (u64)(u64)self;
        goto tail2;
    }
    {
        u64 t5 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t7 = (u64)&((Elem10*)((u8*)self + 0x570160))[t5];
        u64 v5 = At<u64>((void*)t7, 0x0);
        if (v5 == 0) {
            m14 = (u64)(u64)self;
            goto tail2;
        }
        u32 v6 = At<u32>((void*)v5, 0x18);
        if (v6 != v4) {
            m14 = (u64)(u64)self;
            goto tail2;
        }
        u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
        u32 t8 = (u32)(v7 & 0x6u);
        if (t8 != 0x2u) {
            m14 = (u64)(u64)self;
            goto tail2;
        }
        u64 v8 = At<u64>((void*)v5, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x18);
        u64 r0 = ((u64 (*)(u64))v9)(v5);
        if ((u32)r0 != 0x646BB281u) {
            m14 = r0;
            goto tail2;
        }
        u64 v10 = At<u64>((void*)v5, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x18);
        u64 r1 = ((u64 (*)(u64))v11)(v5);
        if ((u32)r1 != 0x646BB281u) {
            m14 = r1;
            goto tail2;
        }
        u64 v12 = At<u64>((void*)v5, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x70);
        u64 r2 = ((u64 (*)(u64))v13)(v5);
        u64 v14 = At<u64>((void*)v5, 0x10);
        At<u64>(frame, 0x98) = 0x0;
        At<void*>(frame, 0x18) = (frame + 0x70);
        u64 v15 = At<u64>((void*)v14, 0x58);
        u32 v16 = (u64)(s32)At<u32>((void*)v14, 0x50);
        At<u32>(frame, 0xA0) = 0xCEAFD99C;
        At<u64>(frame, 0x80) = v5;
        At<void*>(frame, 0x88) = (u8*)self + 0x38;
        u64 t9 = (u64)(v15 + (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0x30u);
        At<void*>(frame, 0x70) = (u8*)self + 0x38;
        At<void*>(frame, 0x78) = (u8*)v14 + 0x40;
        At<u64>(frame, 0xA8) = 0x0;
        At<u32>(frame, 0x90) = (u32)r2;
        At<u8>(frame, 0x38) = 0x0;
        At<u32>(frame, 0x40) = 0xFFFFFFFF;
        At<u32>(frame, 0x68) = 0xFFFFFFFF;
        At<u64>(frame, 0x48) = 0x0;
        At<u64>(frame, 0x50) = 0x0;
        At<u64>(frame, 0x58) = 0x0;
        At<u64>(frame, 0x60) = 0x0;
        At<u64>(frame, 0x8) = v15;
        At<u64>(frame, 0x10) = t9;
        if ((u32)v16 == 0) {
            m14 = r2;
            goto tail2;
        }
        u64 r3 = Fn_7100085A70((frame + 0x70), (frame + 0x8), t9, (frame + 0x20));
        u64 v17 = At<u64>(frame, 0x8);
        u64 v18 = At<u64>(frame, 0x10);
        if (v17 == v18) {
            m14 = r3;
            goto tail2;
        }
        u32 v19 = At<u32>(frame, 0x68);
        if ((u32)(v19 + 0x1u) == 0) {
            m14 = r3;
            goto tail2;
        }
        EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)self, v19, 0xCEAFD99Cu);
        if (!ent0) {
            m14 = r3;
            goto tail2;
        } else {
            u64 v20 = (u64)ent0;
            u64 r4 = 0xCEAFD99Cu;
            if (!((((u32)a2 >> 0) & 1) == 0)) {
                u32 v25 = (u32)At<u8>((void*)v20, 0x1C);
                u32 t14 = (u32)(v25 & 0xF8u);
                if (t14 != 0xD8u) {
                    m14 = r4;
                    goto tail2;
                }
            }
            m44 = v20;
            goto tail15;
        }
    }
    tail2:;
    {
        At<void*>(frame, 0x8) = G_71017BDB50;
        u32 v26 = At<u32>(a1, 0xE8);
        u64 m23;
        if ((s32)v26 < (s32)0x1u) {
            m23 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 m19;
            u64 l2 = m14;
            u64 l3 = 0x0;
            u64 l4 = (u64)v26;
            for (;;) {
                u64 v27 = At<u64>(a1, 0xF0);
                u64 t15 = (u64)&((f32*)(v27))[l3];
                u32 v28 = At<u32>((void*)t15, 0x0);
                u64 m17;
                u64 m16;
                if (v28 == 0xCEAFD99Cu) {
                    u64 v29 = At<u64>(a1, 0xB0);
                    u64 t16 = (u64)&((f32*)(v29))[l3];
                    u32 v30 = At<u32>((void*)t16, 0x0);
                    u64 v31 = At<u64>(frame, 0x8);
                    u64 v32 = At<u64>((void*)v31, 0x10);
                    u64 r5 = ((u64 (*)(void*, void*, u64))v32)((frame + 0x8), (u8*)self + 0x38, (u64)v30);
                    if ((((u32)r5 >> 0) & 1) == 0) {
                        u32 v33 = At<u32>(a1, 0xE8);
                        m17 = (u64)v33;
                        m16 = r5;
                        goto tail16;
                    } else {
                        u64 v34 = At<u64>(a1, 0xB0);
                        u64 t17 = (u64)&((f32*)(v34))[l3];
                        m19 = t17;
                        break;
                    }
                } else {
                    m17 = l4;
                    m16 = l2;
                    goto tail16;
                }
                tail16:;
                {
                    if ((s64)(u64)((u64)l3 + 0x1) < (s64)(u64)(s32)(u32)m17) {
                        u64 nl2 = m16;
                        u64 nl3 = (u64)((u64)l3 + 0x1);
                        u64 nl4 = m17;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m19 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m23 = m19;
        }
        u32 v35 = At<u32>((void*)m23, 0x0);
        u64 m42;
        if ((u32)(v35 + 0x1u) == 0) {
            goto tail18;
        }
        {
            u64 t18 = (u64)((u64)v35 & 0x1FFFFull);
            u64 t19 = (u64)((u64)(u64)self + (t18 << 4));
            u64 t20 = (u64)((u8*)t19) + 0x570160ull;
            u64 v36 = At<u64>((void*)t20, 0x0);
            if (v36 == 0) {
                goto tail18;
            }
            u32 v37 = At<u32>((void*)v36, 0x18);
            if (v37 != v35) {
                goto tail18;
            }
            u32 v38 = (u32)At<u8>((void*)v36, 0x1C);
            u32 t21 = (u32)(v38 & 0x6u);
            if (t21 != 0x2u) {
                goto tail18;
            }
            u64 v39 = At<u64>((void*)v36, 0x0);
            u64 v40 = At<u64>((void*)v39, 0x10);
            u32 r6 = ((u32 (*)(u64, u64, u64))v40)(v36, JUNK_X(1), JUNK_X(2));
            if ((u32)r6 != 0xCEAFD99Cu) {
                goto tail18;
            }
            u64 v41 = At<u64>((void*)v36, 0x0);
            u64 v42 = At<u64>((void*)v41, 0x10);
            u32 r7 = ((u32 (*)(u64))v42)(v36);
            if ((u32)r7 != 0xCEAFD99Cu) {
                goto tail18;
            }
            m42 = v36;
            goto tail23;
        }
        tail18:;
        {
            u64 m40;
            if ((((u32)a2 >> 0) & 1) != 0) {
                goto tail24;
            }
            {
                u64 v43 = At<u64>(a1, 0xF0);
                u64 v44 = (u64)(s32)At<u32>(a1, 0xE8);
                u64 m29;
                u64 m33;
                if ((u32)v44 == 0) {
                    m29 = v43;
                    goto tail25;
                }
                {
                    u64 t22 = (u64)(v44 << 2);
                    u64 l5 = v43;
                    u64 l6 = t22;
                    for (;;) {
                        u32 v45 = At<u32>((void*)l5, 0x0);
                        if (v45 == 0xCEAFD99Cu) {
                            m29 = l5;
                            goto tail25;
                        } else {
                            u64 t23 = (u64)(l6 - 0x4ull);
                            if (l6 != 0x4ull) {
                                u64 nl5 = (u64)((u64)l5 + 0x4);
                                u64 nl6 = t23;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m33 = (u64)(u64)G_71013CE3C0;
                    goto tail26;
                }
                tail25:;
                {
                    u64 t24 = (u64)&((f32*)(v43))[v44];
                    u64 m30;
                    if (m29 == t24) {
                        m30 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v46 = At<u64>(a1, 0xB0);
                        u64 t25 = (u64)(m29 - v43);
                        u64 t26 = (u64)(v46 + t25);
                        m30 = t26;
                    }
                    m33 = m30;
                }
                tail26:;
                u32 v47 = At<u32>((void*)m33, 0x0);
                if ((u32)(v47 + 0x1u) == 0) {
                    goto tail24;
                }
                u64 t27 = (u64)((u64)v47 & 0x1FFFFull);
                u64 t28 = (u64)((u64)(u64)self + (t27 << 4));
                u64 t29 = (u64)((u8*)t28) + 0x570160ull;
                u64 v48 = At<u64>((void*)t29, 0x0);
                if (v48 == 0) {
                    goto tail24;
                }
                u32 v49 = At<u32>((void*)v48, 0x18);
                if (v49 != v47) {
                    goto tail24;
                }
                u32 v50 = (u32)At<u8>((void*)v48, 0x1C);
                u32 t30 = (u32)(v50 & 0x6u);
                if (t30 != 0x2u) {
                    goto tail24;
                }
                u64 v51 = At<u64>((void*)v48, 0x0);
                u64 v52 = At<u64>((void*)v51, 0x10);
                u32 r8 = ((u32 (*)(u64, u64, u64))v52)(v48, JUNK_X(1), JUNK_X(2));
                if ((u32)r8 != 0xCEAFD99Cu) {
                    goto tail24;
                }
                u64 v53 = At<u64>((void*)v48, 0x0);
                u64 v54 = At<u64>((void*)v53, 0x10);
                u32 r9 = ((u32 (*)(u64))v54)(v48);
                if (!((u32)r9 == 0xCEAFD99Cu)) {
                    goto tail24;
                }
                m40 = v48;
                goto tail28;
            }
            tail24:;
            {
                m40 = 0x0;
            }
            tail28:;
            m42 = m40;
        }
        tail23:;
        m44 = m42;
    }
    tail15:;
    return m44;
}
