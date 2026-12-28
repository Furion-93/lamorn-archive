// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101AC7EA0");
extern u32 gLinkNone __asm__("g_7101AC7E54"), gLinkThka __asm__("g_7101AC7E58"), gLinkComp __asm__("g_7101AC7E5C"),
    gLinkTemp __asm__("g_7101AC7E60");
extern u32 gStateNone __asm__("g_7101AC7E64"), gStateActv __asm__("g_7101AC7E68"), gStateIctv __asm__("g_7101AC7E6C");
extern u32 gMessageNone __asm__("g_7101AC7E70"), gMessageActv __asm__("g_7101AC7E74"),
    gMessageIctv __asm__("g_7101AC7E78"), gMessageXdel __asm__("g_7101AC7E7C"), gMessageLact __asm__("g_7101AC7E80"),
    gMessageTact __asm__("g_7101AC7E84"), gMessageAcmp __asm__("g_7101AC7E88"), gMessageIcmp __asm__("g_7101AC7E8C");
extern Guid g_7101AC7E90;
extern TypeHashAndId g_7101AC7EA8, g_7101AC7EBC, g_7101AC7ED0;
extern u32 g_7101AC7EE4, g_7101AC9B08, g_7101AC9B0C, g_7101AC9B10;

void Init_0136D0E0() {  // 0x710136D0E0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101AC7E90 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101AC7EA8.Set(0xF1735348);
    g_7101AC7EBC.Set(0x8E3F9FA5);
    g_7101AC7ED0.Set(0x12D934F4);
    g_7101AC7EE4 = 0;
    g_7101AC9B08 = 0x2CAF6EB6;
    g_7101AC9B0C = 0x258052D4;
    g_7101AC9B10 = 0xA1EB8611;
}
