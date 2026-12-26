// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017C05D0[] __asm__("g_71017C05D0");
extern u8 Vtable_71017C0650[] __asm__("g_71017C0650");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
void ConstructObjE5B438(u64) __asm__("_ZN9ObjE5B438C1Ev");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjF08EC0 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mPad58[0x28];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
};

void Fn_7100F08EC0(ObjF08EC0* self, u64 a1) __asm__("Fn_7100F08EC0");

// 0x7100F08EC0
void Fn_7100F08EC0(ObjF08EC0* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_71017C05D0;
    u64 r1 = AllocTagged(0x20, kAllocTag, 0);
    ConstructObjE5B438(r1);
    self->mUnk38 = r1;
    self->mUnk40 = 0;
    u64 r3 = AllocTagged(0x18, kAllocTag, 0);
    At<void*>(r3, 0) = Vtable_71017C0650;
    At<u64>(r3, 0x10) = r1;
    At<u32>(r3, 0x8) = 1;
    self->mUnk40 = r3;
    self->mUnkA8 = self;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    self->mUnk90 = 0;
    self->mUnk98 = 0;
    self->mUnkA0 = 0;
    self->mUnkB0 = 0x68;
    self->mUnkB8 = 1;
    self->mUnkC0 = 0xFFFFFFFF;
}
