// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A11864");
extern u32 gLinkNone __asm__("g_7101A117E4"), gLinkThka __asm__("g_7101A117E8"), gLinkComp __asm__("g_7101A117EC"),
    gLinkTemp __asm__("g_7101A117F0");
extern u32 gStateNone __asm__("g_7101A117F4"), gStateActv __asm__("g_7101A117F8"), gStateIctv __asm__("g_7101A117FC");
extern u32 gMessageNone __asm__("g_7101A11800"), gMessageActv __asm__("g_7101A11804"),
    gMessageIctv __asm__("g_7101A11808"), gMessageXdel __asm__("g_7101A1180C"), gMessageLact __asm__("g_7101A11810"),
    gMessageTact __asm__("g_7101A11814"), gMessageAcmp __asm__("g_7101A11818"), gMessageIcmp __asm__("g_7101A1181C");
extern TypeHashAndId g_7101A11820, g_7101A11834, g_7101A11848, g_7101A1186C;
extern Guid g_7101A11880;
extern f32 g_7101A1185C, g_7101A11860, g_7101A134B4, g_7101A134BC, g_7101A134C0, g_7101A134C8, g_7101A134CC;
extern u32 g_7101A11890, g_7101A134B8, g_7101A134C4;

void Init_0124A660() {  // 0x710124A660
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A11820.Set(0xF1735348);
    g_7101A11834.Set(0x8E3F9FA5);
    g_7101A11848.Set(0x12D934F4);
    g_7101A1185C = 0.17453292f;  // 10 degrees
    g_7101A11860 = 0.0872664601f;  // 5 degrees
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A1186C.Set(0x69D08E75);
    g_7101A11880 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101A11890 = 0;
    g_7101A134B4 = HashAsFloat(0xBF9545F1);
    g_7101A134B8 = 0x7D44D623;
    g_7101A134BC = HashAsFloat(0x34C206A6);
    g_7101A134C0 = HashAsFloat(0xBF9D8389);
    g_7101A134C4 = 0x6C450F50;
    g_7101A134C8 = HashAsFloat(0x380D038F);
    g_7101A134CC = HashAsFloat(0x4016CBE4);
}
