// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101AB0AAC");
extern u32 gLinkNone __asm__("g_7101AB0A70"), gLinkThka __asm__("g_7101AB0A74"), gLinkComp __asm__("g_7101AB0A78"),
    gLinkTemp __asm__("g_7101AB0A7C");
extern u32 gStateNone __asm__("g_7101AB0A80"), gStateActv __asm__("g_7101AB0A84"), gStateIctv __asm__("g_7101AB0A88");
extern u32 gMessageNone __asm__("g_7101AB0A8C"), gMessageActv __asm__("g_7101AB0A90"),
    gMessageIctv __asm__("g_7101AB0A94"), gMessageXdel __asm__("g_7101AB0A98"), gMessageLact __asm__("g_7101AB0A9C"),
    gMessageTact __asm__("g_7101AB0AA0"), gMessageAcmp __asm__("g_7101AB0AA4"), gMessageIcmp __asm__("g_7101AB0AA8");
extern TypeHashAndId g_7101AB0AB4, g_7101AB0AC8, g_7101AB0ADC;
extern Guid g_7101AB0AF0;
extern u32 g_7101AB0B00, g_7101AB2728, g_7101AB272C, g_7101AB2730, g_7101AB2734, g_7101AB2738, g_7101AB2740,
    g_7101AB2744, g_7101AB2748, g_7101AB2750, g_7101AB2754, g_7101AB2758, g_7101AB275C, g_7101AB2760, g_7101AB2764;
extern f32 g_7101AB2724, g_7101AB273C, g_7101AB274C;

void Init_0134BCB0() {  // 0x710134BCB0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101AB0AB4.Set(0xF1735348);
    g_7101AB0AC8.Set(0x8E3F9FA5);
    g_7101AB0ADC.Set(0x12D934F4);
    g_7101AB0AF0 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101AB0B00 = 0;
    g_7101AB2724 = HashAsFloat(0xBC4839E0);  // message hudenum.text_next_page
    g_7101AB2728 = 0x8DC29B44;  // message gamestate.command10
    g_7101AB272C = 0x987419DE;  // message hudenum.value_on
    g_7101AB2730 = 0x753C3853;  // message hudenum.value_off
    g_7101AB2734 = 0x4CC52523;  // message hudenum.full_on
    g_7101AB2738 = 0xD66FC8A8;  // message hudenum.full_off
    g_7101AB273C = HashAsFloat(0xCB899224);  // message areaflags.text_at_end
    g_7101AB2740 = 0x0A72150E;  // message areaflags.text_at_end_mode10
    g_7101AB2744 = 0x0F010248;
    g_7101AB2748 = 0x036926E1;
    g_7101AB274C = HashAsFloat(0xC725D703);
    g_7101AB2750 = 0xE3380956;
    g_7101AB2754 = 0x666EF8B3;
    g_7101AB2758 = 0x9089AF66;
    g_7101AB275C = 0x2F07E79E;
    g_7101AB2760 = 0xFB3AF461;
    g_7101AB2764 = 0xF1F73B50;
}
