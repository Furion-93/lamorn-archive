// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 Fn_71003821FC(void*, void*) __asm__("Fn_71003821FC");
u64 Fn_71006CDBEC(u64, void*) __asm__("Fn_71006CDBEC");
u64 Fn_71006CE4C4(u64, void*, u64) __asm__("Fn_71006CE4C4");
u64 FindCastEntity6CDC98(u64, void*) __asm__("_Z20FindCastEntity6CDC98RK8ParamSetP11EntityWorld");

struct Obj6CDA24 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x54];
    u32 mUnk12C;  // 0x12C
    u32 mUnk130;  // 0x130
    u8 mPad134[0xA4];
    u8 mUnk1D8;  // 0x1D8
};

void Init6CDA24(Obj6CDA24* self, u8* a1, u8* a2, u32 a3, u32 a4);

// 0x71006CDA24
void Init6CDA24(Obj6CDA24* self, u8* a1, u8* a2, u32 a3, u32 a4) {
    alignas(4) u8 locC[0x4];
    u64 v0 = self->mUnkD0;
    u32 v1 = self->mUnkC8;
    At<u32>(locC, 0) = (u32)a3;
    if (v1 == 0) {
        u8* t0 = (u8*)((u64)(v0 + ((u64)(s32)v1 << 2)));
        if (!((u8*)v0 == t0)) {
            u32 m0;
            if ((u8*)((u8*)v0 + 0x4) != t0) {
                u8* t2 = (u8*)((u64)((u8*)v0) + ((u64)(s32)(v1 - 1) << 2));
                At<u32>(v0, 0) = At<u32>(t2, 0);
                m0 = self->mUnkC8;
            } else {
                m0 = v1;
            }
            self->mUnkC8 = m0 - 1;
            Fn_71003821FC((u8*)self + 0xD8, locC);
        }
    } else {
        u64 t4 = (u64)(s32)v1;
        u64 l0 = v0;
        u64 l1 = t4 << 2;
        for (;;) {
            if (At<u32>(l0, 0) == (u32)a3) {
                u8* t6 = (u8*)((u64)(v0 + ((u64)(s32)v1 << 2)));
                if ((u8*)l0 == t6) {
                    break;
                }
                u32 m3;
                if ((u8*)((u8*)l0 + 0x4) != t6) {
                    u8* t8 = (u8*)((u64)((u8*)v0) + ((u64)(s32)(v1 - 1) << 2));  // warm 10
                    At<u32>(l0, 0) = At<u32>(t8, 0);  // warm 10
                    m3 = self->mUnkC8;  // warm 10
                } else {
                    m3 = v1;
                }
                self->mUnkC8 = m3 - 1;
                Fn_71003821FC((u8*)self + 0xD8, locC);
                break;
            }
            u64 t10 = l1 - 4;
            if (l1 != 4) {
                l0 = (u64)l0 + 0x4;
                l1 = t10;
                continue;
            }
            break;
        }
    }
    u64 v7 = (u64)(s32)At<u32>(a2, 0);
    if ((u32)v7 != 0) {
        u64 l3 = v7 << 2;
        u64 l4 = At<u64>(a2, 0x8);
        for (;;) {
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, At<u32>(l4, 0));
            if (!ent0) {
                u64 t16 = l3 - 4;
                if (l3 != 4) {
                    u64 nl3 = t16;
                    u64 nl4 = (u64)l4 + 0x4;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                }
                break;
            }
            u64 v13 = At<u64>((u8*)((u64)ent0), 0x20);
            if (v13 == 0) {
                u64 t20 = l3 - 4;
                if (l3 != 4) {
                    u64 nl3 = t20;
                    u64 nl4 = (u64)l4 + 0x4;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                }
                break;
            }
            u32 v14 = At<u16>(v13, 0x8C);
            if (((v14 >> 8) & 1) != 0) {
                u64 r2 = FindCastEntity6CDC98(v13, a1);
                if (r2 == 0) {
                    break;
                }
                At<u32>(r2, 0x5C) = At<u32>(locC, 0);
                if ((((u32)a4 >> 31) & 1) == 0) {
                    u8* v16 = (u8*)self->mUnk30;
                    if ((s32)At<u32>(v16, 0x38) <= (s32)(u32)a4) {
                        Fn_71006CDBEC(r2, a1);
                    } else {
                        u64 t21 = (u64)(At<u64>(v16, 0x40) + ((u64)(u32)a4 << 5));
                        Fn_71006CE4C4(r2, a1, t21);
                    }
                } else {
                    Fn_71006CDBEC(r2, a1);
                }
                if (self->mUnk1D8 != 0) {
                    u8* v20 = (u8*)self->mUnk30;
                    u64 v21 = (u64)(s32)self->mUnk12C;
                    u32 v22 = self->mUnk130;
                    u8* t22 = (u8*)((u64)(At<u64>(v20, 0x20) + (v21 << 5)));
                    if (v22 != (At<u32>(t22, 0x10) - 1)) {
                        break;
                    }
                    f32 v25 = At<f32>(v20, 0x70);
                    At<u8>(r2, 0x94) = 1;
                    At<f32>(r2, 0x90) = ((0.0f - v25) >= 0.0f) ? 0.0f : v25;
                    break;
                }
                break;
            }
            u64 t26 = l3 - 4;
            if (l3 != 4) {
                u64 nl3 = t26;
                u64 nl4 = (u64)l4 + 0x4;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
            break;
        }
    }
}
