// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
void Fn_71006D3798(void*, void*) __asm__("Fn_71006D3798");
void Fn_71006D37BC(void*, void*, void*) __asm__("Fn_71006D37BC");
void Fn_71006D3840(void*, void*) __asm__("Fn_71006D3840");
void Fn_71008413B0(u64) __asm__("Fn_71008413B0");
void Free(u64) __asm__("_Z4FreePv");
Result Init6D38E4(void*, u64, u64) __asm__("_Z10Init6D38E4P9Obj6D38E4mPh");
u64 RandomRangeI(u64, u32, u64) __asm__("_Z12RandomRangeIPjii");
void State6D3758_Reset(void*) __asm__("_ZN11State6D37585ResetEv");

struct Obj6D3518 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x24];
    u32 mUnk4C;  // 0x4C
    u8 mPad50[0x108];
    u32 mUnk158;  // 0x158
    u8 mPad15C[0x34];
    u64 mUnk190;  // 0x190
};

void Fn_71006D3518(Obj6D3518* self, u8* a1) __asm__("Fn_71006D3518");

// 0x71006D3518
void Fn_71006D3518(Obj6D3518* self, u8* a1) {
    alignas(16) u8 loc20[0x10];
    alignas(8) u8 loc8[0x18];
    self->mUnk158 = 0;
    self->mUnk4C = 0xFFFFFFFF;
    At<u64>(loc20, 0) = 0;
    At<u64>(loc20, 0x8) = 0;
    State6D3758_Reset((u8*)self + 0x38);
    u64 v0 = self->mUnk190;
    if (v0 != 0) {
        Fn_71008413B0(v0);  // warm 1
    }
    At<u32>(self, 0x194) = 0;
    At<u64>(self, 0x18C) = 0;
    At<u64>(self, 0x184) = 0;
    At<u64>(self, 0x17C) = 0;
    Fn_71006D37BC(self, (u8*)a1 + 0x38, (loc20 + 0));
    u64 v1 = (u64)(s32)At<u32>(loc20, 0);
    if ((u32)v1 != 0) {
        u64 t0 = v1 << 2;
        u64 l0 = At<u64>(loc20, 0x8);
        u64 l1 = t0;
        for (;;) {
            new ((loc8 + 0)) Result(Init6D38E4((u8*)self + 0x178, self->mUnk190, l0));
            u64 t1 = l1 - 4;
            if (l1 == 4) {
                break;
            }
            l0 = (u64)((u64)l0 + 0x4);
            l1 = t1;
        }
        u32 v4 = At<u32>(loc20, 0);
        if (v4 != 0) {
            u64 l2 = (u64)v4;
            for (;;) {
                u32 v5 = (u32)At<u8>(a1, 0x6F0920);
                u64 m7;
                if (v5 == 0) {
                    m7 = 0;  // cold
                } else {
                    u8* v6 = (u8*)self->mUnk20;
                    u32 t2 = (u32)((u32)l2 - 1);
                    u64 r4 = RandomRangeI(At<u64>(v6, 0x90), 0, (u64)t2);
                    m7 = r4;
                }
                u64 v8 = At<u64>(loc20, 0x8);
                u64 t3 = (u64)(v8 + ((u64)(s32)(u32)m7 << 2));
                u32 v9 = At<u32>((void*)t3, 0);
                EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v9);
                if (!ent0) {
                    goto tail0;
                } else {
                    u8* v13 = At<u8*>((u8*)((u64)ent0), 0x20);
                    if (v13 == 0) {
                        goto tail0;
                    } else {
                        u64 v14 = At<u64>(v13, 0xF0);
                        u64 v15 = (u64)(s32)At<u32>(v13, 0xE8);
                        u64 m14;
                        u64 m19;
                        if ((u32)v15 == 0) {
                            m14 = v14;  // cold
                            goto tail5;  // cold
                        }
                        {
                            u64 t8 = v15 << 2;
                            u64 l4 = v14;
                            u64 l5 = t8;
                            for (;;) {
                                u32 v16 = At<u32>((void*)l4, 0);
                                if (v16 == 0xD898656Du) {
                                    m14 = l4;
                                    goto tail5;
                                } else {
                                    u64 t9 = l5 - 4;
                                    if (l5 == 4) {
                                        break;
                                    }
                                    l4 = (u64)((u64)l4 + 0x4);
                                    l5 = t9;
                                }
                            }
                            m19 = (u64)kNoParam;
                            goto tail6;
                        }
                        tail5:;
                        {
                            u64 t10 = (u64)(v14 + (v15 << 2));
                            u64 m17;
                            if (m14 == t10) {
                                m17 = (u64)kNoParam;
                            } else {
                                u64 v17 = At<u64>(v13, 0xB0);
                                u64 t12 = v17 + (m14 - v14);
                                m17 = t12;
                            }
                            m19 = m17;
                        }
                        tail6:;
                        u32 v18 = At<u32>((void*)m19, 0);
                        At<u32>(loc8, 0) = v18;
                        if ((u32)(v18 + 1) != 0) {
                            self->mUnk4C = v18;
                            self->mUnk158 = 0;
                            Fn_71006D3798((u8*)self + 0x38, (loc8 + 0));
                            break;
                        }
                        goto tail0;
                    }
                }
                tail0:;
                {
                    u64 v19 = (u64)(s32)At<u32>(loc20, 0);
                    u64 t13 = t3 + 4;
                    u64 t14 = (u64)(s32)(u32)m7;
                    u64 t15 = (u64)(v8 + (v19 << 2));
                    u64 m34;
                    if (t15 == t13) {
                        m34 = t14;
                    } else {
                        u64 l6 = t14;
                        for (;;) {
                            u64 t16 = (u64)((u64)((u64)v8 + 0x4) + (l6 << 2));
                            u32 v20 = At<u32>((void*)t16, 0);
                            At<u32>((void*)t16, -4) = v20;
                            u64 t17 = t16 + 4;
                            u64 v21 = At<u64>(loc20, 0x8);
                            u64 v22 = (u64)(s32)At<u32>(loc20, 0);
                            u64 t18 = (u64)(v21 + (v22 << 2));
                            if (t17 == t18) {
                                break;
                            }
                            l6 = (u64)((u64)l6 + 0x1);
                        }
                        m34 = (u64)((u64)l6 + 0x1);
                    }
                    At<u32>(loc20, 0) = (u32)m34;
                    if ((u32)m34 != 0) {
                        l2 = m34;
                        continue;
                    }
                    break;
                }
            }
        }
    }
    Fn_71006D3840(self, a1);
    Free(At<u64>(loc20, 0x8));
}
