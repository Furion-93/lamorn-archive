// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71018237F8[] __asm__("g_71018237F8") __attribute__((aligned(8)));
u64 Fn_7100A1D638() __asm__("Fn_7100A1D638");
u64 Fn_7100B50EF0(void*) __asm__("Fn_7100B50EF0");

struct ObjB50DDC {
    u8 mPad00[0x20];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x10];
    u8 mUnk34;  // 0x34
    u8 mPad35[0x3];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x30];
    u32 mUnk70;  // 0x70
    u8 mPad74[0x64];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x64];
    u32 mUnk144;  // 0x144
    u8 mPad148[0x8];
    u32 mUnk150;  // 0x150
};

void InitB50DDC(ObjB50DDC* self, u8* a1);

// 0x7100B50DDC
void InitB50DDC(ObjB50DDC* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk150;
    if (v0 != 1) {
        if (v0 == 0) {
            Fn_7100B50EF0(self);  // warm 1
        }
    } else {
        u64 v1 = self->mUnkD8;
        if (v1 != 0) {
            u32 v2 = self->mUnk144;
            u8* v3 = At<u8*>(a1, 0x978);
            if (!((v2 - 1) > 1)) {
                u64 v4 = At<u64>(v1, 0x30);
                u32 v5 = self->mUnk70;
                u64 r1 = ((u64 (*)(u64))VtableEntry(v4, 0x60))(v4);
                u32 v8 = At<u8>(r1, 0x4);
                if (((v8 >> 2) & 1) != 0) {
                    u64 v9 = At<u64>(v1, 0x30);  // warm 1
                    ((u64 (*)(u64, u64, u64))VtableEntry(v9, 0x40))(v9, 0, (u64)v5);  // warm 1
                }
            }
            u64 v12 = self->mUnk38;
            self->mUnk144 = 0xFFFFFFFF;
            if (v12 != 0) {
                u64 v13 = At<u64>(self, 0x14);
                At<u64>(frame, 0x8) = 0;
                u32 v14 = self->mUnk20;
                At<u32>(frame, 0x10) = 0;
                At<u64>(frame, 0x14) = v13;
                u64 v15 = self->mUnkD8;
                At<u32>(frame, 0x1C) = v14;
                u64 m18;
                if (v15 == 0) {
                    m18 = 0;  // warm 1
                } else {
                    m18 = At<u64>(v15, 0x40);
                }
                u64 v18 = At<u64>(At<u64>(G_71018237F8, 0), 0);
                ((u64 (*)(void*, u64, u64, void*, void*, u32))v18)(v3 + 0x28, m18, v12, (u8*)self + 0x48, frame + 0x8, 0);
                u32 v19 = self->mUnk34;
                if (((v19 >> 0) & 1) != 0) {
                    Fn_7100A1D638();  // warm 1
                }
            }
        }
    }
    self->mUnk150 = 0xFFFFFFFF;

}
