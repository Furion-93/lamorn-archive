// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71001A5414(void*, u64) __asm__("Fn_71001A5414");
void RemoveSlotEntry(u64, u32, u32) __asm__("_Z15RemoveSlotEntryP9EntrySlotim");

struct ObjBE9820 {
    u8 mPad00[0x1C];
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
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
        return Fn_71001A5414(self, a1);
    } else {
        u32 v1 = self->mUnkB8;
        u64 m12;
        if (v1 != 0) {
            u64 v2 = self->mUnkA0;
            if (v2 != 0) {
                RemoveSlotEntry(v2, (u64)self->mUnkB0, (u64)self->mUnkB4);
            }
            u64 v5 = self->mUnkA8;
            u32 m3;
            bool again;
#pragma nounroll
            do {  // warm
                u32 t1 = __atomic_load_n(&At<u32>(v5, 0x8), __ATOMIC_ACQUIRE);  // warm
                u32 t2 = t1 - 1;  // warm
                u32 t3 = t1;  // warm
                u32 t4 = (u32)!__atomic_compare_exchange_n(&At<u32>(v5, 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm
                again = t4 != 0;  // warm
                m3 = t2;  // warm
            } while (again);  // warm
            if ((s32)m3 <= 0) {
                u64 v6 = self->mUnkA8;
                ((void (*)(u64))VtableEntry(v6, 0x8))(v6);
            }
            u32 v9 = self->mUnk80;
            self->mUnkB8 = 0;
            if (v9 == 2) {
                u64 v10 = self->mUnk88;
                if (v10 != 0) {
                    self->mUnk88 = 0;
                    ((void (*)(u64))VtableEntry(v10, 0x8))(v10);
                }
            }
            u64 v13 = self->mUnk48;
            u64 m10;
            if (v13 == 0) {
                m10 = v13;
            } else {
                u64 r4 = ((u64 (*)(u64, void*, u32))VtableEntry(v13, 0x10))(v13, (u8*)self + 0x40, 0);
                m10 = r4;
            }
            self->mUnk80 = 0;
            m12 = m10;
        } else {
            m12 = (u64)self;
        }
        u32 v17 = At<u8>(self->mUnk30, 0x83);
        u64 m14;
        if (v17 != 0) {
            u64 v22 = At<u64>(At<u64>(At<u64>(At<u64>(self->mUnk20, 0x90), 0x88), 0x38), 0x280);
            u64 r5 = ((u64 (*)(u64, void*))VtableEntry(v22, 0x38))(v22, self);
            self->mUnk17D = 0;
            m14 = r5;
        } else {
            m14 = m12;
        }
        return m14;
    }
}
