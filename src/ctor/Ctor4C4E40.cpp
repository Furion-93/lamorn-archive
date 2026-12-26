// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017B4768[] __asm__("g_71017B4768");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 FreeGameMemory(u64) __asm__("Fn_71000FBF14");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj4C4E40 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u16 mUnk18;  // 0x18
    u8 mPad1A[0x6];
    u64 mUnk20;  // 0x20
    void* mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u16 mUnk48;  // 0x48
    u8 mUnk4A;  // 0x4A
};

struct Arg1_4C4E40 {
    u8 mPad00[0xC8];
    u64 mUnkC8;  // 0xC8
};

struct Arg2_4C4E40 {
    u8 mPad00[0x1C];
    u16 mUnk1C;  // 0x1C
};

void Fn_71004C4E40(Obj4C4E40* self, Arg1_4C4E40* a1, Arg2_4C4E40* a2) __asm__("Fn_71004C4E40");

// 0x71004C4E40
void Fn_71004C4E40(Obj4C4E40* self, Arg1_4C4E40* a1, Arg2_4C4E40* a2) {  // hot 100000
    alignas(16) u8 frame[0x30];
    self->mUnk00 = 0;
    self->mUnk08 = 0;
    self->mUnk10 = a1->mUnkC8;
    self->mUnk18 = 0x2001;
    self->mUnk20 = 0;
    self->mUnk28 = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    self->mUnk30 = 0;
    self->mUnk38 = 0;
    u64 r0 = AllocTagged(0x10, kAllocTag, 0);
    At<void*>((void*)r0, 0) = Vtable_71017B4768;
    At<u64>((void*)r0, 0x8) = (u64)a2;
    self->mUnk40 = r0;
    self->mUnk48 = 0x101;
    self->mUnk4A = 0;
    u32 v1 = (u32)a2->mUnk1C;
    u64 t4 = (u64)((u64)a2 + (u64)v1);
    u64 v2 = (u64)(s16)At<u16>((void*)t4, 0x24);
    u32 m18;
    if (v2 == 0) {
        m18 = v1;
    } else {
        u64 t5 = t4 + v2;
        u8* v3 = (u8*)self->mUnk20;
        u8* v4 = At<u8*>((void*)t5, 0x10);
        u32 m13;
        if ((v4 != 0) ? v4 == v3 : 1) {
            m13 = v1;
        } else {
            u32 m2 = DROP_REF_COUNT(At<u64>(self, 0x28));
            u64 m6;
            if ((s32)m2 <= 0) {
                u64 v6 = At<u64>(self, 0x28);  // cold
                At<u64>(frame, 0x8) = t5;  // cold
                ((void (*)(u64))(At<u64>(At<u8*>((void*)v6, 0), 0x8)))(v6);  // cold
                m6 = At<u64>(frame, 0x8);  // cold
            } else {
                m6 = t5;
            }
            self->mUnk20 = At<u64>((void*)m6, 0x10);
            u64 v11 = At<u64>((void*)m6, 0x18);
            At<u64>(self, 0x28) = v11;
            ADD_REF_COUNT(v11);
            m13 = (u32)a2->mUnk1C;
        }
        m18 = m13;
    }
    u8* t14 = (u8*)((u64)((u64)a2 + (u64)m18));
    self->mUnk30 = At<u64>(t14, 0x48);
    u64 r2 = AllocGameMemory(0x34, 1, 0xF, 0);
    At<u64>((void*)r2, 0) = 0;
    At<u64>((void*)r2, 0x8) = 0;
    At<u32>((void*)r2, 0x30) = 0;
    At<u64>((void*)r2, 0x10) = 0;
    At<u64>((void*)r2, 0x18) = 0;
    At<u64>((void*)r2, 0x20) = 0;
    At<u64>((void*)r2, 0x28) = 0;
    u64 v14 = self->mUnk38;
    u64 m29;
    if (v14 == r2) {
        m29 = r2;
    } else {
        if (v14 != 0) {
            u32 m20;  // count 1000
            u32 t16 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x30), 1, __ATOMIC_ACQ_REL);  // count 1000
            m20 = t16;  // count 1000
            if ((s32)m20 <= 0) {  // count 1000
                FreeGameMemory(v14);  // cold
            }
        }
        self->mUnk38 = r2;
        __atomic_add_fetch((u32*)((u8*)r2 + 0x30), 1, __ATOMIC_ACQ_REL);
        m29 = self->mUnk38;
    }
    At<u64>((void*)m29, 0x28) = self->mUnk40;
    At<u64>((u8*)self->mUnk38, 0x20) = self->mUnk30;
}
