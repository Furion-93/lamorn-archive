// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F89C[] __asm__("g_710139F89C");  // "NameUnknown"
extern ENGINE_API u8 G_71013AD010[] __asm__("g_71013AD010");  // "ControllerKeys_NX_Unused"
extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 Vtable_71017C1248[] __asm__("g_71017C1248");

struct Obj8A0AA8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    void* mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    void* mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
};

void Fn_71008A0AA8(Obj8A0AA8* self) __asm__("Fn_71008A0AA8");

// 0x71008A0AA8
void Fn_71008A0AA8(Obj8A0AA8* self) {
    self->mVtable = Vtable_71017C1248;
    self->mUnk08 = 0;
    self->mUnk20 = 0;
    self->mUnk28 = G_710139F89C;
    u64 v0 = At<u64>(kNoRef, 0);
    self->mUnk60 = At<u64>(kNoRef, 0x8);
    self->mUnk30 = 0;
    self->mUnk38 = 0xB;
    self->mUnk50 = 0x18;
    self->mUnk58 = v0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    self->mUnk40 = G_71013AD010;
    self->mUnk48 = 0;
    self->mUnk68 = At<u32>(kNoRef, 0x10);
}
