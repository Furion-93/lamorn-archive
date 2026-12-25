// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71006D3798(void*, void*) __asm__("Fn_71006D3798");
void Fn_71006D37BC(void*, void*, void*) __asm__("Fn_71006D37BC");
void Fn_71006D3840(void*, void*) __asm__("Fn_71006D3840");
void Fn_71008413B0(u64) __asm__("Fn_71008413B0");
void Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_Init6D38E4(void*, u64, u64) __asm__("_Z10Init6D38E4P9Obj6D38E4mPh");
u64 Fn_RandomRangeI(u64, u32, u64) __asm__("_Z12RandomRangeIPjii");
void Fn_State6D3758_Reset(void*) __asm__("_ZN11State6D37585ResetEv");

struct Obj6D3518 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x24];
    u32 mUnk4C;  // 0x4C
    u8 mPad50[0x108];
    u32 mUnk158;  // 0x158
};

void Fn_71006D3518(Obj6D3518* self, u8* a1) __asm__("Fn_71006D3518");

// 0x71006D3518
void Fn_71006D3518(Obj6D3518* self, u8* a1) {
    alignas(16) u8 loc20[0x10];
    alignas(8) u8 loc8[0x18];
    self->mUnk158 = 0x0;
    self->mUnk4C = 0xFFFFFFFF;
    At<u64>(loc20, 0x0) = 0x0;
    At<u64>(loc20, 0x8) = 0x0;
    Fn_State6D3758_Reset((u8*)self + 0x38);
    u64 v0 = At<u64>(self, 0x190);
    if (v0 != 0) {
        Fn_71008413B0(v0);  // warm 1
    }
    At<u32>(self, 0x194) = 0x0;
    At<u64>(self, 0x18C) = 0x0;
    At<u64>(self, 0x184) = 0x0;
    At<u64>(self, 0x17C) = 0x0;
    Fn_71006D37BC(self, (u8*)a1 + 0x38, (loc20 + 0x0));
    u64 v1 = (u64)(s32)At<u32>(loc20, 0x0);
    if (!((u32)v1 == 0)) {
        u64 v2 = At<u64>(loc20, 0x8);
        u64 t0 = (u64)(v1 << 2);
        u64 l0 = v2;
        u64 l1 = t0;
        for (;;) {
            u64 v3 = At<u64>(self, 0x190);
            new ((loc8 + 0x0)) Result(Fn_Init6D38E4((u8*)self + 0x178, v3, l0));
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
        u32 v4 = At<u32>(loc20, 0x0);
        if (!(v4 == 0)) {
            u64 l2 = (u64)v4;
            for (;;) {
                u32 v5 = (u32)At<u8>(a1, 0x6F0920);
                u64 m7;
                if (v5 == 0) {
                    m7 = 0x0;  // cold
                } else {
                    u64 v6 = self->mUnk20;
                    u32 t2 = (u32)((u32)l2 - 0x1u);
                    u64 v7 = At<u64>((void*)v6, 0x90);
                    u64 r4 = Fn_RandomRangeI(v7, 0x0, (u64)t2);
                    m7 = r4;
                }
                u64 v8 = At<u64>(loc20, 0x8);
                u64 t3 = (u64)(v8 + ((u64)(s32)(u32)m7 << 2));
                u32 v9 = At<u32>((void*)t3, 0x0);
                EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v9);
                if (!ent0) {
                    goto tail0;
                } else {
                    u64 v10 = (u64)ent0;
                    u64 v13 = At<u64>((void*)v10, 0x20);
                    if (v13 == 0) {
                        goto tail0;
                    } else {
                        u64 v14 = At<u64>((void*)v13, 0xF0);
                        u64 v15 = (u64)(s32)At<u32>((void*)v13, 0xE8);
                        u64 m14;
                        u64 m19;
                        if ((u32)v15 == 0) {
                            m14 = v14;  // cold
                            goto tail5;  // cold
                        }
                        {
                            u64 t8 = (u64)(v15 << 2);
                            u64 l4 = v14;
                            u64 l5 = t8;
                            for (;;) {
                                u32 v16 = At<u32>((void*)l4, 0x0);
                                if (v16 == 0xD898656Du) {
                                    m14 = l4;
                                    goto tail5;
                                } else {
                                    u64 t9 = (u64)(l5 - 0x4ull);
                                    if (l5 != 0x4ull) {
                                        u64 nl4 = (u64)((u64)l4 + 0x4);
                                        u64 nl5 = t9;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m19 = (u64)(u64)G_71013CE3C0;
                            goto tail6;
                        }
                        tail5:;
                        {
                            u64 t10 = (u64)(v14 + (v15 << 2));
                            u64 m17;
                            if (m14 == t10) {
                                m17 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v17 = At<u64>((void*)v13, 0xB0);
                                u64 t11 = (u64)(m14 - v14);
                                u64 t12 = (u64)(v17 + t11);
                                m17 = t12;
                            }
                            m19 = m17;
                        }
                        tail6:;
                        u32 v18 = At<u32>((void*)m19, 0x0);
                        At<u32>(loc8, 0x0) = v18;
                        if ((u32)(v18 + 0x1u) != 0) {
                            self->mUnk4C = v18;
                            self->mUnk158 = 0x0;
                            Fn_71006D3798((u8*)self + 0x38, (loc8 + 0x0));
                            break;
                        } else {
                            goto tail0;
                        }
                    }
                }
                tail0:;
                {
                    u64 v19 = (u64)(s32)At<u32>(loc20, 0x0);
                    u64 t13 = (u64)(t3 + 0x4ull);
                    u64 t14 = (u64)(s32)(u32)m7;
                    u64 t15 = (u64)(v8 + (v19 << 2));
                    u64 m34;
                    if (t15 == t13) {
                        m34 = t14;
                    } else {
                        u64 l6 = t14;
                        for (;;) {
                            u64 t16 = (u64)((u64)((u64)v8 + 0x4) + (l6 << 2));
                            u32 v20 = At<u32>((void*)t16, 0x0);
                            At<u32>((void*)t16, -0x4) = v20;
                            u64 t17 = (u64)(t16 + 0x4ull);
                            u64 v21 = At<u64>(loc20, 0x8);
                            u64 v22 = (u64)(s32)At<u32>(loc20, 0x0);
                            u64 t18 = (u64)(v21 + (v22 << 2));
                            if (t17 != t18) {
                                l6 = (u64)((u64)l6 + 0x1);
                                continue;
                            } else {
                                break;
                            }
                        }
                        m34 = (u64)((u64)l6 + 0x1);
                    }
                    At<u32>(loc20, 0x0) = (u32)m34;
                    if ((u32)m34 != 0) {
                        u64 nl2 = m34;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    Fn_71006D3840(self, a1);
    u64 v23 = At<u64>(loc20, 0x8);
    Fn_Free(v23);
}
