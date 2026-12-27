// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 G_7100FFF910[] __asm__("g_7100FFF910");
extern u8 kEmptyBoundsC[] __asm__("g_71013C2E70");
extern u8 Vtable_71017D9288[] __asm__("g_71017D9288");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjFFF8AC {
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
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
};

void Fn_7100FFF8AC(ObjFFF8AC* self, u64 a1) __asm__("Fn_7100FFF8AC");

// 0x7100FFF8AC
void Fn_7100FFF8AC(ObjFFF8AC* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    u8* vt = (u8*)G_7100FFF910;
    asm("" : "+r"(vt));
    self->mVtable = Vtable_71017D9288;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk80 = 0;
    self->mUnkB0 = 0;
    self->mUnk70 = vt;
    self->mUnk78 = 0;
    At<Copy8<24>>(self, 0x88) = At<Copy8<24>>(kEmptyBoundsC, 0);
    self->mUnkA0 = 0;
    self->mUnkA8 = 0;
    self->mUnkB8 = 0;
}
