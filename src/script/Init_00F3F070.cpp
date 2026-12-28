// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018C72A0");
extern u32 gLinkNone __asm__("g_71018C7264"), gLinkThka __asm__("g_71018C7268"), gLinkComp __asm__("g_71018C726C"),
    gLinkTemp __asm__("g_71018C7270");
extern u32 gStateNone __asm__("g_71018C7274"), gStateActv __asm__("g_71018C7278"), gStateIctv __asm__("g_71018C727C");
extern u32 gMessageNone __asm__("g_71018C7280"), gMessageActv __asm__("g_71018C7284"),
    gMessageIctv __asm__("g_71018C7288"), gMessageXdel __asm__("g_71018C728C"), gMessageLact __asm__("g_71018C7290"),
    gMessageTact __asm__("g_71018C7294"), gMessageAcmp __asm__("g_71018C7298"), gMessageIcmp __asm__("g_71018C729C");
extern TypeHashAndId g_71018C72A8, g_71018C72BC, g_71018C72D0, g_71018C72E4;
extern u64a4 g_71018C72F8;
extern Guid g_71018C7300;
extern u32 g_71018C7310, g_71018C8F34, g_71018C8F3C, g_71018C8F40, g_71018C8F44, g_71018C8F48, g_71018C8F4C,
    g_71018C8F50, g_71018C8F54, g_71018C8F5C, g_71018C8F60, g_71018C8F64, g_71018C8F68, g_71018C8F70;
extern f32 g_71018C8F38, g_71018C8F58, g_71018C8F6C;

void Init_00F3F070() {  // 0x7100F3F070
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018C72A8.Set(0x69D08E75);
    g_71018C72BC.Set(0xF1735348);
    g_71018C72D0.Set(0x8E3F9FA5);
    g_71018C72E4.Set(0x12D934F4);
    g_71018C72F8 = 0xFFFFFFFFFFFFFFFF;
    g_71018C7300 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018C7310 = 0;
    g_71018C8F34 = 0xB372698C;
    g_71018C8F38 = HashAsFloat(0xB82E3928);
    g_71018C8F3C = 0xF5B5873F;
    g_71018C8F40 = 0x940EEAFE;
    g_71018C8F44 = 0xEFD6772F;
    g_71018C8F48 = 0xEF183DDE;
    g_71018C8F4C = 0x8E2B9A22;
    g_71018C8F50 = 0xA187DBC4;
    g_71018C8F54 = 0xAA2A0EDA;
    g_71018C8F58 = HashAsFloat(0xB3CE29B1);
    g_71018C8F5C = 0xA46865AC;
    g_71018C8F60 = 0x1F560B01;
    g_71018C8F64 = 0x886640BC;
    g_71018C8F68 = 0xB22A9334;
    g_71018C8F6C = HashAsFloat(0xB7EDFC8F);
    g_71018C8F70 = 0xE5F6CFE6;
}
