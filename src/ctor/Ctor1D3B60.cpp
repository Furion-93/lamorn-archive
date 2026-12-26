// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// Stack arguments: the original passes 1 to _Z12Create1D493CiiiPvS_iiPKji; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include "util/RawMemory.h"

void FreeGameMemory(u64) __asm__("Fn_71000FBF14");
void Fn_71000FC6DC(u64) __asm__("Fn_71000FC6DC");
void PushPacket(void*, u64) __asm__("Fn_71001D4820");
u64 Fn_71001D493C(u64, u64, u64, u64, u64, u32, u64, void*, u64) __asm__("Fn_71001D493C");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj1D3B60 {
    u8 mPad00[0x1A0];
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
    u32 t0 = (u32)(v0 - 1);
    u64 m69;
    if ((s32)v0 < (s32)1) {
        goto tail0;
    }
    {
        u64 v1 = self->mUnk560;
        u64 m5;
        u64 l0 = 0;
        for (;;) {
            u8* t1 = (u8*)((u64)&((u64*)(v1))[l0]);
            u64 v2 = At<u64>(t1, 0);
            if (At<u32>((void*)v2, 0) == 1) {
                if ((s32)t0 <= (s32)(u32)l0) {
                    u8* t2 = (u8*)((u64)&((u64*)(v1))[l0]);  // cold
                    At<u64>(t2, 0) = v2;  // cold
                    m5 = v2;  // cold
                    break;
                } else {
                    u64 l1 = l0;
                    for (;;) {
                        u8* t3 = (u8*)((u64)&((u64*)(self->mUnk560))[l1]);
                        At<u64>(t3, 0) = At<u64>(t3, 0x8);
                        if ((u64)t0 != (u64)((u64)l1 + 0x1)) {
                            l1 = (u64)((u64)l1 + 0x1);
                            continue;
                        } else {
                            break;
                        }
                    }
                    u8* t4 = (u8*)((u64)&((u64*)(self->mUnk560))[(u64)t0]);
                    At<u64>(t4, 0) = v2;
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
        u64 r0 = AllocGameMemory(0xF0, 1, 0xF, 0);
        At<u64>((void*)r0, 0x80) = 0;
        At<u32>((void*)r0, 0) = 0;
        At<u32>((void*)r0, 0x88) = 0;
        RawMemset((u8*)r0 + 0x8, 0, 0x50);
        At<u64>((void*)r0, 0xB4) = 0;
        At<u64>((void*)r0, 0xBC) = 0;
        At<u64>((void*)r0, 0xC4) = 0;
        At<u64>((void*)r0, 0xCC) = 0;
        At<u64>((void*)r0, 0xD4) = 0;
        At<u32>((void*)r0, 0xDC) = 0;
        At<u8>((void*)r0, 0xE0) = 1;
        At<u32>((void*)r0, 0xE4) = 0;
        At<u16>((void*)r0, 0xE8) = 1;
        u8* v7 = (u8*)self->mUnk1A0;
        u32 v8 = self->mUnk1C4;
        u32 v9 = self->mUnk1BC;
        u32 v10 = self->mUnk1C0;
        u64 v11 = self->mUnk4F8;
        u64 v12 = self->mUnk508;
        u8* v13 = At<u8*>(v7, 0x18);
        u32 m11;
        if (v13 == 0) {
            m11 = 0;  // cold
        } else {
            m11 = At<u32>(v13, 0x2C);
        }
        u8* v15 = At<u8*>(v7, 0x2A0);
        u32 m12;
        if (v15 == 0) {
            m12 = 0;  // cold
        } else {
            m12 = At<u32>(v15, 0x2C);
        }
        At<u32>(frame, 0) = 1;
        u64 r2 = Fn_71001D493C((u64)v8, (u64)v9, (u64)v10, v11, v12, (u64)m11, (u64)m12, v7 + 0x1FC, (u64)At<u32>(frame, 0));
        u64 v17 = At<u64>((void*)r0, 0x38);
        if (v17 != r2) {
            At<u64>((void*)r0, 0x38) = r2;  // cold
            if (v17 != 0) {  // cold
                FreeGameMemory(At<u64>((void*)v17, 0x2C0));  // cold
                Fn_71000FC6DC(v17);  // cold
                FreeGameMemory(v17);  // cold
            }
        }
        u64 r6 = AllocGameMemory(0x38, 1, 0xF, 0);
        At<u64>((void*)r6, 0) = 0;
        At<u64>((void*)r6, 0x8) = 0;
        At<u64>((void*)r6, 0x30) = 0;
        At<u64>((void*)r6, 0x10) = 0;
        At<u64>((void*)r6, 0x18) = 0;
        At<u64>((void*)r6, 0x20) = 0;
        At<u64>((void*)r6, 0x28) = 1;
        u64 v19 = At<u64>((void*)r0, 0x40);
        if (v19 != r6) {
            At<u64>((void*)r0, 0x40) = r6;
            if (v19 != 0) {
                u64 v20 = At<u64>((void*)v19, 0x20);
                if (v20 != 0) {
                    At<u64>((void*)v19, 0x20) = 0;
                    ((void (*)(u64))(At<u64>(At<u8*>((void*)v20, 0), 0x8)))(v20);
                }
                u64 v23 = At<u64>((void*)v19, 0x10);
                if (v23 != 0) {
                    At<u64>((void*)v19, 0x10) = 0;
                    FreeGameMemory(v23);
                }
                u64 v24 = At<u64>((void*)v19, 0);
                if (v24 != 0) {
                    At<u64>((void*)v19, 0) = 0;
                    FreeGameMemory(v24);
                }
                FreeGameMemory(v19);
            }
        }
        PushPacket((u8*)self + 0x560, r0);
        m69 = r0;
    }
    tail1:;
    return m69;
}
