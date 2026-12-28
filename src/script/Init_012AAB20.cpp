// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A6FF24");
extern u32 gLinkNone __asm__("g_7101A6FED4"), gLinkThka __asm__("g_7101A6FED8"), gLinkComp __asm__("g_7101A6FEDC"),
    gLinkTemp __asm__("g_7101A6FEE0");
extern u32 gStateNone __asm__("g_7101A6FEE4"), gStateActv __asm__("g_7101A6FEE8"), gStateIctv __asm__("g_7101A6FEEC");
extern u32 gMessageNone __asm__("g_7101A6FEF0"), gMessageActv __asm__("g_7101A6FEF4"),
    gMessageIctv __asm__("g_7101A6FEF8"), gMessageXdel __asm__("g_7101A6FEFC"), gMessageLact __asm__("g_7101A6FF00"),
    gMessageTact __asm__("g_7101A6FF04"), gMessageAcmp __asm__("g_7101A6FF08"), gMessageIcmp __asm__("g_7101A6FF0C");
extern TypeHashAndId g_7101A6FF10;
extern Guid g_7101A6FF30;
extern u32 g_7101A6FF40;

void Init_012AAB20() {  // 0x71012AAB20
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A6FF10.Set(0x69D08E75);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A6FF30 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101A6FF40 = 0;
}
