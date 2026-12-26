// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_71006A9B54(void*, void*) __asm__("Fn_71006A9B54");
u32 HasNext(void*) __asm__("Fn_7100AE5BA0");
u32 Fn_7100AE5BB8(void*) __asm__("Fn_7100AE5BB8");
void FireConnection(void*, void*, u64, void*,
                    u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u32 GetEntityParamId8217B0(u64, void*) __asm__("_Z22GetEntityParamId8217B0mP11EntityTable");

struct ObjAE59F0 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
};

u32 Fn_7100AE59F0(ObjAE59F0* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_7100AE59F0");

// 0x7100AE59F0
u32 Fn_7100AE59F0(ObjAE59F0* self, u8* a1, u64 a2, u64 a3) {
    alignas(8) u8 loc8[0x28];
    u64 t0 = (u64)a3 & 0xFFFFFFFFull;
    u32 m67;
    if (t0 == 0xFFFFFFFFull) {
        goto tail0;
    }
    {
        u32 r0 = GetEntityParamId8217B0(t0, (u8*)a1 + 0x38);
        if ((u32)(r0 + 1) == 0) {
            goto tail1;
        } else {
            if (At<u8>((u8*)self->mUnk30, 0x8) != 0) {
                u8* t2 = (u8*)((u64)((u64)a1 + ((u64)(u32)(r0 & 0x1FFFFu) << 4)));
                u8* t3 = (u8*)((u64)(t2) + 0x570160ull);
                u8* v2 = At<u8*>(t3, 0);
                if (v2 == 0) {
                    goto tail2;
                } else {
                    if (At<u32>(v2, 0x18) != r0) {
                        goto tail2;
                    } else {
                        if ((At<u8>(v2, 0x1C) & 6) != 2) {
                            goto tail2;
                        } else {
                            u8* v5 = At<u8*>(v2, 0x20);
                            if (v5 == 0) {
                                goto tail2;
                            } else {
                                if ((At<u8>(v5, 0x1C) & 0xF8u) == 0xD8u) {
                                    goto tail2;
                                } else {
                                    goto tail1;
                                }
                            }
                        }
                    }
                }
            } else {
                goto tail2;
            }
            tail2:;
            {
                u8* v7 = (u8*)self->mUnk10;
                u64 v8 = (u64)(s32)At<u32>(v7, 0x30);
                if ((u32)v8 == 0) {
                    goto tail1;
                } else {
                    u64 v9 = At<u64>(v7, 0x38);
                    u64 t6 = v9 + (v8 << 6);
                    u64 l0 = v9;
                    for (;;) {
                    cont0:;
                        new (loc8 + 0x10) Result(Fn_71006A9B54((u8*)a1 + 0x38, (u8*)l0 + 0x8));
                        for (;;) {
                            u32 r2 = HasNext(loc8 + 0x10);
                            if (((r2 >> 0) & 1) == 0) {
                                if ((u64)l0 + 0x40 != t6) {
                                    l0 = (u64)((u64)l0 + 0x40);
                                    goto cont0;
                                } else {
                                    goto tail1;
                                }
                            } else {
                                u32 r3 = Fn_7100AE5BB8(loc8 + 0x10);
                                u32 r4 = GetEntityParamId8217B0((u64)r3, (u8*)a1 + 0x38);
                                if (r4 != r0) {
                                    continue;
                                } else {
                                    if (At<u32>(l0, 0) == 0x600A6D4Au) {
                                        At<u64>(loc8, 0) = 0;
                                        At<void*>(loc8, 0x8) = kEmptyOwner;
                                        ADD_REF_COUNT(kEmptyOwner);
                                        FireConnection(self, a1, l0, loc8, a2);
                                        ReleaseRefAtWarm1((u8*)loc8 + 0x8);
                                        goto tail0;
                                    } else {
                                        continue;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        tail1:;
        {
        }
        m67 = 0;
        goto tail11;
    }
    tail0:;
    {
        m67 = 1;
    }
    tail11:;
    return m67;
}
