// Lifted functions (tools/lift_equal.py) that match once edited by hand: moved out of src/lifted,
// which is generated. Register by register code; names are placeholders.
#include "types.h"
#pragma clang diagnostic ignored "-Weverything"
#include "util/Opaque.h"
void C_71000AD608(...) __asm__("Fn_71000AD608");
void C_7100F31DA4(...) __asm__("_Z11ClearF31DA4P11ArrayF31DA4");
void C_71002263C0(...) __asm__("_Z17GetResultCategoryj");
void C_710138DC30(...) __asm__("_ZN2nn2fs8ReadFileEPmNS0_10FileHandleElPvm");
void C_710138DBD0(...) __asm__("_ZN2nn2fs13OpenDirectoryEPNS0_15DirectoryHandleEPKci");
void C_7100483794(...) __asm__("Fn_7100483794");
void C_710138DC40(...) __asm__("_ZN2nn2fs9WriteFileENS0_10FileHandleElPKvmRKNS0_11WriteOptionE");
void C_710138DBF0(...) __asm__("_ZN2nn2fs22GetDirectoryEntryCountEPlNS0_15DirectoryHandleE");
void C_710138DC60(...) __asm__("_ZN2nn2fs11GetFileSizeEPlNS0_10FileHandleE");
void C_71000CA358(...) __asm__("_Z21ReservePodElems0CA358P12PodElemArrayILm2EEm");
void C_7100DD4270(...) __asm__("Fn_7100DD4270");

// 0x7100F325AC
void F_7100F325AC(u64 x0, u64 x1, u64 x2, u64 x3, u64 x4, u64 x5, u64 x6, u64 x7) __asm__("Fn_7100F325AC");
void F_7100F325AC(u64 x0, u64 x1, u64 x2, u64 x3, u64 x4, u64 x5, u64 x6, u64 x7) {
    u64 x19, x8, x9, x10;
    x19 = x0;
    x0 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))C_71000AD608)(x0, x1, x2, x3, x4, x5, x6, x7);
    x0 = x19 + 0x60ULL;
    *(u32*)((u8*)x19 + 80) = (u32)0;
    x0 = ((u64 (*)(u64))C_7100F31DA4)(x0);
    x8 = *(u64*)((u8*)x19 + 24);
    x9 = (u32)(*(u8*)((u8*)x8 + 63));
    if (!((u32)x9)) goto L_A8;
    x9 = (u32)(*(u32*)((u8*)x19 + 80));
    x10 = (u32)(*(u32*)((u8*)x8 + 96));
    *(u32*)((u8*)x19 + 80) = (u32)(u32)x10;
    x10 = (u32)(*(u32*)((u8*)x8 + 100));
    *(u32*)((u8*)x8 + 96) = (u32)(u32)x9;
    x9 = (u32)(*(u32*)((u8*)x19 + 84));
    *(u32*)((u8*)x19 + 84) = (u32)(u32)x10;
    x10 = *(u64*)((u8*)x8 + 104);
    *(u32*)((u8*)x8 + 100) = (u32)(u32)x9;
    x9 = *(u64*)((u8*)x19 + 88);
    *(u64*)((u8*)x19 + 88) = (u64)x10;
    x10 = (u32)(*(u32*)((u8*)x8 + 112));
    *(u64*)((u8*)x8 + 104) = (u64)x9;
    x9 = (u32)(*(u32*)((u8*)x19 + 96));
    *(u32*)((u8*)x19 + 96) = (u32)(u32)x10;
    x10 = (u32)(*(u32*)((u8*)x8 + 116));
    *(u32*)((u8*)x8 + 112) = (u32)(u32)x9;
    x9 = (u32)(*(u32*)((u8*)x19 + 100));
    *(u32*)((u8*)x19 + 100) = (u32)(u32)x10;
    x10 = *(u64*)((u8*)x8 + 120);
    *(u32*)((u8*)x8 + 116) = (u32)(u32)x9;
    x9 = *(u64*)((u8*)x19 + 104);
    *(u64*)((u8*)x19 + 104) = (u64)x10;
    *(u64*)((u8*)x8 + 120) = (u64)x9;
    x9 = (u32)(*(u8*)((u8*)x8 + 66));
    *(u8*)((u8*)x19 + 54) = (u8)(u32)x9;
    x9 = *(u64*)((u8*)x8 + 68);
    x10 = *(u64*)((u8*)x8 + 76);
    x8 = *(u64*)((u8*)x8 + 84);
    *(u64*)((u8*)x19 + 56) = (u64)x9;
    *(u64*)((u8*)x19 + 72) = (u64)x8;
    *(u64*)((u8*)x19 + 64) = (u64)x10;
    L_A8:;
    *(u8*)((u8*)x19 + 55) = (u8)0;
    return;
}

