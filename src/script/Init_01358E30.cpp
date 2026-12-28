// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101AB6090");
extern u32 gLinkNone __asm__("g_7101AB6054"), gLinkThka __asm__("g_7101AB6058"), gLinkComp __asm__("g_7101AB605C"),
    gLinkTemp __asm__("g_7101AB6060");
extern u32 gStateNone __asm__("g_7101AB6064"), gStateActv __asm__("g_7101AB6068"), gStateIctv __asm__("g_7101AB606C");
extern u32 gMessageNone __asm__("g_7101AB6070"), gMessageActv __asm__("g_7101AB6074"),
    gMessageIctv __asm__("g_7101AB6078"), gMessageXdel __asm__("g_7101AB607C"), gMessageLact __asm__("g_7101AB6080"),
    gMessageTact __asm__("g_7101AB6084"), gMessageAcmp __asm__("g_7101AB6088"), gMessageIcmp __asm__("g_7101AB608C");
extern Guid g_7101AB7CC0;
extern u32 g_7101AB6098, g_7101AB7CD0, g_7101AB7CD4, g_7101AB7CD8, g_7101AB7CDC, g_7101AB7CE0, g_7101AB7CE4;
extern f32 g_7101AB7CE8;

void Init_01358E30() {  // 0x7101358E30
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101AB6098 = 0;
    g_7101AB7CC0 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101AB7CD0 = 0x93567048;  // message hudmarkers.new_marker
    g_7101AB7CD4 = 0x95583365;
    g_7101AB7CD8 = 0xE5BC87B8;
    g_7101AB7CDC = 0x89AB7C19;
    g_7101AB7CE0 = 0xDE17555B;
    g_7101AB7CE4 = 0x6B8F72BC;
    g_7101AB7CE8 = HashAsFloat(0xC90BFA19);
}
