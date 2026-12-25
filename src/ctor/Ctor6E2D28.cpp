// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
u64 Fn_ResolveTargetDF31EC16(u64, u64) __asm__("_Z21ResolveTargetDF31EC16P11ObjectTablej");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj6E2D28 {
    u8 mPad0[0x20];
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
    u64 t0 = (u64)(((u32)a2 == 0x0u) ? (u64)((u64)v0 + 0x18) : (u64)((u64)self + 0x2CC));
    u32 v1 = At<u32>((void*)t0, 0x0);
    u64 r0 = Fn_ResolveTargetDF31EC16(a1, (u64)v1);
    if ((r0 != 0x0ull) ? (u32)a3 > 0x4u : 1) {
        goto tail0;
    } else {
        void* m0;
        switch ((u32)a3) {
        case 1:
        case 5:
        case 6:
        case 7:
            {
                u64 v2 = self->mUnk30;
                m0 = (u8*)v2 + 0x1F0;
            }
            break;
        case 0:
            {
                u64 v3 = self->mUnk30;
                m0 = (u8*)v3 + 0x1D8;
            }
            break;
        case 2:
            {
                u64 v4 = self->mUnk30;
                m0 = (u8*)v4 + 0x208;
            }
            break;
        case 3:
            {
                u64 v5 = self->mUnk30;
                m0 = (u8*)v5 + 0x220;
            }
            break;
        case 4:
            {
                u64 v6 = self->mUnk30;
                m0 = (u8*)v6 + 0x238;
            }
            break;
        }
        u32 v7 = At<u32>((void*)m0, 0x10);
        u32 m8;
        if ((s32)v7 < (s32)0x1u) {
            m8 = 0x811C9DC5;
        } else {
            u64 v8 = At<u64>((void*)m0, 0x0);
            u32 m3;
            u64 l0 = v8;
            u64 l1 = 0x811C9DC5;
            u64 l2 = (u64)v7;
            for (;;) {
                u32 v9 = (u32)At<u8>((void*)l0, 0x0);
                u32 t1 = (u32)((u32)l2 - 0x1u);
                u32 t2 = (u32)((u32)l1 ^ v9);
                u32 t3 = (u32)(t2 * 0x1000193u);
                if ((u32)l2 != 0x1u) {
                    u64 nl0 = (u64)((u64)l0 + 0x1);
                    u64 nl1 = (u64)t3;
                    u64 nl2 = (u64)t1;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m3 = t3;
                    break;
                }
            }
            m8 = m3;
        }
        u64 v10 = At<u64>((void*)r0, 0x8);
        u64 v11 = At<u64>((void*)v10, 0x18);
        u64 v12 = At<u64>((void*)v11, 0x18);
        u64 v13 = At<u64>((void*)v12, 0x8);
        u32 v14 = (u32)At<u16>((void*)v13, 0x0);
        if ((u64)v14 == 0) {
            goto tail0;
        } else {
            u64 l3 = (u64)v14;
            u64 l4 = (u64)((u64)v12 + 0x10);
            u64 l5 = (u64)((u64)v13 + 0x8);
            for (;;) {
                u32 v15 = At<u32>((void*)l5, 0x0);
                if (v15 == m8) {
                    u32 v16 = At<u32>((void*)l4, 0x0);
                    if ((u32)(v16 + 0x1u) == 0) {
                        goto tail0;
                    } else {
                        new (&ret) Result(Fn_NodeMatrixA7714(r0, (u64)v16));
                        return ret;
                    }
                } else {
                    u64 t4 = (u64)(l3 - 0x1ull);
                    if (l3 != 0x1ull) {
                        u64 nl3 = t4;
                        u64 nl4 = (u64)((u64)l4 + 0x4);
                        u64 nl5 = (u64)((u64)l5 + 0x4);
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        goto tail0;
                    }
                }
            }
        }
    }
    tail0:;
    {
        Fn_memcpy(&ret, G_71013C0168, 0x30);
        return ret;
    }
}
