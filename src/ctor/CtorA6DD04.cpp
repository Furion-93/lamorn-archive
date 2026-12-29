// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71000F0378[] __asm__("g_71000F0378");
extern u8 G_7100CA94A0[] __asm__("g_7100CA94A0");
extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 Vtable_710180C1B0[] __asm__("g_710180C1B0");
void Fn_7100211F50(void*, void*) __asm__("Fn_7100211F50");
void Fn_71006FED28(void*) __asm__("Fn_71006FED28");
void Fn_7100A6DEB0(void*, void*) __asm__("Fn_7100A6DEB0");
void ConstructObj69F96C(void*, f32, u32, s32) __asm__("_ZN9Obj69F96CC1Efbi");
void ConstructRecord5F88A0(void*) __asm__("_ZN12Record5F88A0C1Ev");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjA6DD04 {
    void* mVtable;  // 0x00
    u8 mPad08[0x2A0];
    u64 mUnk2A8;  // 0x2A8
    u8 mPad2B0[0x10];
    u64 mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
    u64 mUnk2D0;  // 0x2D0
    u64 mUnk2D8;  // 0x2D8
    u64 mUnk2E0;  // 0x2E0
    void* mUnk2E8;  // 0x2E8
    void* mUnk2F0;  // 0x2F0
    u64 mUnk2F8;  // 0x2F8
    u64 mUnk300;  // 0x300
    u64 mUnk308;  // 0x308
    u64 mUnk310;  // 0x310
    u64 mUnk318;  // 0x318
    u64 mUnk320;  // 0x320
    void* mUnk328;  // 0x328
    void* mUnk330;  // 0x330
    u64 mUnk338;  // 0x338
    u8 mPad340[0x148];
    u8 mUnk488;  // 0x488
    u8 mPad489[0x63];
    u8 mUnk4EC;  // 0x4EC
    u8 mPad4ED[0x3];
    u64 mUnk4F0;  // 0x4F0
    u64 mUnk4F8;  // 0x4F8
    u16 mUnk500;  // 0x500
    u8 mPad502[0x2];
    u32 mUnk504;  // 0x504
    u64 mUnk508;  // 0x508
    u32 mUnk510;  // 0x510
    u8 mPad514[0x4];
    u32 mUnk518;  // 0x518
    u8 mPad51C[0x64];
    void* mUnk580;  // 0x580
    void* mUnk588;  // 0x588
    u64 mUnk590;  // 0x590
    u64 mUnk598;  // 0x598
    u16 mUnk5A0;  // 0x5A0
    u8 mUnk5A2;  // 0x5A2
    u8 mPad5A3[0x9];
    u32 mUnk5AC;  // 0x5AC
    u8 mPad5B0[0x4];
    u8 mUnk5B4;  // 0x5B4
    u8 mPad5B5[0x7];
    u8 mUnk5BC;  // 0x5BC
    u8 mPad5BD[0x3];
    u8 mUnk5C0;  // 0x5C0
    u8 mPad5C1[0x17];
    u16 mUnk5D8;  // 0x5D8
    u8 mUnk5DA;  // 0x5DA
    u8 mPad5DB[0x1];
    u32 mUnk5DC;  // 0x5DC
    u64 mUnk5E0;  // 0x5E0
    u64 mUnk5E8;  // 0x5E8
    u64 mUnk5F0;  // 0x5F0
    u64 mUnk5F8;  // 0x5F8
    u32 mUnk600;  // 0x600
    u8 mPad604[0xE8];
    u8 mUnk6EC;  // 0x6EC
    u8 mPad6ED[0x3];
    u32 mUnk6F0;  // 0x6F0
    u8 mPad6F4[0x4];
    u8 mUnk6F8;  // 0x6F8
    u8 mPad6F9[0x7];
    u8 mUnk700;  // 0x700
    u8 mPad701[0x7];
    u8 mUnk708;  // 0x708
    u8 mPad709[0x3];
    u16 mUnk70C;  // 0x70C
    u8 mPad70E[0x2];
    u16 mUnk710;  // 0x710
    u8 mPad712[0xA];
    u16 mUnk71C;  // 0x71C
    u8 mUnk71E;  // 0x71E
    u8 mPad71F[0x1];
    u64 mUnk720;  // 0x720
    u64 mUnk728;  // 0x728
};

void Fn_7100A6DD04(ObjA6DD04* self, u8* a1) __asm__("Fn_7100A6DD04");

