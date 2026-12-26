// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_7101811C08[] __asm__("g_7101811C08");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
void Fn_7100611E00(void*, u64) __asm__("Fn_7100611E00");
u64 SoundVoiceHeap_Reserve(void*, u64) __asm__("_ZN14SoundVoiceHeap7ReserveEl");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj1296AD4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
    u8 mPad45[0x3];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x24];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    void* mUnk80;  // 0x80
    u8 mPad88[0x18];
    u8 mUnkA0;  // 0xA0
};

u64 Fn_7101296AD4(Obj1296AD4* self, u64 a1) __asm__("Fn_7101296AD4");

// 0x7101296AD4
u64 Fn_7101296AD4(Obj1296AD4* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_7101811C08;
    self->mUnk38 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk40 = 0;
    self->mUnk44 = 0;
    self->mUnk48 = 0;
    self->mUnk70 = 0;
    self->mUnk78 = 0;
    self->mUnk80 = (u8*)self + 0x50;
    self->mUnkA0 = 0;
    u8* early2 = (u8*)self + 0xF8;
    RawMemset((u8*)self + 0xA8, 0, 0x78);
    Fn_7100611E00(early2, 8);
    return SoundVoiceHeap_Reserve((u8*)self + 0x108, 8);
}
