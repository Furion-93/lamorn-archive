// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F788 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F79C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F7B0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710198F788 g_710198F788;  // 0x710198F788
extern Obj_710198F79C g_710198F79C;  // 0x710198F79C
extern Obj_710198F7B0 g_710198F7B0;  // 0x710198F7B0
extern u32 g_710198F74C;  // 0x710198F74C
extern u32 g_710198F750;  // 0x710198F750
extern u32 g_710198F754;  // 0x710198F754
extern u32 g_710198F758;  // 0x710198F758
extern u32 g_710198F75C;  // 0x710198F75C
extern u32 g_710198F760;  // 0x710198F760
extern u32 g_710198F764;  // 0x710198F764
extern u32 g_710198F768;  // 0x710198F768
extern u32 g_710198F76C;  // 0x710198F76C
extern u32 g_710198F770;  // 0x710198F770
extern u32 g_710198F774;  // 0x710198F774
extern u32 g_710198F778;  // 0x710198F778
extern u32 g_710198F77C;  // 0x710198F77C
extern u32 g_710198F780;  // 0x710198F780
extern u32 g_710198F784;  // 0x710198F784
extern bool g_710198F7C4;  // 0x710198F7C4
void F_7100C77E30(void*) __asm__("fn_7100C77E30");
void F_7100C77F30(void*) __asm__("fn_7100C77F30");

// 0x710111BD40
void Init_0111BD40() {
    g_710198F74C = 0;
    g_710198F750 = 0x54484B41;
    g_710198F754 = 0x434F4D50;
    g_710198F758 = 0x54454D50;
    g_710198F75C = 0;
    g_710198F760 = 0x41435456;
    g_710198F764 = 0x49435456;
    g_710198F768 = 0;
    g_710198F76C = 0x41435456;
    g_710198F770 = 0x49435456;
    g_710198F774 = 0x5844454C;
    g_710198F778 = 0x4C414354;
    g_710198F77C = 0x54414354;
    g_710198F780 = 0x41434D50;
    g_710198F784 = 0x49434D50;
    g_710198F788.f_0 = 0xF1735348;
    g_710198F788.f_4 = 0;
    g_710198F788.f_C = 0;
    g_710198F79C.f_0 = 0x8E3F9FA5;
    g_710198F79C.f_4 = 0;
    g_710198F79C.f_C = 0;
    g_710198F7B0.f_0 = 0x12D934F4;
    g_710198F7B0.f_4 = 0;
    g_710198F7B0.f_C = 0;
    g_710198F7C4 = RegisterType(0xB4564BB, (const void*)&F_7100C77E30,
                                (const void*)&F_7100C77F30);  // hot
}
