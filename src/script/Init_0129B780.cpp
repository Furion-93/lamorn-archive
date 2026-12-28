// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A53AB0");
extern u32 gLinkNone __asm__("g_7101A53A74"), gLinkThka __asm__("g_7101A53A78"), gLinkComp __asm__("g_7101A53A7C"),
    gLinkTemp __asm__("g_7101A53A80");
extern u32 gStateNone __asm__("g_7101A53A84"), gStateActv __asm__("g_7101A53A88"), gStateIctv __asm__("g_7101A53A8C");
extern u32 gMessageNone __asm__("g_7101A53A90"), gMessageActv __asm__("g_7101A53A94"),
    gMessageIctv __asm__("g_7101A53A98"), gMessageXdel __asm__("g_7101A53A9C"), gMessageLact __asm__("g_7101A53AA0"),
    gMessageTact __asm__("g_7101A53AA4"), gMessageAcmp __asm__("g_7101A53AA8"), gMessageIcmp __asm__("g_7101A53AAC");
extern Guid g_7101A53AB8;
extern u32 g_7101A53AC8, g_7101A556EC, g_7101A556F0;
extern f32 g_7101A556F4, g_7101A556F8;

void Init_0129B780() {  // 0x710129B780
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A53AB8 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101A53AC8 = 0;
    g_7101A556EC = 0x7D314B74;
    g_7101A556F0 = 0xF7E8C080;
    g_7101A556F4 = HashAsFloat(0xB9F6EF26);
    g_7101A556F8 = HashAsFloat(0xB5C14880);
}
