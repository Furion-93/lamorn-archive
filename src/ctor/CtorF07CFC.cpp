// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 Vtable_71017C04F8[] __asm__("g_71017C04F8");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
void Fn_7100E5B410(void*) __asm__("Fn_7100E5B410");

struct ObjF07CFC {
    void* mVtable;  // 0x00
    u8 mPad08[0x68];
    u8 mUnk70;  // 0x70
    u8 mPad71[0x7];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u8 mPad88[0x38];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    void* mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u32 mUnk110;  // 0x110
    u8 mUnk114;  // 0x114
};

void Fn_7100F07CFC(ObjF07CFC* self, u64 a1) __asm__("Fn_7100F07CFC");

// 0x7100F07CFC
void Fn_7100F07CFC(ObjF07CFC* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_71017C04F8;
    Fn_7100E5B410((u8*)self + 0x38);
    self->mUnk70 = 0;
    self->mUnk78 = 0;
    self->mUnk80 = 0;
    self->mUnkC0 = 0;
    self->mUnkC8 = 0;
    self->mUnkD0 = 0;
    self->mUnkD8 = 0;
    self->mUnkE0 = 0;
    self->mUnkE8 = self;
    self->mUnkF0 = 0x68;
    self->mUnkF8 = 1;
    u64 r2 = GetNoRef();
    u32 v0 = At<u32>(r2, 0x10);
    At<Copy8<16>>(self, 0x100) = At<Copy8<16>>(r2, 0);
    self->mUnk114 = 1;
    self->mUnk110 = v0;
}
