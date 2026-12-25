// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018BC2A0 {
    u32 f_0;
    u8 pad_4[4];
    u64 f_8;
    u64 f_10;
    u64 f_18;
    u64 f_20;
    u64 f_28;
    u16 f_30;
    u8 f_32;
    u8 pad_33[5];
    u64 f_38;
    u64 f_40;
    u64 f_48;
    u64 f_50;
    u64 f_58;
    u16 f_60;
    u8 f_62;
    u8 pad_63[5];
    u64 f_68;
    u64 f_70;
    u64 f_78;
    u64 f_80;
    u64 f_88;
    u16 f_90;
    u8 f_92;
    u8 pad_93[5];
    u64 f_98;
    u64 f_A0;
    u64 f_A8;
    u64 f_B0;
    u64 f_B8;
    u16 f_C0;
    u8 f_C2;
    u8 pad_C3[5];
    u64 f_C8;
    u64 f_D0;
    u64 f_D8;
    u64 f_E0;
    u64 f_E8;
    u16 f_F0;
    u8 f_F2;
    u8 pad_F3[5];
    u64 f_F8;
    u64 f_100;
    u64 f_108;
    u64 f_110;
    u64 f_118;
    u16 f_120;
    u8 f_122;
    u8 pad_123[5];
    u64 f_128;
    u64 f_130;
    u64 f_138;
    u64 f_140;
    u64 f_148;
    u16 f_150;
    u8 f_152;
    u8 pad_153[5];
    u64 f_158;
    u64 f_160;
    u64 f_168;
    u64 f_170;
    u64 f_178;
    u16 f_180;
    u8 f_182;
    u8 pad_183[5];
    u64 f_188;
    u64 f_190;
    u64 f_198;
    u64 f_1A0;
    u64 f_1A8;
    u16 f_1B0;
    u8 f_1B2;
    u8 pad_1B3[5];
    u64 f_1B8;
    u64 f_1C0;
    u64 f_1C8;
    u64 f_1D0;
    u64 f_1D8;
    u16 f_1E0;
    u8 f_1E2;
    u8 pad_1E3[5];
    u16 f_1E8;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018BC490 {
    u64 f_0;
    u64 f_8;
    u64 f_10;
    u64 f_18;
    f32 f_20;
    u8 pad_24[4];
    u8 f_28;
    u8 pad_29[3];
    u8 f_2C;
};

extern Obj_71018BC2A0 g_71018BC2A0;  // 0x71018BC2A0
extern Obj_71018BC490 g_71018BC490;  // 0x71018BC490
extern u32 g_71018BC260;  // 0x71018BC260
extern u32 g_71018BC264;  // 0x71018BC264
extern u32 g_71018BC268;  // 0x71018BC268
extern u32 g_71018BC26C;  // 0x71018BC26C
extern u32 g_71018BC270;  // 0x71018BC270
extern u32 g_71018BC274;  // 0x71018BC274
extern u32 g_71018BC278;  // 0x71018BC278
extern u32 g_71018BC27C;  // 0x71018BC27C
extern u32 g_71018BC280;  // 0x71018BC280
extern u32 g_71018BC284;  // 0x71018BC284
extern u32 g_71018BC288;  // 0x71018BC288
extern u32 g_71018BC28C;  // 0x71018BC28C
extern u32 g_71018BC290;  // 0x71018BC290
extern u32 g_71018BC294;  // 0x71018BC294
extern u32 g_71018BC298;  // 0x71018BC298
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
ENGINE_API void F_710069BD10(void*) __asm__("fn_710069BD10");
extern u8 g_71017725E0;  // 0x71017725E0
extern const u8 g_71013D5A58[];  // 0x71013D5A58

