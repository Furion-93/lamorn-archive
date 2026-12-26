// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 gCountedRecordVtbl0[] __asm__("g_7101788160");
extern u8 G_7101791090[] __asm__("g_7101791090");
extern u8 G_7101791218[] __asm__("g_7101791218");
extern u8 G_71017913A0[] __asm__("g_71017913A0");
extern u8 Vtable_7101791CD0[] __asm__("g_7101791CD0");
extern u8 G_710185204C[] __asm__("g_710185204C") __attribute__((aligned(4)));
extern u8 G_7101852054[] __asm__("g_7101852054") __attribute__((aligned(4)));
extern u8 gCountedRecordObjects[] __asm__("g_71018520C0") __attribute__((aligned(8)));
u64 Fn_71004F26EC(void*, u64) __asm__("Fn_71004F26EC");
u64 Fn_71005029DC(u64) __asm__("Fn_71005029DC");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj4F24D0 {
    void* mVtable;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPad0D[0x5B];
    u32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    u8 mPad70[0x8C];
    u32 mUnkFC;  // 0xFC
    void* mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x60];
    u16 mUnk178;  // 0x178
    u8 mPad17A[0x2];
    u32 mUnk17C;  // 0x17C
    u8 mPad180[0x60];
    u8 mUnk1E0;  // 0x1E0
    u8 mPad1E1[0x7];
    u64 mUnk1E8;  // 0x1E8
    void* mUnk1F0;  // 0x1F0
    u32 mUnk1F8;  // 0x1F8
    u8 mPad1FC[0x4];
    u64 mUnk200;  // 0x200
    u8 mPad208[0x90];
    u8 mUnk298;  // 0x298
    u8 mPad299[0x7];
    void* mUnk2A0;  // 0x2A0
    u32 mUnk2A8;  // 0x2A8
    u8 mPad2AC[0x4];
    u64 mUnk2B0;  // 0x2B0
    u64 mUnk2B8;  // 0x2B8
    u64 mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
    u64 mUnk2D0;  // 0x2D0
    u64 mUnk2D8;  // 0x2D8
    u32 mUnk2E0;  // 0x2E0
    u16 mUnk2E4;  // 0x2E4
    u8 mUnk2E6;  // 0x2E6
    u8 mPad2E7[0x1F9];
    u64 mUnk4E0;  // 0x4E0
    u64 mUnk4E8;  // 0x4E8
};

u64 Init4F24D0(Obj4F24D0* self, u32 a1);

// 0x71004F24D0
u64 Init4F24D0(Obj4F24D0* self, u32 a1) {
    u32 v0 = self->mUnk0C;
    self->mUnk08 = 0;
    self->mUnk0C = (u8)(v0 & 0xFCu);
    RawMemset((u8*)self + 0x10, 0, 0x58);
    u32 t1 = (u32)((self->mUnk6C & ~(u32)0x1FFFF) | ((0xB01u >> 0) & 0x1FFFF));
    self->mUnk68 = 2;
    self->mUnk6C = t1;
    RawMemset((u8*)self + 0x70, 0, 0x61);
    At<u64>(self, 0xE4) = FloatPair(1.0f, 1.0f);
    self->mVtable = Vtable_7101791CD0;
    At<u64>(self, 0xD4) = 0;
    At<u64>(self, 0xDC) = 0;
    At<u64>(self, 0xEC) = 0;
    At<u64>(self, 0xF4) = 0;
    self->mUnkFC = 0;
    self->mUnk100 = gCountedRecordVtbl0;
    self->mUnk110 = 0;
    self->mUnk108 = 0x172000A;
    At<u32>(G_7101852054, 0) = At<u32>(G_7101852054, 0) + 1;
    __atomic_add_fetch((u32*)(gCountedRecordObjects), 1, __ATOMIC_ACQ_REL);
    self->mUnk100 = G_7101791090;
    RawMemset((u8*)self + 0x118, 0, 0x60);
    u32 v3 = self->mUnk178;
    self->mUnk17C = 0;
    self->mUnk1E0 = 0;
    self->mUnk200 = 0;
    self->mUnk178 = (u16)((v3 & 0xF800u) | 0x112u);
    self->mUnk1E8 = 0xFFFFFFFF;
    self->mUnk1F0 = gCountedRecordVtbl0;
    self->mUnk1F8 = 0x173000A;
    At<u32>(G_7101852054, 0x8) = At<u32>(G_7101852054, 0x8) + 1;
    __atomic_add_fetch((u32*)(gCountedRecordObjects), 1, __ATOMIC_ACQ_REL);
    self->mUnk1F0 = G_7101791218;
    RawMemset((u8*)self + 0x208, 0, 0x90);
    u32 v5 = self->mUnk298;
    self->mUnk2A0 = gCountedRecordVtbl0;
    self->mUnk2B0 = 0;
    self->mUnk298 = (u8)(v5 & 0xF0u);
    self->mUnk2A8 = 0x171000A;
    At<u32>(G_710185204C, 0) = At<u32>(G_710185204C, 0) + 1;
    __atomic_add_fetch((u32*)(gCountedRecordObjects), 1, __ATOMIC_ACQ_REL);
    self->mUnk2B8 = 0;
    self->mUnk2A0 = G_71017913A0;
    self->mUnk2E4 = 1;
    self->mUnk2C0 = 0;
    self->mUnk2C8 = 0;
    self->mUnk2D0 = 0;
    self->mUnk2D8 = 0;
    self->mUnk2E0 = 0;
    self->mUnk2E6 = 0x14;
    u64 r4 = Fn_71004F26EC((u8*)self + 0x2E8, (u64)(u32)a1);
    u64 m13;
    u64 m10;
    if ((u32)a1 == 4) {
        u64 r5 = AllocTagged(0x60, kAllocTag, 0);  // cold
        u64 r6 = Fn_71005029DC(r5);  // cold
        m13 = r5;  // cold
        m10 = r6;  // cold
    } else {
        m13 = 0;
        m10 = r4;
    }
    self->mUnk4E0 = m13;
    self->mUnk4E8 = 0;
    return m10;
}
