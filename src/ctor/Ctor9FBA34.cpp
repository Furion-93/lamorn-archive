// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101812278[] __asm__("g_7101812278");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct Obj9FBA34 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    void* mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
};

void Fn_71009FBA34(Obj9FBA34* self, u64 a1) __asm__("Fn_71009FBA34");

// 0x71009FBA34
void Fn_71009FBA34(Obj9FBA34* self, u64 a1) {  // hot
    ComponentBaseCtor(self, a1);
    u8* vtable = (u8*)Vtable_7101812278;
    self->mUnk60 = 0;
    u64 none = 0xFFFFFFFF;
    asm volatile("" : "+r"(none));
    self->mVtable = vtable;
    u8* vtable80 = vtable + 0x80;
    asm volatile("" : "+r"(vtable80));
    self->mUnk48 = (u32)none;
    self->mUnk68 = (u32)none;
    At<u64>(self, 0x6C) = 0;
    At<u64>(self, 0x74) = 0;
    At<u64>(self, 0x7C) = 0;
    asm volatile("" : : : "memory");
    At<u64>(self, 0x82) = 0;
    self->mUnk38 = vtable80;
    self->mUnk40 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
}
