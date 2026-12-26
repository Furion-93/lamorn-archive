// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 G_7100BD2020[] __asm__("g_7100BD2020");
extern u8 Vtable_71017BF9E8[] __asm__("g_71017BF9E8");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj9FDB44 {
    void* mVtable;  // 0x00
    u8 mPad08[0x38];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u8 mPad78[0x570];
    void* mUnk5E8;  // 0x5E8
};

void Fn_71009FDB44(Obj9FDB44* self, u64 a1) __asm__("Fn_71009FDB44");

// 0x71009FDB44
void Fn_71009FDB44(Obj9FDB44* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_71017BF9E8;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk70 = G_7100BD2020;
    u8* early1 = (u8*)self + 0xB0;
    RawMemset((u8*)self + 0x78, 0, 0x570);
    self->mUnk5E8 = early1;
}
