// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71001F2204[] __asm__("g_71001F2204");
extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 Vtable_710181E230[] __asm__("g_710181E230");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjA26EB4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
};

void Fn_7100A26EB4(ObjA26EB4* self, u64 a1) __asm__("Fn_7100A26EB4");

// 0x7100A26EB4
void Fn_7100A26EB4(ObjA26EB4* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_710181E230;
    self->mUnk38 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk70 = G_71001F2204;
    self->mUnk78 = 0;
    self->mUnk80 = 0;
    RawMemcpy((u8*)self + 0x84, kIdentity, 0x30);
    RawMemcpy((u8*)self + 0xB4, kIdentity, 0x30);
    u8* rest = (u8*)self + 0xE8;
    asm volatile("" : : "r"(rest));
    u8* field1 = (u8*)self + 0x179;
    asm volatile("" : : "r"(field1));
    RawMemset(rest, 0, 0x91);
    At<u16>(field1, 0) = 0x701;
}
