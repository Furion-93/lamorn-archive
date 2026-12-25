// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Stack arguments: the original passes 1 to _Z12Create1D493CiiiPvS_iiPKji; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
void Fn_71000FC6DC(u64) __asm__("Fn_71000FC6DC");
void Fn_71001D4820(void*, u64) __asm__("Fn_71001D4820");
u64 Fn_71001D493C(u64, u64, u64, u64, u64, u32, u64, void*, u64) __asm__("Fn_71001D493C");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj1D3B60 {
    u8 mPad0[0x1A0];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x14];
    u32 mUnk1BC;  // 0x1BC
    u32 mUnk1C0;  // 0x1C0
    u32 mUnk1C4;  // 0x1C4
    u8 mPad1C8[0x330];
    u64 mUnk4F8;  // 0x4F8
    u8 mPad500[0x8];
    u64 mUnk508;  // 0x508
    u8 mPad510[0x50];
    u64 mUnk560;  // 0x560
    u16 mUnk568;  // 0x568
};

u64 Get1D3B60(Obj1D3B60* self);

// 0x71001D3B60
u64 Get1D3B60(Obj1D3B60* self) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)(s16)self->mUnk568;
    u32 t0 = (u32)(v0 - 0x1u);
    u64 m69;
    if ((s32)v0 < (s32)0x1u) {
        goto tail0;
    }
    {
        u64 v1 = self->mUnk560;
        u64 m5;
        u64 l0 = 0x0;
        for (;;) {
            u64 t1 = (u64)&((u64*)(v1))[l0];
            u64 v2 = At<u64>((void*)t1, 0x0);
            u32 v3 = At<u32>((void*)v2, 0x0);
            if (v3 == 0x1u) {
                if ((s32)t0 <= (s32)(u32)l0) {
                    u64 t2 = (u64)&((u64*)(v1))[l0];  // cold
                    At<u64>((void*)t2, 0x0) = v2;  // cold
                    m5 = v2;  // cold
                    break;
                } else {
                    u64 l1 = l0;
                    for (;;) {
                        u64 v4 = self->mUnk560;
                        u64 t3 = (u64)&((u64*)(v4))[l1];
                        u64 v5 = At<u64>((void*)t3, 0x8);
                        At<u64>((void*)t3, 0x0) = v5;
                        if ((u64)t0 != (u64)((u64)l1 + 0x1)) {
                            l1 = (u64)((u64)l1 + 0x1);
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v6 = self->mUnk560;
                    u64 t4 = (u64)&((u64*)(v6))[(u64)t0];
                    At<u64>((void*)t4, 0x0) = v2;
                    m5 = v2;
                    break;
                }
            } else {
                if ((u64)v0 != (u64)((u64)l0 + 0x1)) {
                    l0 = (u64)((u64)l0 + 0x1);
                    continue;
                } else {
                    goto tail0;
                }
            }
        }
        m69 = m5;
        goto tail1;
    }
    tail0:;
    {
        u64 r0 = Fn_AllocGameMemory(0xF0, 0x1, 0xF, 0x0);
        At<u64>((void*)r0, 0x80) = 0x0;
        At<u32>((void*)r0, 0x0) = 0x0;
        At<u32>((void*)r0, 0x88) = 0x0;
        Fn_memset((u8*)r0 + 0x8, 0x0, 0x50);
        At<u64>((void*)r0, 0xB4) = 0x0;
        At<u64>((void*)r0, 0xBC) = 0x0;
        At<u64>((void*)r0, 0xC4) = 0x0;
        At<u64>((void*)r0, 0xCC) = 0x0;
        At<u64>((void*)r0, 0xD4) = 0x0;
        At<u32>((void*)r0, 0xDC) = 0x0;
        At<u8>((void*)r0, 0xE0) = 0x1;
        At<u32>((void*)r0, 0xE4) = 0x0;
        At<u16>((void*)r0, 0xE8) = 0x1;
        u64 v7 = self->mUnk1A0;
        u32 v8 = self->mUnk1C4;
        u32 v9 = self->mUnk1BC;
        u32 v10 = self->mUnk1C0;
        u64 v11 = self->mUnk4F8;
        u64 v12 = self->mUnk508;
        u64 v13 = At<u64>((void*)v7, 0x18);
        u32 m11;
        if (v13 == 0) {
            m11 = 0x0;  // cold
        } else {
            u32 v14 = At<u32>((void*)v13, 0x2C);
            m11 = v14;
        }
        u64 v15 = At<u64>((void*)v7, 0x2A0);
        u32 m12;
        if (v15 == 0) {
            m12 = 0x0;  // cold
        } else {
            u32 v16 = At<u32>((void*)v15, 0x2C);
            m12 = v16;
        }
        At<u32>(frame, 0x0) = 0x1;
        u64 r2 = Fn_71001D493C((u64)v8, (u64)v9, (u64)v10, v11, v12, (u64)m11, (u64)m12, (u8*)v7 + 0x1FC, (u64)At<u32>(frame, 0x0));
        u64 v17 = At<u64>((void*)r0, 0x38);
        if (v17 != r2) {
            At<u64>((void*)r0, 0x38) = r2;  // cold
            if (!(v17 == 0)) {  // cold
                u64 v18 = At<u64>((void*)v17, 0x2C0);  // cold
                Fn_71000FBF14(v18);  // cold
                Fn_71000FC6DC(v17);  // cold
                Fn_71000FBF14(v17);  // cold
            }
        }
        u64 r6 = Fn_AllocGameMemory(0x38, 0x1, 0xF, 0x0);
        At<u64>((void*)r6, 0x0) = 0x0;
        At<u64>((void*)r6, 0x8) = 0x0;
        At<u64>((void*)r6, 0x30) = 0x0;
        At<u64>((void*)r6, 0x10) = 0x0;
        At<u64>((void*)r6, 0x18) = 0x0;
        At<u64>((void*)r6, 0x20) = 0x0;
        At<u64>((void*)r6, 0x28) = 0x1;
        u64 v19 = At<u64>((void*)r0, 0x40);
        if (!(v19 == r6)) {
            At<u64>((void*)r0, 0x40) = r6;
            if (!(v19 == 0)) {
                u64 v20 = At<u64>((void*)v19, 0x20);
                if (!(v20 == 0)) {
                    At<u64>((void*)v19, 0x20) = 0x0;
                    u64 v21 = At<u64>((void*)v20, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x8);
                    ((void (*)(u64))v22)(v20);
                }
                u64 v23 = At<u64>((void*)v19, 0x10);
                if (!(v23 == 0)) {
                    At<u64>((void*)v19, 0x10) = 0x0;
                    Fn_71000FBF14(v23);
                }
                u64 v24 = At<u64>((void*)v19, 0x0);
                if (!(v24 == 0)) {
                    At<u64>((void*)v19, 0x0) = 0x0;
                    Fn_71000FBF14(v24);
                }
                Fn_71000FBF14(v19);
            }
        }
        Fn_71001D4820((u8*)self + 0x560, r0);
        m69 = r0;
    }
    tail1:;
    return m69;
}
