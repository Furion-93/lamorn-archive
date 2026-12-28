// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DB250 {
    u64 f_0;
    u64 f_8;
};

extern u32 gLinkNone __asm__("g_71019DB210"), gLinkThka __asm__("g_71019DB214"), gLinkComp __asm__("g_71019DB218"),
    gLinkTemp __asm__("g_71019DB21C");
extern u32 gStateActv __asm__("g_71019DB224"), gStateIctv __asm__("g_71019DB228"), gStateNone __asm__("g_71019DB220");
extern u32 gMessageXdel __asm__("g_71019DB238"), gMessageLact __asm__("g_71019DB23C"),
    gMessageTact __asm__("g_71019DB240"), gMessageActv __asm__("g_71019DB230"), gMessageIctv __asm__("g_71019DB234"),
    gMessageAcmp __asm__("g_71019DB244"), gMessageIcmp __asm__("g_71019DB248"), gMessageNone __asm__("g_71019DB22C");
extern u32 g_71019DB24C;
extern Obj_71019DB250 g_71019DB250;  // 0x71019DB250
void Destroy_7100EC157C(void*) __asm__("fn_7100EC157C");

void Init_011FF430() {  // 0x71011FF430
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019DB24C = 0x17A54A3C;
    g_71019DB250 = Obj_71019DB250{0, 0};
    DestroyAtExit(Destroy_7100EC157C, &g_71019DB250);
}
