// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101874DF8 __asm__("g_7101874DF8");
u64 Fn_71005C6C0C(void*, u64) __asm__("Fn_71005C6C0C");
Floats4f Fn_71005C6CFC(u64, void*, u32, u32) __asm__("Fn_71005C6CFC");
void Fn_71005C72AC(u64, void*) __asm__("Fn_71005C72AC");
u64 Fn_710068F7E0(void*, u32) __asm__("Fn_710068F7E0");
u64 Fn_710074CCE0(void*) __asm__("Fn_710074CCE0");
u64 Fn_Get5C6F50(u64, void*, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z9Get5C6F50P9Obj5C6F50Phmmmmmmffffffff");
u64 Fn_GuidFind(u64, u64, void*) __asm__("_Z8GuidFindPK4GuidS1_S1_");
u64 Fn_Init2AD230(void*, void*, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z10Init2AD230P9Obj2AD230Phmmmmmmffffffff");
u64 Fn_Owner8CBF80_FindEntry(u64, void*) __asm__("_ZN11Owner8CBF809FindEntryEP13Context8CBF80");

struct Obj5C6978 {
    u8 mPad0[0x34];
    u32 mUnk34;  // 0x34
};

u32 Fn_71005C6978(Obj5C6978* self, u8* a1, u8* a2) __asm__("Fn_71005C6978");

// 0x71005C6978
u32 Fn_71005C6978(Obj5C6978* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x38];
    u64 t0 = (u64)(a1) + 0x6F0934ull;
    u32 v0 = At<u32>((void*)t0, 0x0);
    u32 m120;
    if (v0 != 0xBu) {
        m120 = 0x0;  // cold
    } else {
        u64 v1 = At<u64>(a2, 0x20);
        u64 v2 = At<u64>((void*)v1, 0x90);
        u64 r0 = Fn_71005C6C0C(a1, v2);
        u32 m100;
        if (r0 == 0) {
            goto tail0;  // cold
        }
        {
            u64 t1 = (u64)((u8*)v2) + 0x3ED3ull;
            u32 v3 = (u32)At<u8>((void*)t1, 0x0);
            u32 m72;
            if (v3 == 0) {
                m72 = v3;
            } else {
                u32 v4 = self->mUnk34;
                u32 m28;
                u32 m57;
                if (!((u32)(v4 + 0x1u) == 0)) {
                    m28 = v4;
                    goto tail1;
                }
                {
                    u64 r1 = Fn_Owner8CBF80_FindEntry(v2, a1);
                    u64 r2 = Fn_Init2AD230(a1, (u8*)v2 + 0x10, r1, JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                    if (r2 == 0) {
                        goto tail2;
                    } else {
                        u32 v5 = At<u32>((void*)r2, 0x18);
                        if ((u32)(v5 + 0x1u) == 0) {
                            goto tail2;
                        } else {
                            self->mUnk34 = v5;
                            m28 = v5;
                            goto tail1;
                        }
                    }
                    tail2:;
                    {
                        u64 r3 = Fn_710068F7E0((u8*)a1 + 0x38, 0x1D);
                        u64 v6 = At<u64>((void*)r3, 0x8);
                        At<u64>(loc8, 0x0) = v6;
                        u64 v7 = (u64)(s32)At<u32>((void*)r3, 0x0);
                        u64 t2 = (u64)(v6 + (v7 << 4));
                        At<u64>(loc8, 0x8) = t2;
                        if (!((u32)v7 == 0)) {
                            u64 t3 = (u64)(v7 << 4);
                            u64 l0 = t3;
                            u64 l1 = (u64)((u64)v6 + 0x10);
                            for (;;) {
                                u64 v8 = At<u64>((void*)l1, -0x10);
                                if (v8 == 0) {
                                    goto tail4;
                                } else {
                                    u64 v9 = At<u64>((void*)v8, 0x10);
                                    if (v9 != 0) {
                                        At<u64>(loc8, 0x10) = v9;  // cold
                                        At<void*>(loc8, 0x18) = (u8*)v8 + 0x10;  // cold
                                        At<u64>(loc8, 0x20) = 0x0;  // cold
                                        At<void*>(loc8, 0x28) = (u8*)v8 + 0x10;  // cold
                                        At<u8>(loc8, 0x30) = 0x1;  // cold
                                        for (;;) {  // cold
                                            u64 r4 = Fn_710074CCE0((loc8 + 0x0));
                                            u64 v10 = At<u64>(a2, 0x20);
                                            u64 v11 = At<u64>((void*)v10, 0x38);
                                            Fn_71005C72AC(r4, (u8*)v11 + 0x3C);
                                            u32 v12 = (u32)At<u8>(loc8, 0x30);
                                            if (v12 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        break;  // cold
                                    } else {
                                        goto tail4;
                                    }
                                }
                                tail4:;
                                {
                                    At<u64>(loc8, 0x0) = l1;
                                    u64 t4 = (u64)(l0 - 0x10ull);
                                    if (l0 != 0x10ull) {
                                        u64 nl0 = t4;
                                        u64 nl1 = (u64)((u64)l1 + 0x10);
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                        self->mUnk34 = 0xFFFFFFFF;
                    }
                    m57 = 0x0;
                    goto tail6;
                }
                tail1:;
                {
                    u32 t5 = (u32)(m28 & 0x1FFFFu);
                    u64 t6 = (u64)(((u64)t5 & 0xFFFFFFFF) << 4);
                    u64 t7 = (u64)((u8*)a1 + 0x570160) + t6;
                    u64 v13 = At<u64>((void*)t7, 0x0);
                    u32 m48;
                    if (v13 == 0) {
                        goto tail7;
                    }
                    {
                        u32 v14 = At<u32>((void*)v13, 0x18);
                        if (v14 != m28) {
                            goto tail7;
                        }
                        u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                        u32 t8 = (u32)(v15 & 0x6u);
                        if (t8 != 0x2u) {
                            goto tail7;
                        }
                        u64 v16 = At<u64>((void*)v13, 0x0);
                        u64 v17 = At<u64>((void*)v16, 0x10);
                        u64 r6 = ((u64 (*)(u64))v17)(v13);
                        if ((u32)r6 != 0x5B5FB670u) {
                            goto tail7;
                        }
                        u32 v18 = (u32)At<u8>((void*)v13, 0x1C);
                        u32 t9 = (u32)(v18 & 0xF8u);
                        if (t9 != 0xD8u) {
                            goto tail0;  // cold
                        }
                        u32 v19 = At<u32>((void*)v13, 0x80);
                        if ((u32)(v19 + 0x1u) == 0) {
                            goto tail0;  // cold
                        }
                        EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v19, 0x83CC17AAu);
                        if (!ent0) {
                            goto tail0;  // cold
                        } else {
                            u64 v20 = (u64)ent0;
                            u64 v25 = G_7101874DF8;
                            u64 v26 = At<u64>((void*)v20, 0x30);
                            u64 v27 = At<u64>((void*)v25, 0x40);
                            u64 v28 = (u64)(s32)At<u32>((void*)v25, 0x38);
                            u64 t14 = (u64)(v27 + (v28 << 4));
                            u64 r8 = Fn_GuidFind(v27, t14, (u8*)v26 + 0x8);
                            u64 v29 = At<u64>((void*)v25, 0x40);
                            u64 v30 = (u64)(s32)At<u32>((void*)v25, 0x38);
                            u64 t15 = (u64)(v29 + (v30 << 4));
                            u32 m31;
                            if (t15 == r8) {
                                m31 = 0x0;
                            } else {
                                u64 v31 = At<u64>((void*)v25, 0x50);
                                u32 m29;
                                if (v31 == 0) {
                                    m29 = 0x0;
                                } else {
                                    u64 t16 = (u64)(r8 - v29);
                                    u64 t17 = (u64)(v31 + (t16 << 4));
                                    u32 v32 = (u32)At<u8>((void*)t17, 0x7E);
                                    if (!(v32 == 0)) {
                                        goto tail7;
                                    }
                                    m29 = v32;
                                }
                                m31 = m29;
                            }
                            m48 = m31;
                            goto tail12;
                        }
                    }
                    tail7:;
                    {
                        u32 v33 = self->mUnk34;
                        Floats4f r9 = Fn_71005C6CFC(r0, a1, (u64)v33, 0x0);
                        u64 r10 = Fn_Get5C6F50(r0, a1, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), r9.f0, r9.f1, r9.f2, r9.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                        u32 t18 = (u32)((u32)r10 ^ 0x1u);
                        m48 = t18;
                    }
                    tail12:;
                    m57 = m48;
                }
                tail6:;
                m72 = m57;
            }
            m100 = m72;
            goto tail13;
        }
        tail0:;
        {
            m100 = 0x0;
        }
        tail13:;
        m120 = m100;
    }
    u32 t19 = (u32)(m120 & 0x1u);
    return t19;
}
