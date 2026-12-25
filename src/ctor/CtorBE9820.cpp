// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001A5414(void*, u64) __asm__("Fn_71001A5414");
void Fn_RemoveSlotEntry(u64, u32, u32) __asm__("_Z15RemoveSlotEntryP9EntrySlotim");

struct ObjBE9820 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u8 mUnk80;  // 0x80
    u8 mPad81[0x7];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x10];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
    u8 mUnkB8;  // 0xB8
    u8 mPadB9[0xC4];
    u8 mUnk17D;  // 0x17D
};

u64 InitBE9820(ObjBE9820* self, u64 a1);

// 0x7100BE9820
u64 InitBE9820(ObjBE9820* self, u64 a1) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 == 0xD8u) {
        return Fn_71001A5414(self, a1);
    } else {
        u32 v1 = (u32)self->mUnkB8;
        u64 m12;
        if (v1 != 0) {
            u64 v2 = self->mUnkA0;
            if (!(v2 == 0)) {
                u32 v3 = self->mUnkB0;
                u32 v4 = self->mUnkB4;
                Fn_RemoveSlotEntry(v2, (u64)v3, (u64)v4);
            }
            u64 v5 = self->mUnkA8;
            u32 m3;
            bool again;
#pragma nounroll
            do {  // warm
                u32 t1 = __atomic_load_n((u32*)((u8*)v5 + 0x8), __ATOMIC_ACQUIRE);  // warm
                u32 t2 = (u32)(t1 - 0x1u);  // warm
                u32 t3 = t1;  // warm
                u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v5 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm
                again = t4 != 0;  // warm
                m3 = t2;  // warm
            } while (again);  // warm
            if ((s32)m3 <= (s32)0x0u) {
                u64 v6 = self->mUnkA8;
                u64 v7 = At<u64>((void*)v6, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x8);
                ((void (*)(u64))v8)(v6);
            }
            u32 v9 = (u32)self->mUnk80;
            self->mUnkB8 = 0x0;
            if (v9 == 0x2u) {
                u64 v10 = self->mUnk88;
                if (!(v10 == 0)) {
                    self->mUnk88 = 0x0;
                    u64 v11 = At<u64>((void*)v10, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x8);
                    ((void (*)(u64))v12)(v10);
                }
            }
            u64 v13 = self->mUnk48;
            u64 m10;
            if (v13 == 0) {
                m10 = v13;
            } else {
                u64 v14 = At<u64>((void*)v13, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x10);
                u64 r4 = ((u64 (*)(u64, void*, u32))v15)(v13, (u8*)self + 0x40, 0x0);
                m10 = r4;
            }
            self->mUnk80 = 0x0;
            m12 = m10;
        } else {
            m12 = (u64)(u64)self;
        }
        u64 v16 = self->mUnk30;
        u32 v17 = (u32)At<u8>((void*)v16, 0x83);
        u64 m14;
        if (v17 != 0) {
            u64 v18 = self->mUnk20;
            u64 v19 = At<u64>((void*)v18, 0x90);
            u64 v20 = At<u64>((void*)v19, 0x88);
            u64 v21 = At<u64>((void*)v20, 0x38);
            u64 v22 = At<u64>((void*)v21, 0x280);
            u64 v23 = At<u64>((void*)v22, 0x0);
            u64 v24 = At<u64>((void*)v23, 0x38);
            u64 r5 = ((u64 (*)(u64, void*))v24)(v22, self);
            self->mUnk17D = 0x0;
            m14 = r5;
        } else {
            m14 = m12;
        }
        return m14;
    }
}
