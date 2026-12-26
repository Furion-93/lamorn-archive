// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u64 G_7101874DF8 __asm__("g_7101874DF8");
u64 Fn_71005C6C0C(void*, u64) __asm__("Fn_71005C6C0C");
Floats4f Fn_71005C6CFC(u64, void*, u32, u32) __asm__("Fn_71005C6CFC");
void Fn_71005C72AC(u64, void*) __asm__("Fn_71005C72AC");
u64 Fn_710068F7E0(void*, u32) __asm__("Fn_710068F7E0");
u64 Fn_710074CCE0(void*) __asm__("Fn_710074CCE0");
u64 Get5C6F50(u64, void*, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32,
              f32) __asm__("_Z9Get5C6F50P9Obj5C6F50Phmmmmmmffffffff");
u64 GuidFind(u64, u64, void*) __asm__("_Z8GuidFindPK4GuidS1_S1_");
u64 Init2AD230(void*, void*, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32,
               f32) __asm__("_Z10Init2AD230P9Obj2AD230Phmmmmmmffffffff");
u64 Owner8CBF80_FindEntry(u64, void*) __asm__("_ZN11Owner8CBF809FindEntryEP13Context8CBF80");

struct Obj5C6978 {
    u8 mPad00[0x34];
    u32 mUnk34;  // 0x34
};

struct Arg2_5C6978 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_71005C6978(Obj5C6978* self, u8* a1, Arg2_5C6978* a2) __asm__("Fn_71005C6978");

