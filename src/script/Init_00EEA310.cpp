// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101899598 {
    const void* f_0;
    const void* f_8;
    u64 f_10;
    const void* f_18;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018995B8 {
    const void* f_0;
    const void* f_8;
    u64 f_10;
    const void* f_18;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018995D8 {
    const void* f_0;
    const void* f_8;
    u64 f_10;
    const void* f_18;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018995F8 {
    const void* f_0;
    const void* f_8;
    u64 f_10;
    const void* f_18;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101899618 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern Obj_7101899598 g_7101899598;  // 0x7101899598
extern Obj_71018995B8 g_71018995B8;  // 0x71018995B8
extern Obj_71018995D8 g_71018995D8;  // 0x71018995D8
extern Obj_71018995F8 g_71018995F8;  // 0x71018995F8
extern Obj_7101899618 g_7101899618;  // 0x7101899618
extern u32 g_7101899558;  // 0x7101899558
extern u32 g_710189955C;  // 0x710189955C
extern u32 g_7101899560;  // 0x7101899560
extern u32 g_7101899564;  // 0x7101899564
extern u32 g_7101899568;  // 0x7101899568
extern u32 g_710189956C;  // 0x710189956C
extern u32 g_7101899570;  // 0x7101899570
extern u32 g_7101899578;  // 0x7101899578
extern u32 g_710189957C;  // 0x710189957C
extern u32 g_7101899580;  // 0x7101899580
extern u32 g_7101899584;  // 0x7101899584
extern u32 g_7101899588;  // 0x7101899588
extern u32 g_710189958C;  // 0x710189958C
extern u32 g_7101899590;  // 0x7101899590
extern u32 g_7101899574;  // 0x7101899574
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void F_7100EE99A8(void*) __asm__("fn_7100EE99A8");
void F_7100EE97B0(void*) __asm__("Fn_7100EE97B0");
void F_7100EE99BC(void*) __asm__("fn_7100EE99BC");
void F_7100EE97C0(void*) __asm__("Fn_7100EE97C0");
void F_7100EE99CC(void*) __asm__("fn_7100EE99CC");
void F_7100EE97D0(void*) __asm__("Fn_7100EE97D0");
void F_7100EE97E0(void*) __asm__("Fn_7100EE97E0");
extern u8 g_71013A57F2;  // 0x71013A57F2
void F_710097F080(void*) __asm__("_ZN6StringD2Ev");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_00EEA310() {  // 0x7100EEA310
    g_7101899558 = 0;
    g_710189955C = 0x54484B41;
    g_7101899560 = 0x434F4D50;
    g_7101899564 = 0x54454D50;
    g_7101899568 = 0;
    g_710189956C = 0x41435456;
    g_7101899570 = 0x49435456;
    g_7101899578 = 0x41435456;
    g_710189957C = 0x49435456;
    g_7101899580 = 0x5844454C;
    g_7101899584 = 0x4C414354;
    g_7101899588 = 0x54414354;
    g_710189958C = 0x41434D50;
    g_7101899590 = 0x49434D50;
    g_7101899598 = Obj_7101899598{&g_7101899598, (const void*)&F_7100EE99A8, 0, (const void*)&F_7100EE97B0};
    g_71018995B8 = Obj_71018995B8{&g_71018995B8, (const void*)&F_7100EE99BC, 0, (const void*)&F_7100EE97C0};
    g_71018995D8 = Obj_71018995D8{&g_71018995D8, (const void*)&F_7100EE99CC, 0, (const void*)&F_7100EE97D0};
    g_71018995F8 = Obj_71018995F8{&g_71018995F8, (const void*)&F_7100EE99A8, 0, (const void*)&F_7100EE97E0};
    g_7101899574 = 0;
    g_7101899618 = Obj_7101899618{&g_71013A57F2, 0, 0};
    RegisterExitHandler(F_710097F080, &g_7101899618, &g_71017725E0);
}

