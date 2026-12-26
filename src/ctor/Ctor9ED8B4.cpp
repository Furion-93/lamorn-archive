// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710086DF34[] __asm__("g_710086DF34");
extern u8 Vtable_71017D5EF0[] __asm__("g_71017D5EF0");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct Obj9ED8B4 {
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
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
};

void Fn_71009ED8B4(Obj9ED8B4* self, u64 a1) __asm__("Fn_71009ED8B4");

// 0x71009ED8B4
void Fn_71009ED8B4(Obj9ED8B4* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnk80 = 0;
    self->mVtable = Vtable_71017D5EF0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    KEEP_STORE_ORDER();
    self->mUnk88 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk70 = G_710086DF34;
    self->mUnk78 = 0;
}
