// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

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

extern u32 gLinkNone __asm__("g_7101899558"), gLinkThka __asm__("g_710189955C"), gLinkComp __asm__("g_7101899560"),
    gLinkTemp __asm__("g_7101899564");
extern u32 gStateNone __asm__("g_7101899568"), gStateActv __asm__("g_710189956C"), gStateIctv __asm__("g_7101899570");
extern u32 gMessageActv __asm__("g_7101899578"), gMessageIctv __asm__("g_710189957C"),
    gMessageXdel __asm__("g_7101899580"), gMessageLact __asm__("g_7101899584"), gMessageTact __asm__("g_7101899588"),
    gMessageAcmp __asm__("g_710189958C"), gMessageIcmp __asm__("g_7101899590"), gMessageNone __asm__("g_7101899574");
extern u8 g_71013A57F2;
extern Obj_7101899598 g_7101899598;  // 0x7101899598
extern Obj_71018995B8 g_71018995B8;  // 0x71018995B8
extern Obj_71018995D8 g_71018995D8;  // 0x71018995D8
extern Obj_71018995F8 g_71018995F8;  // 0x71018995F8
extern Obj_7101899618 g_7101899618;  // 0x7101899618
void F_7100EE99A8(void*) __asm__("fn_7100EE99A8");
void F_7100EE97B0(void*) __asm__("Fn_7100EE97B0");
void F_7100EE99BC(void*) __asm__("fn_7100EE99BC");
void F_7100EE97C0(void*) __asm__("Fn_7100EE97C0");
void F_7100EE99CC(void*) __asm__("fn_7100EE99CC");
void F_7100EE97D0(void*) __asm__("Fn_7100EE97D0");
void F_7100EE97E0(void*) __asm__("Fn_7100EE97E0");
void DestroyString_710097F080(void*) __asm__("_ZN6StringD2Ev");

void Init_00EEA310() {  // 0x7100EEA310
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101899598 = Obj_7101899598{&g_7101899598, (const void*)&F_7100EE99A8, 0, (const void*)&F_7100EE97B0};
    g_71018995B8 = Obj_71018995B8{&g_71018995B8, (const void*)&F_7100EE99BC, 0, (const void*)&F_7100EE97C0};
    g_71018995D8 = Obj_71018995D8{&g_71018995D8, (const void*)&F_7100EE99CC, 0, (const void*)&F_7100EE97D0};
    g_71018995F8 = Obj_71018995F8{&g_71018995F8, (const void*)&F_7100EE99A8, 0, (const void*)&F_7100EE97E0};
    g_7101899618 = Obj_7101899618{&g_71013A57F2, 0, 0};
    DestroyAtExit(DestroyString_710097F080, &g_7101899618);
}
