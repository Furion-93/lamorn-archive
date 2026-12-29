// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100536B24[] __asm__("g_7100536B24");
extern u8 Vtable_71017C6AA0[] __asm__("g_71017C6AA0");  // "Lx~"
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct Obj8ED0D4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x38];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u8 mUnk84;  // 0x84
    u8 mPad85[0x3B];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0xBC];
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    void* mUnk190;  // 0x190
    u8 mPad198[0x28];
    u32 mUnk1C0;  // 0x1C0
    u8 mUnk1C4;  // 0x1C4
    u8 mPad1C5[0x3B];
    u32 mUnk200;  // 0x200
    u8 mPad204[0xBC];
    u64 mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
    void* mUnk2D0;  // 0x2D0
    u8 mPad2D8[0x28];
    u32 mUnk300;  // 0x300
    u8 mUnk304;  // 0x304
    u8 mPad305[0x3];
    u32 mUnk308;  // 0x308
    u8 mPad30C[0x84];
    u64 mUnk390;  // 0x390
    u64 mUnk398;  // 0x398
    void* mUnk3A0;  // 0x3A0
    u8 mUnk3A8;  // 0x3A8
};

void Fn_71008ED0D4(Obj8ED0D4* self, u64 a1) __asm__("Fn_71008ED0D4");

// 0x71008ED0D4
void Fn_71008ED0D4(Obj8ED0D4* self, u64 a1) {  // hot
    ComponentBaseCtor(self, a1);
    self->mUnk80 = 0;
    self->mVtable = Vtable_71017C6AA0;
    self->mUnk70 = G_7100536B24;
    self->mUnk78 = 0;
    self->mUnk190 = (u8*)self + 0x100;
    self->mUnk84 = 0;
    self->mUnk2D0 = (u8*)self + 0x240;
    u8* at300 = (u8*)self + 0x300;
    asm volatile("" : "+r"(at300));
    self->mUnkC0 = 0;
    At<u32>(at300, 0) = 0;
    u8* at300PlusC = at300 + 0xC;
    self->mUnk1C0 = 0;
    self->mUnk1C4 = 0;
    self->mUnk200 = 0;
    self->mUnk2C8 = 0;
    asm volatile("" : : : "memory");
    self->mUnk2C0 = 0;
    self->mUnk304 = 0;
    self->mUnk308 = 0;
    self->mUnk390 = 0;
    self->mUnk398 = 0;
    self->mUnk3A0 = at300PlusC;
    self->mUnk3A8 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk180 = 0;
    self->mUnk188 = 0;
}