// 0x7100226370
void F_7100226370(u64 x0, u64 x1) __asm__("Fn_7100226370");
void F_7100226370(u64 x0, u64 x1) {
    u64 x8, x19;
    alignas(8) u8 L_8[8];
    x8 = *(u64*)((u8*)x1);
    x19 = x0;
    x0 = (u64)(L_8 + 0);
    *(u64*)(L_8) = (u64)0;
    x1 = x8 & 0xFFFFFFFFFFFFFFF8ULL;
    x0 = ((u32 (*)(u64, u64))C_710138DC30)(x0, x1);
    if (!(x19)) goto L_30;
    x8 = *(u64*)(L_8);
    *(u64*)((u8*)x19) = (u64)x8;
    L_30:;
    x0 = (u32)((u32)x0);
    x0 = ((u64 (*)(u64))C_71002263C0)((u64)(u32)x0);
    return;
}

// 0x7100373160
void F_7100373160(u64 x0, u64 x1, u32 p2) __asm__("Fn_7100373160");
void F_7100373160(u64 x0, u64 x1, u32 p2) {
    u32 t0, t1, t2;
    u64 x8, x19;
    alignas(8) u8 L_8[8];
    u64 x2 = (u64)p2;
    t0 = (u32)((u32)x2) & 0xFFULL;
    x8 = (u32)((u32)((u32)x2) & 0xFFULL);
    x19 = x0;
    x0 = (u64)(L_8 + 0);
    t1 = (u32)((u32)x8);
    x8 = (u32)(0x2ULL);
    x8 = (u32)(((u32)t1 != (u32)(u32)1LL) ? (u32)((u32)x8) + 1 : (u32)((u32)x8));
    t2 = (u32)((u32)x2) & 0xFFULL;
    x2 = (u32)(((u32)t2 != (u32)0) ? (u32)((u32)x8) : (u32)(0) + 1);
    x0 = ((u32 (*)(u64, u64, u32))C_710138DBD0)(x0, x1, (u32)x2);
    x8 = *(u64*)(L_8);
    x0 = (u32)((u32)x0);
    *(u64*)((u8*)x19) = (u64)x8;
    x0 = ((u64 (*)(u64))C_71002263C0)((u64)(u32)x0);
    return;
}

// 0x7100483724
void F_7100483724(u8* p0, u8* p1, u8* p2, u8* p3) __asm__("Fn_7100483724");
[[gnu::cold]] void F_7100483724(u8* p0, u8* p1, u8* p2, u8* p3) {
    u64 x22, x19, x20, x21, x8, x4;
    u32 t0;
    alignas(4) u8 L_34[4];
    u64 x0 = (u64)p0;
    u64 x1 = (u64)p1;
    u64 x2 = (u64)p2;
    u64 x3 = (u64)p3;
    x22 = x0;
    x0 = (u64)((u8*)x0 + 48);
    x19 = x3;
    x20 = x2;
    x21 = x1;
    x0 = ((u32 (*)(u8*, u8*, u8*, u8*))C_7100483794)((u8*)x0, (u8*)x1, (u8*)x2, (u8*)x3);
    t0 = (u32)((u32)x0) & 0xFFULL;
    if (((u32)t0 != (u32)0)) goto L_5C;
    x8 = *(u64*)((u8*)x22 + 272);
    x4 = (u64)(L_34 + 0);
    x1 = x21;
    x2 = x20;
    x3 = x19;
    *(u32*)(L_34) = (u32)0;
    x0 = x8 & 0xFFFFFFFFFFFFFFF8ULL;
    x0 = ((u32 (*)(u8*, u8*, u8*, u8*, u8*))C_710138DC40)((u8*)x0, (u8*)x1, (u8*)x2, (u8*)x3, (u8*)x4);
    x0 = (u32)((u32)x0);
    x0 = ((u64 (*)(u64))C_71002263C0)((u64)(u32)x0);
    L_5C:;
    return;
}

