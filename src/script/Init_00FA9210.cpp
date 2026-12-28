// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_710192D920 {
    u64 f_0;
    u64 f_8;
};

extern u64a4 gInvalid __asm__("g_710192D904");
extern u32 gLinkNone __asm__("g_710192BCA4"), gLinkThka __asm__("g_710192BCA8"), gLinkComp __asm__("g_710192BCAC"),
    gLinkTemp __asm__("g_710192BCB0");
extern u32 gStateNone __asm__("g_710192BCB4"), gStateActv __asm__("g_710192BCB8"), gStateIctv __asm__("g_710192BCBC");
extern u32 gMessageXdel __asm__("g_710192BCCC"), gMessageLact __asm__("g_710192BCD0"),
    gMessageTact __asm__("g_710192BCD4"), gMessageActv __asm__("g_710192BCC4"), gMessageIctv __asm__("g_710192BCC8"),
    gMessageAcmp __asm__("g_710192BCD8"), gMessageIcmp __asm__("g_710192BCDC"), gMessageNone __asm__("g_710192BCC0");
extern u32 g_710192BCE0, g_710192D90C, g_710192D910, g_710192D914, g_710192D918;
extern f32 g_710192D91C;
extern Obj_710192D920 g_710192D920;  // 0x710192D920
void Destroy_7100FA8BE4(void*) __asm__("fn_7100FA8BE4");

void Init_00FA9210() {  // 0x7100FA9210
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710192D90C = 0xD9950FD0;
    g_710192D910 = 0x24AF0020;
    g_710192D914 = 0x22583098;
    g_710192D918 = 0x83A7BF1B;
    g_710192D91C = HashAsFloat(0xB4E9788E);
    g_710192D920 = Obj_710192D920{0, 0};
    g_710192BCE0 = 0;
    DestroyAtExit(Destroy_7100FA8BE4, &g_710192D920);
}
