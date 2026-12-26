// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 G_7100BE23BC[] __asm__("g_7100BE23BC");
extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 Vtable_71017C53E8[] __asm__("g_71017C53E8");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj8A7154 {
    void* mVtable;  // 0x00
    u8 mPad08[0x60];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
};

void Fn_71008A7154(Obj8A7154* self, u64 a1) __asm__("Fn_71008A7154");

// 0x71008A7154
void Fn_71008A7154(Obj8A7154* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_71017C53E8;
    RawMemcpy((u8*)self + 0x38, kIdentity, 0x30);
    self->mUnkA8 = self;
    self->mUnk68 = 0;
    self->mUnk70 = 0;
    self->mUnk78 = 0;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    self->mUnk90 = 0;
    self->mUnk98 = 0;
    self->mUnkA0 = 0;
    self->mUnkB0 = G_7100BE23BC;
    self->mUnkB8 = 0;
}