void Init_00F26270() {  // 0x7100F26270
    g_71018BC260 = 0;
    g_71018BC264 = 0x54484B41;
    g_71018BC268 = 0x434F4D50;
    g_71018BC26C = 0x54454D50;
    g_71018BC270 = 0;
    g_71018BC274 = 0x41435456;
    g_71018BC278 = 0x49435456;
    g_71018BC27C = 0;
    g_71018BC280 = 0x41435456;
    g_71018BC284 = 0x49435456;
    g_71018BC288 = 0x5844454C;
    g_71018BC28C = 0x4C414354;
    g_71018BC290 = 0x54414354;
    g_71018BC294 = 0x41434D50;
    g_71018BC298 = 0x49434D50;
    g_71018BC2A0.f_0 = 4;
    g_71018BC2A0.f_8 = 0;
    g_71018BC2A0.f_10 = 0;
    g_71018BC2A0.f_18 = 0;
    g_71018BC2A0.f_20 = 0;
    g_71018BC2A0.f_28 = 0x7F7FFFFFFF7FFFFF;
    g_71018BC2A0.f_30 = 0;
    g_71018BC2A0.f_32 = 0;
    g_71018BC2A0.f_38 = 0;
    g_71018BC2A0.f_40 = 0;
    g_71018BC2A0.f_48 = 0;
    g_71018BC2A0.f_50 = 0;
    g_71018BC2A0.f_58 = 0x7F7FFFFFFF7FFFFF;
    g_71018BC2A0.f_60 = 0;
    g_71018BC2A0.f_62 = 0;
    g_71018BC2A0.f_68 = 0;
    g_71018BC2A0.f_70 = 0;
    g_71018BC2A0.f_78 = 0;
    g_71018BC2A0.f_80 = 0;
    g_71018BC2A0.f_88 = 0x7F7FFFFFFF7FFFFF;
    g_71018BC2A0.f_90 = 0;
    g_71018BC2A0.f_92 = 0;
    g_71018BC2A0.f_98 = 0;
    g_71018BC2A0.f_A0 = 0;
    g_71018BC2A0.f_A8 = 0;
    g_71018BC2A0.f_B0 = 0;
    g_71018BC2A0.f_B8 = 0x7F7FFFFFFF7FFFFF;
    g_71018BC2A0.f_C0 = 0;
    g_71018BC2A0.f_C2 = 0;
    g_71018BC2A0.f_C8 = 0;
    g_71018BC2A0.f_D0 = 0;
    g_71018BC2A0.f_D8 = 0;
    g_71018BC2A0.f_E0 = 0;
    g_71018BC2A0.f_E8 = 0x7F7FFFFFFF7FFFFF;
    g_71018BC2A0.f_F0 = 0;
    g_71018BC2A0.f_F2 = 0;
    g_71018BC2A0.f_F8 = 0;
    g_71018BC2A0.f_100 = 0;
    g_71018BC2A0.f_108 = 0;
    g_71018BC2A0.f_110 = 0;
    g_71018BC2A0.f_118 = 0x7F7FFFFFFF7FFFFF;
    g_71018BC2A0.f_120 = 0;
    g_71018BC2A0.f_122 = 0;
    g_71018BC2A0.f_128 = 0;
    g_71018BC2A0.f_130 = 0;
    g_71018BC2A0.f_138 = 0;
    g_71018BC2A0.f_140 = 0;
    g_71018BC2A0.f_148 = 0x7F7FFFFFFF7FFFFF;
    g_71018BC2A0.f_150 = 0;
    g_71018BC2A0.f_152 = 0;
    g_71018BC2A0.f_158 = 0;
    g_71018BC2A0.f_160 = 0;
    g_71018BC2A0.f_168 = 0;
    g_71018BC2A0.f_170 = 0;
    g_71018BC2A0.f_178 = 0x7F7FFFFFFF7FFFFF;
    g_71018BC2A0.f_180 = 0;
    g_71018BC2A0.f_182 = 0;
    g_71018BC2A0.f_188 = 0;
    g_71018BC2A0.f_190 = 0;
    g_71018BC2A0.f_198 = 0;
    g_71018BC2A0.f_1A0 = 0;
    g_71018BC2A0.f_1A8 = 0x7F7FFFFFFF7FFFFF;
    g_71018BC2A0.f_1B0 = 0;
    g_71018BC2A0.f_1B2 = 0;
    g_71018BC2A0.f_1B8 = 0;
    g_71018BC2A0.f_1C0 = 0;
    g_71018BC2A0.f_1C8 = 0;
    g_71018BC2A0.f_1D0 = 0;
    g_71018BC2A0.f_1D8 = 0x7F7FFFFFFF7FFFFF;
    g_71018BC2A0.f_1E0 = 0;
    g_71018BC2A0.f_1E2 = 0;
    g_71018BC2A0.f_1E8 = 0;
    RegisterExitHandler(F_710069BD10, &g_71018BC2A0, &g_71017725E0);
    g_71018BC490.f_10 = 0;
    g_71018BC490.f_18 = 0x3F800000;
    g_71018BC490.f_20 = 1.0f;
    g_71018BC490.f_28 = 0;
    g_71018BC490.f_0 = *(const u64*)(g_71013D5A58 + 0);
    g_71018BC490.f_8 = *(const u64*)(g_71013D5A58 + 8);
    g_71018BC490.f_2C = 2;
}

