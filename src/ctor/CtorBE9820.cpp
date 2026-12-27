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
u64 InitBE9820(ObjBE9820* self, u64 a1) {  // hot
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 1001
        return Fn_71001A5414(self, a1);  // count 410
    } else {
        u32 v1 = self->mUnkB8;  // count 801
        u64 m12;  // count 801
        if (v1 != 0) {  // count 801
            u64 v2 = self->mUnkA0;  // count 328
            if (v2 != 0) {  // count 328
                RemoveSlotEntry(v2, (u64)self->mUnkB0, (u64)self->mUnkB4);
            }
            u64 v5 = self->mUnkA8;  // count 210
            u32 m3;  // count 210
            m3 = __atomic_sub_fetch(&At<u32>(v5, 0x8), 1, __ATOMIC_ACQ_REL);
            if ((s32)m3 <= 0) {  // count 135
                u64 v6 = self->mUnkA8;  // count 23
                ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // count 23
            }
            u32 v9 = self->mUnk80;  // count 108
            self->mUnkB8 = 0;  // count 108
            if (v9 == 2) {  // count 108
                u64 v10 = self->mUnk88;  // count 36
                if (v10 != 0) {  // count 36
                    self->mUnk88 = 0;  // count 29
                    ((void (*)(u64))VtableEntry(v10, 0x8))(v10);  // count 29
                }
            }
            u64 v13 = self->mUnk48;  // count 86
            u64 m10;  // count 86
            if (v13 == 0) {  // count 86
                m10 = v13;
            } else {
                u64 r4 = ((u64 (*)(u64, void*, u32))VtableEntry(v13, 0x10))(v13, (u8*)self + 0x40, 0);
                m10 = r4;
            }
            self->mUnk80 = 0;  // count 641
            m12 = m10;  // count 641
        } else {
            m12 = ({ register u64 j_ __asm__("x0"); __asm__ volatile("" : "=r"(j_)); j_; });
        }
        u32 v17 = At<u8>(self->mUnk30, 0x83);  // count 641
        u64 m14;  // count 641
        if (v17 != 0) {  // count 641
            u64 v22 = At<u64>(At<u64>(At<u64>(At<u64>(self->mUnk20, 0x90), 0x88), 0x38), 0x280);  // count 44
            u64 r5 = ((u64 (*)(u64, void*))VtableEntry(v22, 0x38))(v22, self);  // count 44
            self->mUnk17D = 0;  // count 44
            m14 = r5;  // count 44
        } else {
            m14 = m12;
        }
        return m14;
    }
}
