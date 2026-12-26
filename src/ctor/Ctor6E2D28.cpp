// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kIdentity[] __asm__("g_71013C0168");
Result NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
u64 ResolveTargetDF31EC16(u64, u64) __asm__("_Z21ResolveTargetDF31EC16P11ObjectTablej");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj6E2D28 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

struct Ret6E2D28 {
    u8 mPad0[0x18];
};

Ret6E2D28 Fn_71006E2D28(Obj6E2D28* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_71006E2D28");

// 0x71006E2D28
Ret6E2D28 Fn_71006E2D28(Obj6E2D28* self, u64 a1, u64 a2, u64 a3) {
    Ret6E2D28 ret;
    u64 v0 = self->mUnk20;
    u8* t0 = (u8*)((u64)(((u32)a2 == 0) ? (u64)((u64)v0 + 0x18) : (u64)((u64)self + 0x2CC)));
    u64 r0 = ResolveTargetDF31EC16(a1, (u64)At<u32>(t0, 0));
    if ((r0 != 0) ? (u32)a3 > 4 : 1) {
        goto tail0;
    } else {
        void* m0;
        switch ((u32)a3) {
        case 1:
        case 5:
        case 6:
        case 7:
            {
                m0 = ((u8*)self->mUnk30) + 0x1F0;
            }
            break;
        case 0:
            {
                m0 = ((u8*)self->mUnk30) + 0x1D8;
            }
            break;
        case 2:
            {
                u8* v4 = (u8*)self->mUnk30;
                m0 = v4 + 0x208;
            }
            break;
        case 3:
            {
                m0 = ((u8*)self->mUnk30) + 0x220;
            }
            break;
        case 4:
            {
                m0 = ((u8*)self->mUnk30) + 0x238;
            }
            break;
        }
        u32 v7 = At<u32>(m0, 0x10);
        u32 m8;
        if ((s32)v7 < (s32)1) {
            m8 = 0x811C9DC5;
        } else {
            u64 v8 = At<u64>(m0, 0);
            u32 m3;
            u64 l0 = v8;
            u64 l1 = 0x811C9DC5;
            u64 l2 = (u64)v7;
            for (;;) {
                u32 v9 = At<u8>(l0, 0);
                u32 t1 = (u32)l2 - 1;
                u32 t3 = ((u32)l1 ^ v9) * 0x1000193u;
                if ((u32)l2 != 1) {
                    l0 = (u64)l0 + 0x1;
                    l1 = (u64)t3;
                    l2 = (u64)t1;
                    continue;
                }
                m3 = t3;
                break;
            }
            m8 = m3;
        }
        u8* v12 = At<u8*>(At<u8*>(At<u8*>(r0, 0x8), 0x18), 0x18);
        u8* v13 = At<u8*>(v12, 0x8);
        u32 v14 = At<u16>(v13, 0);
        if ((u64)v14 == 0) {
            goto tail0;
        } else {
            u64 l3 = (u64)v14;
            u64 l4 = (u64)v12 + 0x10;
            u64 l5 = (u64)v13 + 0x8;
            for (;;) {
                if (At<u32>(l5, 0) == m8) {
                    u32 v16 = At<u32>(l4, 0);
                    if ((u32)(v16 + 1) == 0) {
                        goto tail0;
                    } else {
                        new (&ret) Result(NodeMatrixA7714(r0, (u64)v16));
                        return ret;
                    }
                } else {
                    u64 t4 = l3 - 1;
                    if (l3 != 1) {
                        l3 = t4;
                        l4 = (u64)l4 + 0x4;
                        l5 = (u64)l5 + 0x4;
                        continue;
                    }
                    goto tail0;
                }
            }
        }
    }
    tail0:;
    {
        RawMemcpy(&ret, kIdentity, 0x30);
        return ret;
    }
}
