// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71006EBC78[] __asm__("g_71006EBC78");
extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 Vtable_710180E6B0[] __asm__("g_710180E6B0");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj68BA04 {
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
    u8 mPad85[0x3];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x14];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mUnkBC;  // 0xBC
    u8 mPadBD[0x3];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x44];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    void* mUnk118;  // 0x118
    u32 mUnk120;  // 0x120
    u8 mUnk124;  // 0x124
    u8 mPad125[0x3];
    u32 mUnk128;  // 0x128
    u8 mPad12C[0x44];
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    void* mUnk180;  // 0x180
    u8 mPad188[0x30];
    u32 mUnk1B8;  // 0x1B8
    u16 mUnk1BC;  // 0x1BC
};

void Fn_710068BA04(Obj68BA04* self, u64 a1) __asm__("Fn_710068BA04");

// 0x710068BA04
void Fn_710068BA04(Obj68BA04* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    u8* vtable = (u8*)Vtable_710180E6B0;
    asm volatile("" : "+r"(vtable));
    asm volatile("" : : : "memory");
    self->mUnk80 = 0;
    self->mVtable = vtable;
    u8* callback = (u8*)G_71006EBC78;
    asm volatile("" : "+r"(callback));
    self->mUnk70 = callback;
    self->mUnk78 = 0;
    u8* at188 = (u8*)self + 0x188;
    asm volatile("" : "+r"(at188));
    u8* data = (u8*)kIdentity;
    asm volatile("" : "+r"(data));
    self->mUnkB0 = (u8*)self + 0x90;
    u8* atC4 = (u8*)self + 0xC4;
    asm volatile("" : "+r"(atC4));
    u64 constant = 0x30;
    asm volatile("" : "+r"(constant));
    self->mUnk118 = atC4;
    u8* at120 = (u8*)self + 0x120;
    asm volatile("" : "+r"(at120));
    self->mUnk84 = 0;
    At<u32>(at120, 0) = 0;
    u8* at120PlusC = at120 + 0xC;
    self->mUnk88 = 0;
    self->mUnkB8 = 0;
    self->mUnkBC = 0;
    self->mUnkC0 = 0;
    self->mUnk124 = 0;
    self->mUnk128 = 0;
    self->mUnk170 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    asm volatile("" : : : "memory");
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnkA0 = 0;
    self->mUnkA8 = 0;
    self->mUnk108 = 0;
    self->mUnk110 = 0;
    self->mUnk178 = 0;
    self->mUnk180 = at120PlusC;
    RawMemcpy(at188, data, constant);
    self->mUnk1BC = 0;
    self->mUnk1B8 = 0xFFFFFFFF;
}
