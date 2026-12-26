// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 G_7100F8A2E0[] __asm__("g_7100F8A2E0");
extern u8 Vtable_71017CCE10[] __asm__("g_71017CCE10");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjB1CDF4 {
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
    u8 mPad84[0x10];
    u32 mUnk94;  // 0x94
    u64 mUnk98;  // 0x98
    u16 mUnkA0;  // 0xA0
    u8 mUnkA2;  // 0xA2
};

void Fn_7100B1CDF4(ObjB1CDF4* self, u64 a1) __asm__("Fn_7100B1CDF4");

// 0x7100B1CDF4
void Fn_7100B1CDF4(ObjB1CDF4* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_71017CCE10;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk70 = G_7100F8A2E0;
    self->mUnk80 = 0xFFFFFFFF;
    self->mUnk78 = 0;
    u64 r1 = GetNoRef();
    u32 v0 = At<u32>(r1, 0x10);
    At<Copy8<16>>(self, 0x84) = At<Copy8<16>>(r1, 0);
    self->mUnk98 = 0xFFFFFFFF;
    self->mUnkA2 = 0;
    self->mUnk94 = v0;
    self->mUnkA0 = 1;
}