// 0x7100583F90
void F_7100583F90(u64 x0, u64 x1) __asm__("Fn_7100583F90");
void F_7100583F90(u64 x0, u64 x1) {
    u64 x19, x8;
    alignas(8) u8 L_8[8];
    x1 = *(u64*)((u8*)x1);
    x19 = x0;
    x0 = (u64)(L_8 + 0);
    x0 = ((u32 (*)(u64, u64))C_710138DBF0)(x0, x1);
    x8 = *(u64*)(L_8);
    x0 = (u32)((u32)x0);
    *(u64*)((u8*)x19) = (u64)x8;
    x0 = ((u64 (*)(u64))C_71002263C0)((u64)(u32)x0);
    return;
}

// 0x710071C710
void F_710071C710(u64 x0, u64 x1) __asm__("Fn_710071C710");
void F_710071C710(u64 x0, u64 x1) {
    u64 x8, x19;
    alignas(8) u8 L_8[8];
    x8 = *(u64*)((u8*)x1);
    x19 = x0;
    x0 = (u64)(L_8 + 0);
    x1 = x8 & 0xFFFFFFFFFFFFFFF8ULL;
    x0 = ((u32 (*)(u64, u64))C_710138DC60)(x0, x1);
    x8 = *(u64*)(L_8);
    x0 = (u32)((u32)x0);
    *(u64*)((u8*)x19) = (u64)x8;
    x0 = ((u64 (*)(u64))C_71002263C0)((u64)(u32)x0);
    return;
}

// 0x7100B79CA0
void F_7100B79CA0(u8* p0, u8* p1, u8* p2, u8* p3) __asm__("Fn_7100B79CA0");
[[gnu::cold]] void F_7100B79CA0(u8* p0, u8* p1, u8* p2, u8* p3) {
    u64 x19, x20, x21, x22, x8, x4;
    u32 t0;
    alignas(4) u8 L_34[4];
    u64 x0 = (u64)p0;
    u64 x1 = (u64)p1;
    u64 x2 = (u64)p2;
    u64 x3 = (u64)p3;
    x19 = x3;
    x20 = x2;
    x21 = x1;
    x22 = x0;
    x0 = ((u32 (*)(u8*, u8*, u8*, u8*))C_7100483794)((u8*)x0, (u8*)x1, (u8*)x2, (u8*)x3);
    t0 = (u32)((u32)x0) & 0xFFULL;
    if (((u32)t0 != (u32)0)) goto L_58;
    x8 = *(u64*)((u8*)x22 + 224);
    x4 = (u64)(L_34 + 0);
    x1 = x21;
    x2 = x20;
    x3 = x19;
    *(u32*)(L_34) = (u32)0;
    x0 = x8 & 0xFFFFFFFFFFFFFFF8ULL;
    x0 = ((u32 (*)(u8*, u8*, u8*, u8*, u8*))C_710138DC40)((u8*)x0, (u8*)x1, (u8*)x2, (u8*)x3, (u8*)x4);
    x0 = (u32)((u32)x0);
    x0 = ((u64 (*)(u64))C_71002263C0)((u64)(u32)x0);
    L_58:;
    return;
}

