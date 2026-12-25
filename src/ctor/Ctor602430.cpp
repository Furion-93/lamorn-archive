// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");  // reads no floats

struct Obj602430 {
    u8 mData[1];
};

u64 Fn_7100602430(Obj602430* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100602430");

// 0x7100602430
u64 Fn_7100602430(Obj602430* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xB0];
    u64 m173;
    if ((u32)((u32)a2 + 0x1u) == 0) {
        goto tail0;
    }
    {
        EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)self, a2, 0xC9EEBC83u);
        if (!ent0) {
            goto tail0;
        } else {
            u64 v0 = (u64)ent0;
            u32 v5 = (u32)At<u8>((void*)v0, 0x8F);
            if (v5 != 0) {
                goto tail5;  // cold
            } else {
                goto tail0;
            }
            tail5:;
            {
            }
            m173 = 0xFFFFFFFF;
            goto tail7;
        }
    }
    tail0:;
    {
        u64 v6 = At<u64>(a1, 0x10);
        At<void*>(frame, 0x10) = (frame + 0x68);
        At<u64>(frame, 0x90) = 0x0;
        At<u64>(frame, 0xA0) = 0x0;
        u64 v7 = At<u64>((void*)v6, 0x58);
        u64 v8 = (u64)(s32)At<u32>((void*)v6, 0x50);
        At<u8>(frame, 0x30) = 0x0;
        At<void*>(frame, 0x78) = a1;
        At<void*>(frame, 0x80) = (u8*)self + 0x38;
        At<u32>(frame, 0x88) = 0xF8FCA7BC;
        u64 t4 = (u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x30u);
        At<u32>(frame, 0x98) = 0x89F426F2;
        At<void*>(frame, 0x68) = (u8*)self + 0x38;
        At<void*>(frame, 0x70) = (u8*)v6 + 0x40;
        At<u32>(frame, 0x38) = 0xFFFFFFFF;
        At<u32>(frame, 0x60) = 0xFFFFFFFF;
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = 0x0;
        At<u64>(frame, 0x50) = 0x0;
        At<u64>(frame, 0x58) = 0x0;
        At<u64>(frame, 0x0) = v7;
        At<u64>(frame, 0x8) = t4;
        u64 m32;
        u64 m26;
        if ((u32)v8 == 0) {
            m32 = v7;
            m26 = t4;
        } else {
            Floats4f r1 = Fn_7100085A70((u64)(u64)(frame + 0x68), (frame + 0x0), t4, (frame + 0x18));
            u64 xj1_0 = JUNK_X(0);
            u64 v9 = At<u64>(frame, 0x0);
            u64 v10 = At<u64>(frame, 0x8);
            m32 = v9;
            m26 = v10;
        }
        u64 m151;
        if (m32 == m26) {
            goto tail8;  // cold
        }
        {
            u32 m40;
            u64 l1 = m26;
            for (;;) {
                u32 v11 = At<u32>(frame, 0x60);
                if ((u32)(v11 + 0x1u) == 0) {
                    goto tail9;  // cold
                } else {
                    u64 t5 = (u64)((u64)v11 & 0x1FFFFull);
                    u64 t6 = (u64)((u64)(u64)self + (t5 << 4));
                    u64 t7 = (u64)((u8*)t6) + 0x570160ull;
                    u64 v12 = At<u64>((void*)t7, 0x0);
                    if (v12 == 0) {
                        goto tail9;  // cold
                    } else {
                        u32 v13 = At<u32>((void*)v12, 0x18);
                        if (v13 != v11) {
                            goto tail9;  // cold
                        } else {
                            u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
                            u32 t8 = (u32)(v14 & 0x6u);
                            if (t8 != 0x2u) {
                                goto tail9;  // cold
                            } else {
                                u64 v15 = At<u64>((void*)v12, 0x0);
                                u64 v16 = At<u64>((void*)v15, 0x10);
                                u64 r2 = ((u64 (*)(u64, u64, u64))v16)(v12, JUNK_X(1), l1);
                                if ((u32)r2 != 0x89F426F2u) {
                                    goto tail9;  // cold
                                } else {
                                    u32 v17 = (u32)At<u8>((void*)v12, 0x1C);
                                    u32 t9 = (u32)(v17 & 0xF8u);
                                    if (t9 != 0xD8u) {
                                        goto tail9;  // cold
                                    } else {
                                        u32 v18 = At<u32>((void*)v12, 0x18);
                                        m40 = v18;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
                tail9:;
                {
                    u64 v19 = At<u64>(frame, 0x8);
                    u64 v20 = At<u64>(frame, 0x10);
                    Floats4f r3 = Fn_7100085A70(v20, (frame + 0x0), v19, (frame + 0x18));
                    u64 xj3_0 = JUNK_X(0);
                    u64 v21 = At<u64>(frame, 0x0);
                    u64 v22 = At<u64>(frame, 0x8);
                    if (v21 != v22) {
                        continue;
                    } else {
                        goto tail8;
                    }
                }
            }
            m151 = (u64)m40;
            goto tail15;
        }
        tail8:;
        {
            u64 v23 = At<u64>(a1, 0x10);
            At<u32>(frame, 0x88) = 0xF8FCA7BC;
            At<void*>(frame, 0x10) = (frame + 0x68);
            u64 v24 = At<u64>((void*)v23, 0x58);
            u64 v25 = (u64)(s32)At<u32>((void*)v23, 0x50);
            At<u64>(frame, 0x90) = 0x0;
            At<void*>(frame, 0x78) = a1;
            At<void*>(frame, 0x80) = (u8*)self + 0x38;
            u64 t10 = (u64)(v24 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0x30u);
            At<u32>(frame, 0x98) = 0x89F426F2;
            At<u64>(frame, 0xA0) = 0x0;
            At<u8>(frame, 0x30) = 0x0;
            At<void*>(frame, 0x68) = (u8*)self + 0x38;
            At<void*>(frame, 0x70) = (u8*)v23 + 0x40;
            At<u32>(frame, 0x38) = 0xFFFFFFFF;
            At<u32>(frame, 0x60) = 0xFFFFFFFF;
            At<u64>(frame, 0x40) = 0x0;
            At<u64>(frame, 0x48) = 0x0;
            At<u64>(frame, 0x50) = 0x0;
            At<u64>(frame, 0x58) = 0x0;
            At<u64>(frame, 0x0) = v24;
            At<u64>(frame, 0x8) = t10;
            u64 m85;
            u64 m79;
            if ((u32)v25 == 0) {
                m85 = v24;
                m79 = t10;
            } else {
                ((u64 (*)(u64, void*, u64, void*))Fn_7100085A70)((u64)(u64)(frame + 0x68), (frame + 0x0), t10, (frame + 0x18));
                u64 v26 = At<u64>(frame, 0x0);
                u64 v27 = At<u64>(frame, 0x8);
                m85 = v26;
                m79 = v27;
            }
            u64 m127;
            if (!(m85 != m79)) {
                goto tail16;
            }
            {
                u64 t11 = (u64)((u64)a2 & 0xFFFFFFFFull);
                u64 m92;
                for (;;) {
                    u32 v28 = At<u32>(frame, 0x60);
                    if ((u32)(v28 + 0x1u) == 0) {
                        goto tail17;
                    } else {
                        u64 t12 = (u64)((u64)v28 & 0x1FFFFull);
                        u64 t13 = (u64)((u64)(u64)self + (t12 << 4));
                        u64 t14 = (u64)((u8*)t13) + 0x570160ull;
                        u64 v29 = At<u64>((void*)t14, 0x0);
                        if (v29 == 0) {
                            goto tail17;
                        } else {
                            u32 v30 = At<u32>((void*)v29, 0x18);
                            if (v30 != v28) {
                                goto tail17;
                            } else {
                                u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
                                u32 t15 = (u32)(v31 & 0x6u);
                                if (t15 != 0x2u) {
                                    goto tail17;
                                } else {
                                    u64 v32 = At<u64>((void*)v29, 0x0);
                                    u64 v33 = At<u64>((void*)v32, 0x10);
                                    u64 r5 = ((u64 (*)(u64, u64, u64))v33)(v29, JUNK_X(1), JUNK_X(2));
                                    if ((u32)r5 != 0x89F426F2u) {
                                        goto tail17;
                                    } else {
                                        u64 r6 = ((u64 (*)(void*, u64, u64, f32, f32, f32, f32))Fn_7100602430)(self, v29, t11, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                        if ((u32)((u32)r6 + 0x1u) != 0) {
                                            m92 = r6;
                                            break;
                                        } else {
                                            goto tail17;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    tail17:;
                    {
                        u64 v34 = At<u64>(frame, 0x8);
                        u64 v35 = At<u64>(frame, 0x10);
                        ((u64 (*)(u64, void*, u64, void*))Fn_7100085A70)(v35, (frame + 0x0), v34, (frame + 0x18));
                        u64 v36 = At<u64>(frame, 0x0);
                        u64 v37 = At<u64>(frame, 0x8);
                        if (v36 == v37) {
                            goto tail16;
                        } else {
                            continue;
                        }
                    }
                }
                m127 = m92;
                goto tail23;
            }
            tail16:;
            {
                m127 = 0xFFFFFFFF;
            }
            tail23:;
            m151 = m127;
        }
        tail15:;
        m173 = m151;
    }
    tail7:;
    return m173;
}