// 0x7100A6DD04
void Fn_7100A6DD04(ObjA6DD04* self, u8* a1) {
    Fn_7100211F50(self, a1);
    self->mUnk2A8 = 0;
    At<u64>(self, 0) = (u64)((u8*)Vtable_710180C1B0);
    At<u64>(self, 0x2F0) = (u64)((u8*)G_7100CA94A0);
    u8* callback = (u8*)G_71000F0378;
    asm volatile("" : "+r"(callback));
    u8* at340 = (u8*)self + 0x340;
    asm volatile("" : "+r"(at340));
    u8* inner = a1 + 0x18;
    asm volatile("" : "+r"(inner));
    self->mUnk2C0 = 0;
    self->mUnk2C8 = 0;
    asm volatile("" : : : "memory");
    self->mUnk2D0 = 0;
    asm volatile("" : : : "memory");
    self->mUnk2D8 = 0;
    asm volatile("" : : : "memory");
    self->mUnk2E0 = 0;
    At<u64>(self, 0x2E8) = (u64)self;
    asm volatile("" : : : "memory");
    self->mUnk2F8 = 0;
    asm volatile("" : : : "memory");
    self->mUnk300 = 0;
    asm volatile("" : : : "memory");
    self->mUnk308 = 0;
    asm volatile("" : : : "memory");
    self->mUnk310 = 0;
    asm volatile("" : : : "memory");
    self->mUnk318 = 0;
    asm volatile("" : : : "memory");
    self->mUnk320 = 0;
    At<u64>(self, 0x328) = (u64)self;
    asm volatile("" : : : "memory");
    At<u64>(self, 0x330) = (u64)callback;
    self->mUnk338 = 0;
    Fn_7100A6DEB0(at340, inner);
    Fn_71006FED28((u8*)self + 0x44C);
    asm volatile("" : : : "memory");
    u8* copy = (u8*)kIdentity;
    asm volatile("" : : : "memory");
    self->mUnk488 = 0;
    asm volatile("" : : : "memory");
    RawMemcpy((u8*)self + 0x48C, copy, 0x30);
    RawMemcpy((u8*)self + 0x4BC, copy, 0x30);
    u32 none = 0xFFFFFFFF;
    asm volatile("" : "+r"(none));
    self->mUnk4EC = 0;
    self->mUnk508 = FloatBits(0.25f);
    u8* at518 = (u8*)self + 0x518;
    asm("" : "+r"(at518));
    At<u32>(at518, 0) = 0;
    u8* inner2 = at518 + 4;
    At<u64>(self, 0x580) = (u64)inner2;
    At<u64>(self, 0x588) = (u64)inner2;
    u64 constant = 0xBFFFFFFFF;
    asm volatile("" : "+r"(constant));
    self->mUnk504 = 0;
    self->mUnk4F0 = 0;
    asm volatile("" : : : "memory");
    self->mUnk598 = constant;
    self->mUnk4F8 = 0;
    self->mUnk500 = 0;
    self->mUnk510 = none;
    self->mUnk590 = 0;
    self->mUnk5A0 = 0;
    self->mUnk5A2 = 0;
    At<u64>(self, 0x5A4) = 0;
    self->mUnk5AC = 0;
    self->mUnk5B4 = 0;
    self->mUnk5BC = 0;
    self->mUnk5C0 = 0;
    ConstructRecord5F88A0((u8*)self + 0x5C4);
    f32 made = 1.0f;
    self->mUnk5D8 = (u16)0x100;
    self->mUnk5DA = 0;
    self->mUnk5DC = none;
    self->mUnk5E0 = 0;
    self->mUnk5E8 = 0;
    self->mUnk5F0 = 0;
    self->mUnk5F8 = 0;
    self->mUnk600 = FloatBits(30.0f);
    ConstructObj69F96C((u8*)self + 0x608, made, 0, 3);
    asm volatile("" : : : "memory");
    u32 constant2 = FloatBits(1.0f);
    asm("" : "+r"(constant2));
    asm volatile("" : : : "memory");
    self->mUnk6EC = 0;
    asm volatile("" : : : "memory");
    self->mUnk6F0 = constant2;
    asm volatile("" : : : "memory");
    u8* at710 = (u8*)self + 0x710;
    asm("" : "+r"(at710));
    asm volatile("" : : : "memory");
    self->mUnk6F8 = 0;
    self->mUnk700 = 0;
    self->mUnk708 = 0;
    self->mUnk70C = 0;
    self->mUnk710 = 0;
    self->mUnk71C = 0;
    self->mUnk71E = 0;
    asm volatile("" : : : "memory");
    self->mUnk720 = 0;
    asm volatile("" : : : "memory");
    self->mUnk728 = 0;
    At<u64>(at710, 4) = 0x3E2AAAAB00000000;
}