// 0x7100D3D4C4
void F_7100D3D4C4(u8* p0, u8* p1, u8* p2, u8* p3) __asm__("Fn_7100D3D4C4");
[[gnu::cold]] void F_7100D3D4C4(u8* p0, u8* p1, u8* p2, u8* p3) {
    u64 x22, x19, x20, x21, x8, x4;
    u32 t0;
    alignas(4) u8 L_34[4];
    u64 x0 = (u64)p0;
    u64 x1 = (u64)p1;
    u64 x2 = (u64)p2;
    u64 x3 = (u64)p3;
    x22 = x0;
    x0 = (u64)((u8*)x0 + 8);
    x19 = x3;
    x20 = x2;
    x21 = x1;
    x0 = ((u32 (*)(u8*, u8*, u8*, u8*))C_7100483794)((u8*)x0, (u8*)x1, (u8*)x2, (u8*)x3);
    t0 = (u32)((u32)x0) & 0xFFULL;
    if (((u32)t0 != (u32)0)) goto L_5C;
    x8 = *(u64*)((u8*)x22 + 232);
    x4 = (u64)(L_34 + 0);
    x1 = x21;
    x2 = x20;
    x3 = x19;
    *(u32*)(L_34) = (u32)0;
    x0 = x8 & 0xFFFFFFFFFFFFFFF8ULL;
    x0 = ((u32 (*)(u8*, u8*, u8*, u8*, u8*))C_710138DC40)((u8*)x0, (u8*)x1, (u8*)x2, (u8*)x3, (u8*)x4);
    x0 = (u32)((u32)x0);
    x0 = ((u64 (*)(u64))C_71002263C0)((u64)(u32)x0);
    L_5C:;
    return;
}

// 0x7100F9C7C4
void F_7100F9C7C4(u8* p0, u8* p1) __asm__("Fn_7100F9C7C4");
[[gnu::cold]] void F_7100F9C7C4(u8* p0, u8* p1) {
    u64 x8, x19, t0, t1, x20, x21, t2, t3, x2, t4;
    alignas(8) u8 L_40[16];
    u64 x0 = (u64)p0;
    u64 x1 = (u64)p1;
    x8 = *(u64*)((u8*)x0 + 512);
    if (!(x8)) goto L_8C;
    x19 = x0;
    x0 = x1;
    x0 = ((u32 (*)(u8*))C_7100DD4270)((u8*)x0);
    x8 = (u64)(s64)*(s32*)((u8*)x19 + 520);
    x1 = (u32)((u32)x0);
    t0 = x8;
    t1 = ((u64)(u32)((u32)x0));
    if (((u64)t0 == (u64)t1)) goto L_58;
    x20 = (u32)((u32)x0);
    t2 = x8;
    t3 = x1;
    x21 = (u64)((u8*)x19 + 520);
    if (((u64)t2 >= (u64)t3)) goto L_50;
    x0 = Opaque(x21);
    x0 = ((u64 (*)(u8*, u64))C_71000CA358)((u8*)x0, (u64)(u32)((u32)x1));
    L_50:;
    *(u32*)((u8*)x21) = (u32)(u32)x20;
    x1 = (u64)(s64)(s32)(u32)x20;
    L_58:;
    x8 = *(u64*)((u8*)x19 + 528);
    x0 = (u64)*(u8**)((u8*)x19 + 512);
    *(u64*)(L_40) = (u64)x8;
    *(u64*)(L_40 + 8) = (u64)x1;
    x1 = (u64)(L_40 + 0);
    x8 = (u64)*(u8**)((u8*)x0);
    x8 = *(u64*)((u8*)x8 + 40);
    x2 = (u64)((u8*)x19 + 232);
    t4 = x8;
    x0 = ((u32 (*)(u8*, u8*, u8*))t4)((u8*)x0, (u8*)x1, (u8*)x2);
    *(u32*)((u8*)x19 + 536) = (u32)(u32)x0;
    L_8C:;
    return;
}
