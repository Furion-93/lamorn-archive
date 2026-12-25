// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_710180CBB0[] __asm__("g_710180CBB0");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj84EDD0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x30];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    void* mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x4];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x8];
    u8 mUnkA4;  // 0xA4
    u8 mPadA5[0x3];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0xC];
    u8 mUnkBC;  // 0xBC
    u8 mPadBD[0x3F];
    u8 mUnkFC;  // 0xFC
    u8 mPadFD[0x3];
    u64 mUnk100;  // 0x100
    u8 mPad108[0xC];
    u8 mUnk114;  // 0x114
    u8 mPad115[0x3];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u8 mPad138[0xC];
    u8 mUnk144;  // 0x144
    u8 mPad145[0xF];
    u8 mUnk154;  // 0x154
    u8 mPad155[0x3];
    u32 mUnk158;  // 0x158
    u8 mUnk15C;  // 0x15C
    u8 mPad15D[0x3];
    u32 mUnk160;  // 0x160
    u8 mPad164[0x584];
    u64 mUnk6E8;  // 0x6E8
    u64 mUnk6F0;  // 0x6F0
    void* mUnk6F8;  // 0x6F8
    u32 mUnk700;  // 0x700
    u8 mUnk704;  // 0x704
    u8 mPad705[0x3];
    u32 mUnk708;  // 0x708
    u8 mPad70C[0x584];
    u64 mUnkC90;  // 0xC90
    u64 mUnkC98;  // 0xC98
    void* mUnkCA0;  // 0xCA0
    u32 mUnkCA8;  // 0xCA8
    u8 mUnkCAC;  // 0xCAC
    u8 mPadCAD[0x3];
    u32 mUnkCB0;  // 0xCB0
    u8 mPadCB4[0x584];
    u64 mUnk1238;  // 0x1238
    u64 mUnk1240;  // 0x1240
    void* mUnk1248;  // 0x1248
    u8 mPad1250[0x8];
    u32 mUnk1258;  // 0x1258
    u8 mPad125C[0x584];
    u64 mUnk17E0;  // 0x17E0
    u64 mUnk17E8;  // 0x17E8
    void* mUnk17F0;  // 0x17F0
    u8 mPad17F8[0x8];
    u32 mUnk1800;  // 0x1800
    u8 mPad1804[0x584];
    u64 mUnk1D88;  // 0x1D88
    u64 mUnk1D90;  // 0x1D90
    void* mUnk1D98;  // 0x1D98
    u64 mUnk1DA0;  // 0x1DA0
    u64 mUnk1DA8;  // 0x1DA8
    u8 mPad1DB0[0x8];
    u32 mUnk1DB8;  // 0x1DB8
    u8 mPad1DBC[0x304];
    u64 mUnk20C0;  // 0x20C0
    u64 mUnk20C8;  // 0x20C8
    u64 mUnk20D0;  // 0x20D0
    u64 mUnk20D8;  // 0x20D8
    u64 mUnk20E0;  // 0x20E0
    u32 mUnk20E8;  // 0x20E8
    u8 mPad20EC[0x14];
    u64 mUnk2100;  // 0x2100
    u64 mUnk2108;  // 0x2108
    u64 mUnk2110;  // 0x2110
    u64 mUnk2118;  // 0x2118
    u64 mUnk2120;  // 0x2120
    u64 mUnk2128;  // 0x2128
    u64 mUnk2130;  // 0x2130
    u64 mUnk2138;  // 0x2138
};

void Fn_710084EDD0(Obj84EDD0* self) __asm__("Fn_710084EDD0");

// 0x710084EDD0
void Fn_710084EDD0(Obj84EDD0* self) {
    self->mUnk08 = 0x0;
    u64 t0 = (u64)((u64)(u64)self + 0x1254ull);
    Fn_memcpy((u8*)self + 0x10, G_71013C0168, 0x30);
    At<u8>((void*)t0, 0x0) = 0x0;
    self->mUnk00 = G_710180CBB0;
    self->mUnk158 = 0x0;
    self->mUnk6F8 = (u8*)self + 0x164;
    At<u8>((void*)t0, 0x5A8) = 0x0;
    self->mUnk90 = 0x0;
    self->mUnkCA8 = 0x0;
    self->mUnk700 = 0x0;
    self->mUnk1248 = (u8*)self + 0xCB4;
    u64 t1 = (u64)((u64)(u64)self + 0x17F8ull);
    self->mUnkCA0 = (u8*)self + 0x70C;
    u64 t2 = (u64)((u64)(u64)self + 0x1250ull);
    At<u32>((void*)t1, 0x0) = 0x0;
    At<u32>((void*)t2, 0x0) = 0x0;
    self->mUnk1D98 = (u8*)t1 + 0xC;
    u64 t3 = (u64)((u64)(u64)self + 0x1DA0ull);
    self->mUnk17F0 = (u8*)t2 + 0xC;
    u64 t4 = (u64)((u64)(u64)self + 0x1DBCull);
    At<u64>((void*)t3, 0xD) = 0x0;
    self->mUnk20D0 = t4;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    self->mUnk20E8 = v2;
    u64 t5 = (u64)((u64)(u64)self + 0x20ECull);
    self->mUnk20D8 = v0;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnkA4 = 0x0;
    self->mUnkBC = 0x0;
    self->mUnkFC = 0x0;
    self->mUnk114 = 0x0;
    self->mUnk144 = 0x0;
    self->mUnk154 = 0x0;
    self->mUnk15C = 0x0;
    self->mUnk160 = 0x0;
    self->mUnk6E8 = 0x0;
    self->mUnk6F0 = 0x0;
    self->mUnk704 = 0x0;
    self->mUnk708 = 0x0;
    self->mUnkC90 = 0x0;
    self->mUnkC98 = 0x0;
    self->mUnkCAC = 0x0;
    self->mUnkCB0 = 0x0;
    self->mUnk1240 = 0x0;
    self->mUnk1238 = 0x0;
    self->mUnk1258 = 0x0;
    self->mUnk17E0 = 0x0;
    self->mUnk17E8 = 0x0;
    self->mUnk1800 = 0x0;
    self->mUnk1D90 = 0x0;
    self->mUnk1D88 = 0x0;
    self->mUnk1DB8 = 0x0;
    self->mUnk20C8 = 0x0;
    self->mUnk20C0 = 0x0;
    self->mUnk1DA8 = 0x0;
    self->mUnk1DA0 = 0x0;
    self->mUnk20E0 = v1;
    At<u8>((void*)t0, 0xEA8) = 0x0;
    self->mUnk2130 = 0x0;
    self->mUnk2128 = 0x0;
    self->mUnk2120 = 0x0;
    self->mUnk2118 = 0x0;
    self->mUnk2110 = 0x0;
    self->mUnk2108 = 0x0;
    self->mUnk60 = G_71013BF994;
    self->mUnk68 = 0x0;
    self->mUnk98 = 0x1;
    self->mUnkA8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk100 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk128 = 0x0;
    self->mUnk130 = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)t5, 0x0) = 0xFFFFFFFF00000003;
    At<u64>((void*)t5, 0x8) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk2100 = 0x100000001;
    u64 t6 = (u64)((u64)(u64)self + 0x2108ull);
    At<u64>((void*)t6, 0x36) = 0x0;
    self->mUnk2138 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk118 = 0x0;
    self->mUnk120 = 0x0;
}
