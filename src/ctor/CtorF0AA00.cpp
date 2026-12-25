// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001BE92C(u64, void*) __asm__("Fn_71001BE92C");
u64 Fn_7100299070(u64, void*) __asm__("Fn_7100299070");
u64 Fn_71005C6CFC(void*, void*, u64, u64) __asm__("Fn_71005C6CFC");

struct ObjF0AA00 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x21EB];
    u32 mUnk2208;  // 0x2208
};

void GetF0AA00(ObjF0AA00* self, u8* a1);

// 0x7100F0AA00
void GetF0AA00(ObjF0AA00* self, u8* a1) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m39;
    if (t0 != 0xD8u) {
        m39 = (u64)(u64)self;
        goto tail0;
    } else {
        u32 v1 = At<u32>(a1, 0x6F0934);
        if (v1 != 0xBu) {
            m39 = (u64)(u64)self;
            goto tail0;
        } else {
            u32 v2 = self->mUnk2208;
            u64 m4;
            EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v2, 0x5B5FB670u);
            if (!ent0) {
                m4 = (u64)(u64)self;
                goto tail2;
            } else {
                u64 v3 = (u64)ent0;
                u64 r1 = Fn_71001BE92C(v3, a1);
                if ((((u32)r1 >> 0) & 1) == 0) {
                    m4 = r1;
                    goto tail2;
                } else {
                    m39 = r1;
                    goto tail0;
                }
            }
            tail2:;
            {
                u64 v8 = At<u64>(a1, 0x6F0178);
                u64 v9 = (u64)(s32)At<u32>((void*)v8, 0x1D0);
                u64 m34;
                if ((u32)v9 == 0) {
                    m34 = 0xFFFFFFFF;
                } else {
                    u64 v10 = At<u64>((void*)v8, 0x1D8);
                    u64 t5 = (u64)(v10 + (v9 << 4));
                    u64 t6 = (u64)(v9 << 4);
                    u64 m31;
                    u64 l0 = v10;
                    u64 l1 = t6;
                    for (;;) {
                        u64 v11 = At<u64>((void*)l0, 0x0);
                        if (v11 == 0) {
                            goto tail8;
                        } else {
                            u64 v12 = At<u64>((void*)v11, 0x10);
                            if (v12 != 0) {
                                u64 m25;
                                u64 l2 = m4;
                                u64 l3 = 0xFFFFFFFF;
                                u64 l4 = l0;
                                u64 l5 = (u64)(u64)(u8*)v11 + 0x10;
                                u64 l6 = v12;
                                for (;;) {
                                    u64 t7 = (u64)((l6 != 0x0ull) ? (u64)(u64)((u8*)l6 + 0x188) : l5);
                                    u64 v13 = At<u64>((void*)t7, 0x0);
                                    u32 m19;
                                    u64 m16;
                                    u64 m17;
                                    u64 m18;
                                    if (v13 == 0) {
                                        u32 m14;
                                        u64 m11;
                                        u64 m12;
                                        u64 m13;
                                        if ((u64)(u64)((u8*)l4 + 0x10) == t5) {
                                            goto tail9;
                                        }
                                        {
                                            void* m6;
                                            u64 m7;
                                            u64 l7 = (u64)(u64)(u8*)l4 + 0x10;
                                            for (;;) {
                                                u64 v14 = At<u64>((void*)l7, 0x0);
                                                if (v14 == 0) {
                                                    goto tail10;
                                                } else {
                                                    u64 v15 = At<u64>((void*)v14, 0x10);
                                                    if (v15 != 0) {
                                                        m6 = (u8*)v14 + 0x10;
                                                        m7 = v15;
                                                        break;
                                                    } else {
                                                        goto tail10;
                                                    }
                                                }
                                                tail10:;
                                                {
                                                    if ((u64)(u64)((u8*)l7 + 0x10) != t5) {  // cold
                                                        l7 = (u64)(u64)(u8*)l7 + 0x10;
                                                        continue;
                                                    } else {  // cold
                                                        goto tail9;
                                                    }
                                                }
                                            }
                                            m14 = 0x0;
                                            m11 = l7;
                                            m12 = (u64)(u64)m6;
                                            m13 = m7;
                                            goto tail12;
                                        }
                                        tail9:;
                                        {
                                            m14 = 0x1;
                                            m11 = t5;
                                            m12 = l5;
                                            m13 = 0x0;
                                        }
                                        tail12:;
                                        m19 = m14;
                                        m16 = m11;
                                        m17 = m12;
                                        m18 = m13;
                                    } else {
                                        m19 = 0x0;
                                        m16 = l4;
                                        m17 = l5;
                                        m18 = v13;
                                    }
                                    u32 v16 = (u32)At<u8>((void*)l6, 0x1C);
                                    u32 t8 = (u32)(v16 & 0xF8u);
                                    u64 m22;
                                    u64 m23;
                                    if (t8 != 0xD8u) {
                                        m22 = l2;
                                        m23 = l3;
                                        goto tail13;
                                    } else {
                                        if ((u32)((u32)l3 + 0x1u) == 0) {
                                            goto tail14;
                                        } else {
                                            u64 r2 = Fn_7100299070(l6, a1);
                                            if (r2 == 0) {
                                                m22 = r2;
                                                m23 = l3;
                                                goto tail13;
                                            } else {
                                                goto tail14;
                                            }
                                        }
                                        tail14:;
                                        {
                                            u64 r3 = Fn_71001BE92C(l6, a1);
                                            if ((((u32)r3 >> 0) & 1) == 0) {
                                                m22 = r3;
                                                m23 = l3;
                                                goto tail13;
                                            } else {
                                                u32 v17 = At<u32>((void*)l6, 0x18);
                                                u64 r4 = Fn_7100299070(l6, a1);
                                                if (r4 != 0) {
                                                    m25 = (u64)v17;
                                                    break;
                                                } else {
                                                    m22 = r4;
                                                    m23 = (u64)v17;
                                                    goto tail13;
                                                }
                                            }
                                        }
                                    }
                                    tail13:;
                                    {
                                        if (m19 == 0) {
                                            u64 nl2 = m22;
                                            u64 nl3 = m23;
                                            u64 nl4 = m16;
                                            u64 nl5 = m17;
                                            u64 nl6 = m18;
                                            l2 = nl2;
                                            l3 = nl3;
                                            l4 = nl4;
                                            l5 = nl5;
                                            l6 = nl6;
                                            continue;
                                        } else {
                                            m25 = m23;
                                            break;
                                        }
                                    }
                                }
                                m31 = m25;
                                break;
                            } else {
                                goto tail8;
                            }
                        }
                        tail8:;
                        {
                            u64 t9 = (u64)(l1 - 0x10ull);
                            if (l1 != 0x10ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                                u64 nl1 = t9;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m31 = 0xFFFFFFFF;
                                break;
                            }
                        }
                    }
                    m34 = m31;
                }
                Fn_71005C6CFC(self, a1, (u64)(u32)m34, 0x0);
                return;
            }
        }
    }
    tail0:;
    {
        return;
    }
}
