// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gFreeChannelVtable[] __asm__("g_7101773CE0");
extern u8 Vtable_7101773E10[] __asm__("g_7101773E10");
extern u8 G_7101773E50[] __asm__("g_7101773E50");
extern u8 G_7101773E88[] __asm__("g_7101773E88");
extern u8 G_7101773EB8[] __asm__("g_7101773EB8");
extern u8 G_7101773EF8[] __asm__("g_7101773EF8");
extern u8 G_7101773F38[] __asm__("g_7101773F38");
extern u8 G_7101773F68[] __asm__("g_7101773F68");

struct ObjD432EC {
    void* mVtable;  // 0x00
    void* mUnk08;  // 0x08
    void* mUnk10;  // 0x10
    void* mUnk18;  // 0x18
    void* mUnk20;  // 0x20
    void* mUnk28;  // 0x28
    void* mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

void InitD432EC(ObjD432EC* self);

// 0x7100D432EC
void InitD432EC(ObjD432EC* self) {
    At<void*>(self, -0x10) = gFreeChannelVtable;
    self->mVtable = Vtable_7101773E10;
    self->mUnk08 = G_7101773E50;
    self->mUnk10 = G_7101773E88;
    self->mUnk18 = G_7101773EB8;
    self->mUnk20 = G_7101773EF8;
    self->mUnk28 = G_7101773F38;
    u64 v0 = self->mUnk40;
    self->mUnk30 = G_7101773F68;
    if (v0 != 0) {
        u64 l0 = v0;
        bool again;
#pragma nounroll
        do {  // warm
            u64 m0;  // warm
            if (l0 == 0) {  // warm
                m0 = 0;  // warm
            } else {
                m0 = At<u64>(l0, 0x8);  // warm
            }
            if (self->mUnk40 == l0) {  // warm
                self->mUnk40 = At<u64>(l0, 0x8);  // warm
            }
            if (self->mUnk48 == l0) {  // warm
                self->mUnk48 = At<u64>(l0, 0);  // warm
            }
            At<void*>(self, 0x50) = ((u8*)self->mUnk50) - 1;  // warm
            u64 v7 = At<u64>(l0, 0);  // warm
            if (v7 != 0) {  // warm
                At<u64>(v7, 0x8) = At<u64>(l0, 0x8);  // warm
            }
            u64 v9 = At<u64>(l0, 0x8);  // warm
            if (v9 != 0) {  // warm
                At<u64>(v9, 0) = At<u64>(l0, 0);  // warm
            }
            At<u64>(l0, 0) = 0;  // warm
            At<u64>(l0, 0x8) = 0;  // warm
            again = m0 != 0;  // warm
            l0 = m0;  // warm
        } while (again);  // warm
    }
}
