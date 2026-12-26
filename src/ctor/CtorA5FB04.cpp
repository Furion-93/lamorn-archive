// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100661CA8[] __asm__("g_7100661CA8");
extern u8 Vtable_71017D4178[] __asm__("g_71017D4178");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjA5FB04 {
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
    u8 mPad80[0x8];
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
};

void Fn_7100A5FB04(ObjA5FB04* self, u64 a1) __asm__("Fn_7100A5FB04");

// 0x7100A5FB04
void Fn_7100A5FB04(ObjA5FB04* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnk88 = 0;
    self->mVtable = Vtable_71017D4178;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    KEEP_STORE_ORDER();
    self->mUnk90 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk70 = G_7100661CA8;
    self->mUnk78 = 0;
    At<u64>(self, 0x7E) = 0;
}
