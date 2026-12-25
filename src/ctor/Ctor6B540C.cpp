// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_71005B3308(u64, void*, void*) __asm__("Fn_71005B3308");
void Fn_71006B55F8(void*, u64) __asm__("Fn_71006B55F8");
void Fn_71006B56B8(void*, void*, u64) __asm__("Fn_71006B56B8");
u32 Fn_71006B5960(u64, void*, void*) __asm__("Fn_71006B5960");
void Fn_71006B5C9C(void*, void*) __asm__("Fn_71006B5C9C");
u64 Fn_CastEntity6B5670(u64) __asm__("_Z16CastEntity6B5670P10EntityBase");
u64 Fn_HandleOwner6B5574_Resolve(void*, void*) __asm__("_ZN17HandleOwner6B55747ResolveEP11EntityWorld");
void Fn_Init6B564C(void*, u64) __asm__("_Z10Init6B564CP9Obj6B564Cm");

struct Obj6B540C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x248];
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x4];
    u64 mUnk270;  // 0x270
};

bool Init6B540C(Obj6B540C* self, u8* a1, u8* a2) __asm__("_Z10Init6B540CP9Obj6B540CPhS1_");

// 0x71006B540C
bool Init6B540C(Obj6B540C* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x14];
    u64 r0 = Fn_HandleOwner6B5574_Resolve(a2, a1);
    u64 v0 = self->mUnk08;
    u32 r1 = Fn_71005B3308(r0, a1, (u8*)v0 + 0x1E4);
    if (!((((u32)r1 >> 0) & 1) == 0)) {
        u32 v1 = At<u32>(a2, 0x18);
        Fn_71006B56B8((u8*)self + 0x18, a1, (u64)v1);
        u64 v2 = self->mUnk18;
        u32 v3 = (u32)At<u8>((void*)v2, 0x1BD);
        if (v3 != 0) {
            u64 v4 = self->mUnk08;  // cold
            u32 v5 = (u32)At<u8>((void*)v4, 0x214);  // cold
            if (v5 == 0) {  // cold
                Fn_71006B5C9C(a2, (u8*)v2 + 0x120);  // cold
            } else {  // cold
                u32 v6 = self->mUnk268;
                if (!((s32)v6 < (s32)0x1u)) {
                    u64 v7 = self->mUnk270;
                    u32 v8 = At<u32>(a2, 0x18);
                    u64 l0 = 0x0;
                    u64 l1 = (u64)(u64)(u8*)v7 + 0x4;
                    for (;;) {  // warm
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x2C;
                        u32 v9 = At<u32>((void*)l1, 0x0);
                        if (v9 == v8) {
                            if ((((u32)l0 >> 31) & 1) != 0) {
                                break;
                            } else {
                                u32 v10 = At<u32>((void*)l1, -0x4);
                                u64 m6;
                                u64 m3;
                                EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v10);
                                if (!ent0) {
                                    m3 = 0x0;
                                } else {
                                    u64 m1;
                                    u64 m0;
                                    u64 v11 = (u64)ent0;
                                    m0 = v11;
                                    m1 = m0;
                                    m3 = m1;
                                }
                                m6 = m3;
                                u64 r4 = Fn_CastEntity6B5670(m6);
                                if (r4 == 0) {
                                    break;
                                } else {
                                    u64 v14 = self->mUnk18;
                                    u64 v15 = At<u64>((void*)v14, 0x120);
                                    u64 v16 = At<u64>((void*)v14, 0x128);
                                    u32 v17 = At<u32>((void*)v14, 0x130);
                                    At<u64>(loc8, 0x0) = v15;
                                    At<u64>(loc8, 0x8) = v16;
                                    At<u32>(loc8, 0x10) = v17;
                                    u32 r5 = Fn_71006B5960(r4, (u8*)a1 + 0x38, (loc8 + 0x0));
                                    Fn_Init6B564C(a2, (u64)(u32)r5);
                                    break;
                                }
                            }
                        } else {
                            if ((u64)v6 != (u64)(u64)((u8*)l0 + 0x1)) {
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
        }
        u32 v18 = At<u32>(a2, 0x18);
        Fn_71006B55F8((u8*)self + 0x18, (u64)v18);
    }
    u32 t4 = (u32)((u32)r1 & 0x1u);
    return t4;
}
