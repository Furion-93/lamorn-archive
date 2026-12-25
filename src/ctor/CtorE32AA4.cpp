// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B0F68[] __asm__("g_71017B0F68");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_7100DA4604(void*) __asm__("Fn_7100DA4604");
void Fn_7100DBA468(void*, u64, u64) __asm__("Fn_7100DBA468");
void Fn_7100E32B58(void*, void*) __asm__("Fn_7100E32B58");
void Fn_AssetRef_C1ERKS_(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(u64, int, u64) __asm__("memset");

struct ObjE32AA4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x58];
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
    Fn_7100DBA468(self, a1, 0x0);
    self->mUnk00 = G_71017B0F68;
    Fn_AssetRef_C1ERKS_((loc8 + 0x0), a2);
    At<u64>(loc8, 0x10) = 0x0;
    Fn_7100E32B58((u8*)self + 0x40, (loc8 + 0x0));
    Fn_7100019F00((loc8 + 0x0));
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    Fn_7100DA4604((u8*)self + 0x80);
    self->mUnk104 = 0x0;
    u64 r5 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
    Fn_memset(r5, 0x0, 0x48);
    self->mUnk108 = r5;
    self->mUnk110 = 0x0;
    self->mUnk128 = 0x0;
    self->mUnk118 = 0x0;
    self->mUnk120 = 0x0;
}
