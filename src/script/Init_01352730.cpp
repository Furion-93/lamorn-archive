// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101AB27B4");
extern u32 gLinkNone __asm__("g_7101AB2778"), gLinkThka __asm__("g_7101AB277C"), gLinkComp __asm__("g_7101AB2780"),
    gLinkTemp __asm__("g_7101AB2784");
extern u32 gStateNone __asm__("g_7101AB2788"), gStateActv __asm__("g_7101AB278C"), gStateIctv __asm__("g_7101AB2790");
extern u32 gMessageNone __asm__("g_7101AB2794"), gMessageActv __asm__("g_7101AB2798"),
    gMessageIctv __asm__("g_7101AB279C"), gMessageXdel __asm__("g_7101AB27A0"), gMessageLact __asm__("g_7101AB27A4"),
    gMessageTact __asm__("g_7101AB27A8"), gMessageAcmp __asm__("g_7101AB27AC"), gMessageIcmp __asm__("g_7101AB27B0");
extern Guid g_7101AB27C0;
extern u32 g_7101AB27D0, g_7101AB43F4, g_7101AB43F8, g_7101AB43FC, g_7101AB4400, g_7101AB4404, g_7101AB4408,
    g_7101AB440C, g_7101AB4410, g_7101AB4414, g_7101AB4418, g_7101AB441C, g_7101AB4424, g_7101AB4428, g_7101AB442C;
extern f32 g_7101AB4420;

void Init_01352730() {  // 0x7101352730
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101AB27C0 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101AB27D0 = 0;
    g_7101AB43F4 = 0xDA33F730;
    g_7101AB43F8 = 0x1A6C7980;
    g_7101AB43FC = 0x7118C5AA;
    g_7101AB4400 = 0x25C325BC;
    g_7101AB4404 = 0xD53EAD35;
    g_7101AB4408 = 0xE65CC3DD;
    g_7101AB440C = 0xE9B77A49;
    g_7101AB4410 = 0x4F32CF67;
    g_7101AB4414 = 0xFFA10BD4;  // message mapfloor.query_map_flag
    g_7101AB4418 = 0x27C19956;
    g_7101AB441C = 0x73E01516;  // message mapfloor.query_flag
    g_7101AB4420 = HashAsFloat(0x41AB9D6D);  // message mapfloor.query_ref
    g_7101AB4424 = 0xDC31CF35;  // message mapfloor.ref_flag
    g_7101AB4428 = 0x75E56731;
    g_7101AB442C = 0xA160A837;  // message mapfloor.ref_state
}