// 0x71005C6978
u32 Fn_71005C6978(Obj5C6978* self, u8* a1, Arg2_5C6978* a2) {
    alignas(8) u8 loc8[0x38];
    u8* t0 = (u8*)((u64)(a1) + 0x6F0934ull);
    u32 v0 = At<u32>(t0, 0);
    u32 m120;
    if (v0 != 0xBu) {
        m120 = 0;  // cold
    } else {
        u64 v2 = At<u64>((u8*)a2->mUnk20, 0x90);
        u64 r0 = Fn_71005C6C0C(a1, v2);
        u32 m100;
        if (r0 == 0) {
            goto tail0;  // cold
        }
        {
            u8* t1 = (u8*)((u64)((u8*)v2) + 0x3ED3ull);
            u32 v3 = (u32)At<u8>(t1, 0);
            u32 m72;
            if (v3 == 0) {
                m72 = v3;
            } else {
                u32 v4 = self->mUnk34;
                u32 m28;
                u32 m57;
                if (!((u32)(v4 + 1) == 0)) {
                    m28 = v4;
                    goto tail1;
                }
                {
                    u64 r1 = Owner8CBF80_FindEntry(v2, a1);
                    u8* r2 = (u8*)Init2AD230(a1, (u8*)v2 + 0x10, r1, JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                    if (r2 == 0) {
                        goto tail2;
                    } else {
                        u32 v5 = At<u32>(r2, 0x18);
                        if ((u32)(v5 + 1) == 0) {
                            goto tail2;
                        } else {
                            self->mUnk34 = v5;
                            m28 = v5;
                            goto tail1;
                        }
                    }
                    tail2:;
                    {
                        u8* r3 = (u8*)Fn_710068F7E0((u8*)a1 + 0x38, 0x1D);
                        u64 v6 = At<u64>(r3, 0x8);
                        At<u64>(loc8, 0) = v6;
                        u64 v7 = (u64)(s32)At<u32>(r3, 0);
                        u64 t2 = (u64)(v6 + (v7 << 4));
                        At<u64>(loc8, 0x8) = t2;
                        if ((u32)v7 != 0) {
                            u64 l0 = v7 << 4;
                            u64 l1 = (u64)((u64)v6 + 0x10);
                            for (;;) {
                                u8* v8 = At<u8*>((void*)l1, -0x10);
                                if (v8 == 0) {
                                    goto tail4;
                                } else {
                                    u64 v9 = At<u64>(v8, 0x10);
                                    if (v9 != 0) {
                                        At<u64>(loc8, 0x10) = v9;  // cold
                                        At<void*>(loc8, 0x18) = v8 + 0x10;  // cold
                                        At<u64>(loc8, 0x20) = 0;  // cold
                                        At<void*>(loc8, 0x28) = v8 + 0x10;  // cold
                                        At<u8>(loc8, 0x30) = 1;  // cold
                                        for (;;) {  // cold
                                            u64 r4 = Fn_710074CCE0((loc8 + 0));
                                            Fn_71005C72AC(r4, At<u8*>((u8*)a2->mUnk20, 0x38) + 0x3C);
                                            if (((u32)At<u8>(loc8, 0x30)) != 0) {
                                                continue;
                                            }
                                            break;
                                        }
                                        break;  // cold
                                    }
                                    goto tail4;
                                }
                                tail4:;
                                {
                                    At<u64>(loc8, 0) = l1;
                                    u64 t4 = l0 - 0x10ull;
                                    if (l0 != 0x10ull) {
                                        l0 = t4;
                                        l1 = (u64)((u64)l1 + 0x10);
                                        continue;
                                    }
                                    break;
                                }
                            }
                        }
                        self->mUnk34 = 0xFFFFFFFF;
                    }
                    m57 = 0;
                    goto tail6;
                }
                tail1:;
                {
                    u32 t5 = (u32)(m28 & 0x1FFFFu);
                    u64 t6 = (u64)(((u64)t5 & 0xFFFFFFFF) << 4);
                    u8* t7 = (u8*)((u64)((u8*)a1 + 0x570160) + t6);
                    u64 v13 = At<u64>(t7, 0);
                    u32 m48;
                    if (v13 == 0) {
                        goto tail7;
                    }
                    {
                        if (At<u32>((void*)v13, 0x18) != m28) {
                            goto tail7;
                        }
                        u32 t8 = (u32)(((u32)At<u8>((void*)v13, 0x1C)) & 6);
                        if (t8 != 2) {
                            goto tail7;
                        }
                        u64 r6 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v13, 0), 0x10)))(v13);
                        if ((u32)r6 != 0x5B5FB670u) {
                            goto tail7;
                        }
                        u32 t9 = (u32)(((u32)At<u8>((void*)v13, 0x1C)) & 0xF8u);
                        if (t9 != 0xD8u) {
                            goto tail0;  // cold
                        }
                        u32 v19 = At<u32>((void*)v13, 0x80);
                        if ((u32)(v19 + 1) == 0) {
                            goto tail0;  // cold
                        }
                        EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v19, 0x83CC17AAu);
                        if (!ent0) {
                            goto tail0;  // cold
                        } else {
                            u8* v25 = (u8*)G_7101874DF8;
                            u8* v26 = At<u8*>((u8*)((u64)ent0), 0x30);
                            u64 v27 = At<u64>(v25, 0x40);
                            u64 v28 = (u64)(s32)At<u32>(v25, 0x38);
                            u64 t14 = (u64)(v27 + (v28 << 4));
                            u64 r8 = GuidFind(v27, t14, v26 + 0x8);
                            u64 v29 = At<u64>(v25, 0x40);
                            u64 v30 = (u64)(s32)At<u32>(v25, 0x38);
                            u64 t15 = (u64)(v29 + (v30 << 4));
                            u32 m31;
                            if (t15 == r8) {
                                m31 = 0;
                            } else {
                                u64 v31 = At<u64>(v25, 0x50);
                                u32 m29;
                                if (v31 == 0) {
                                    m29 = 0;
                                } else {
                                    u8* t17 = (u8*)((u64)(v31 + ((r8 - v29) << 4)));
                                    u32 v32 = (u32)At<u8>(t17, 0x7E);
                                    if (v32 != 0) {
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
                        Floats4f r9 = Fn_71005C6CFC(r0, a1, (u64)self->mUnk34, 0);
                        u64 r10 = Get5C6F50(r0, a1, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), r9.f0, r9.f1, r9.f2, r9.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                        u32 t18 = (u32)((u32)r10 ^ 1);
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
            m100 = 0;
        }
        tail13:;
        m120 = m100;
    }
    u32 t19 = (u32)(m120 & 1);
    return t19;
}
