// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017B0F68[] __asm__("g_71017B0F68");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_7100DA4604(void*) __asm__("Fn_7100DA4604");
void Fn_7100DBA468(void*, u64, u64) __asm__("Fn_7100DBA468");
void Fn_7100E32B58(void*, void*) __asm__("Fn_7100E32B58");
void ConstructAssetRef(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemset(u64, int, u64) __asm__("memset");

struct ObjE32AA4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x58];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mPad80[0x84];
    u8 mUnk104;  // 0x104
    u8 mPad105[0x3];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
};

void InitE32AA4(ObjE32AA4* self, u64 a1, u64 a2);

// 0x7100E32AA4
void InitE32AA4(ObjE32AA4* self, u64 a1, u64 a2) {

    alignas(8) u8 loc8[0x18];
    Fn_7100DBA468(self, a1, 0);
    self->mVtable = Vtable_71017B0F68;
    u8* slot = (u8*)self + 0x40;
    asm volatile("" : : "r"(slot));
    ConstructAssetRef(loc8, a2);
    At<u64>(loc8, 0x10) = 0;
    Fn_7100E32B58(slot, loc8);
    Fn_7100019F00(loc8);
    self->mUnk70 = 0;
    self->mUnk78 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = 0;
    Fn_7100DA4604((u8*)self + 0x80);
    self->mUnk104 = 0;
    u64 r5 = AllocTagged(0x48, kAllocTag, 0);
    RawMemset(r5, 0, 0x48);
    self->mUnk108 = r5;
    self->mUnk110 = 0;
    self->mUnk128 = 0;
    self->mUnk118 = 0;
    self->mUnk120 = 0;
}
