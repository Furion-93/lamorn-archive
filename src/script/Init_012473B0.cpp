// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A0DE84");
extern u32 gLinkNone __asm__("g_7101A0DE48"), gLinkThka __asm__("g_7101A0DE4C"), gLinkComp __asm__("g_7101A0DE50"),
    gLinkTemp __asm__("g_7101A0DE54");
extern u32 gStateNone __asm__("g_7101A0DE58"), gStateActv __asm__("g_7101A0DE5C"), gStateIctv __asm__("g_7101A0DE60");
extern u32 gMessageNone __asm__("g_7101A0DE64"), gMessageActv __asm__("g_7101A0DE68"),
    gMessageIctv __asm__("g_7101A0DE6C"), gMessageXdel __asm__("g_7101A0DE70"), gMessageLact __asm__("g_7101A0DE74"),
    gMessageTact __asm__("g_7101A0DE78"), gMessageAcmp __asm__("g_7101A0DE7C"), gMessageIcmp __asm__("g_7101A0DE80");
extern TypeHashAndId g_7101A0DE8C;
extern Guid g_7101A0DEA0;
extern u32 g_7101A0DEB0, g_7101A0FAD4, g_7101A0FAD8, g_7101A0FADC;

void Init_012473B0() {  // 0x71012473B0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A0DE8C.Set(0x69D08E75);
    g_7101A0DEA0 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101A0DEB0 = 0;
    g_7101A0FAD4 = 0xE2DB011D;
    g_7101A0FAD8 = 0x1D8EDA54;
    g_7101A0FADC = 0xCF3BC57C;
}
