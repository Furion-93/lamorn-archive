// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A16EE8");
extern u32 gLinkNone __asm__("g_7101A16EAC"), gLinkThka __asm__("g_7101A16EB0"), gLinkComp __asm__("g_7101A16EB4"),
    gLinkTemp __asm__("g_7101A16EB8");
extern u32 gStateNone __asm__("g_7101A16EBC"), gStateActv __asm__("g_7101A16EC0"), gStateIctv __asm__("g_7101A16EC4");
extern u32 gMessageNone __asm__("g_7101A16EC8"), gMessageActv __asm__("g_7101A16ECC"),
    gMessageIctv __asm__("g_7101A16ED0"), gMessageXdel __asm__("g_7101A16ED4"), gMessageLact __asm__("g_7101A16ED8"),
    gMessageTact __asm__("g_7101A16EDC"), gMessageAcmp __asm__("g_7101A16EE0"), gMessageIcmp __asm__("g_7101A16EE4");
extern TypeHashAndId g_7101A16EF0, g_7101A16F04, g_7101A16F18, g_7101A16F40;
extern Guid g_7101A16F30;
extern u32 g_7101A16F54, g_7101A18B90, g_7101A18B94, g_7101A18B98, g_7101A18B9C, g_7101A18BA0, g_7101A18BA4,
    g_7101A18BA8, g_7101A18BAC, g_7101A18BB0;
extern TypedRef g_7101A18B78;  // 0x7101A18B78
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_01253710() {  // 0x7101253710
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A16EF0.Set(0xF1735348);
    g_7101A16F04.Set(0x8E3F9FA5);
    g_7101A16F18.Set(0x12D934F4);
    g_7101A16F30 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101A16F40.Set(0x69D08E75);
    g_7101A16F54 = 0;
    g_7101A18B78.mType = *GetDefaultType();
    g_7101A18B78.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A18B78);
    g_7101A18B90 = 0xA56AAC07;
    g_7101A18B94 = 0x4C6BA41B;
    g_7101A18B98 = 0xAD8C1F36;
    g_7101A18B9C = 0x9D7C4437;
    g_7101A18BA0 = 0xDEF1FD0E;
    g_7101A18BA4 = 0xE8160BC7;
    g_7101A18BA8 = 0x6E10A668;
    g_7101A18BAC = 0x30687DD4;
    g_7101A18BB0 = 0xAD8EAA54;
}
