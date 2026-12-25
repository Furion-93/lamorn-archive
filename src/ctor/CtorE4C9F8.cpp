// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A29B5[] __asm__("g_71013A29B5");  // "neck_bind"
extern u8 G_71013B4CDD[] __asm__("g_71013B4CDD");  // "shoulder_r_bind"
extern u8 G_71013B59E6[] __asm__("g_71013B59E6");  // "spine_04_bind"
extern u8 G_71013B6AF7[] __asm__("g_71013B6AF7");  // "shoulder_l_bind"
extern u8 G_71013B7953[] __asm__("g_71013B7953");  // "Head_1"
extern u8 G_71013B9675[] __asm__("g_71013B9675");  // "head_tracking_bind"
extern u8 G_71017B27F0[] __asm__("g_71017B27F0");
extern u8 G_71018751F0[] __asm__("g_71018751F0");
void Fn_710041D920(void*) __asm__("Fn_710041D920");
void Fn_RecordE58EEC_C2EPK12S(void*, void*) __asm__("_ZN12RecordE58EECC2EPK12SourceE58EEC");

struct ObjE4C9F8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x38];
    u8 mUnk40;  // 0x40
    u8 mPad41[0xB];
    u32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
};

void Fn_7100E4C9F8(ObjE4C9F8* self) __asm__("Fn_7100E4C9F8");

// 0x7100E4C9F8
void Fn_7100E4C9F8(ObjE4C9F8* self) {
    alignas(16) u8 frame[0x20];
    Fn_RecordE58EEC_C2EPK12S(self, G_71018751F0);
    At<u64>(self, 0x44) = 0x0;
    self->mUnk00 = G_71017B27F0;
    At<u32>(frame, 0x18) = 0xF10202FC;
    self->mUnk40 = 0x1;
    self->mUnk4C = 0x0;
    At<u64>(frame, 0x10) = 0xF;
    At<void*>(frame, 0x0) = G_71013B6AF7;
    At<u64>(frame, 0x8) = 0x0;
    self->mUnk50 = 0x7FFFFFFFF10202FC;
    Fn_710041D920((frame + 0x0));
    At<void*>(frame, 0x0) = G_71013B4CDD;
    At<u64>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x10) = 0xF;
    At<u32>(frame, 0x18) = 0x4F4497F2;
    self->mUnk58 = 0x7FFFFFFF4F4497F2;
    Fn_710041D920((frame + 0x0));
    At<void*>(frame, 0x0) = G_71013B59E6;
    At<u64>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x10) = 0xD;
    At<u32>(frame, 0x18) = 0xFA03AF4D;
    self->mUnk60 = 0xFFFFFFFFFA03AF4D;
    self->mUnk68 = 0xFFFFFFFFFFFFFFFF;
    Fn_710041D920((frame + 0x0));
    At<u64>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x10) = 0x9;
    At<void*>(frame, 0x0) = G_71013A29B5;
    At<u32>(frame, 0x18) = 0xFFF3EB30;
    self->mUnk70 = 0xFFFFFFFFFFF3EB30;
    self->mUnk78 = 0xFFFFFFFFFFFFFFFF;
    Fn_710041D920((frame + 0x0));
    At<u64>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x10) = 0x12;
    At<void*>(frame, 0x0) = G_71013B9675;
    At<u32>(frame, 0x18) = 0x5C71C215;
    self->mUnk80 = 0xFFFFFFFF5C71C215;
    self->mUnk88 = 0xFFFFFFFFFFFFFFFF;
    Fn_710041D920((frame + 0x0));
    At<u64>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x10) = 0x6;
    At<void*>(frame, 0x0) = G_71013B7953;
    At<u32>(frame, 0x18) = 0x58D5D51F;
    self->mUnk90 = 0xFFFFFFFF58D5D51F;
    self->mUnk98 = 0xFFFFFFFFFFFFFFFF;
    Fn_710041D920((frame + 0x0));
}
