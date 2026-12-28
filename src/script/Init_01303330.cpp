// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A8CE7C");
extern u32 gLinkNone __asm__("g_7101A8CE40"), gLinkThka __asm__("g_7101A8CE44"), gLinkComp __asm__("g_7101A8CE48"),
    gLinkTemp __asm__("g_7101A8CE4C");
extern u32 gStateNone __asm__("g_7101A8CE50"), gStateActv __asm__("g_7101A8CE54"), gStateIctv __asm__("g_7101A8CE58");
extern u32 gMessageNone __asm__("g_7101A8CE5C"), gMessageActv __asm__("g_7101A8CE60"),
    gMessageIctv __asm__("g_7101A8CE64"), gMessageXdel __asm__("g_7101A8CE68"), gMessageLact __asm__("g_7101A8CE6C"),
    gMessageTact __asm__("g_7101A8CE70"), gMessageAcmp __asm__("g_7101A8CE74"), gMessageIcmp __asm__("g_7101A8CE78");
extern TypeHashAndId g_7101A8CE84, g_7101A8CE98, g_7101A8CEAC, g_7101A8CEC0;
extern u32 g_7101A8CEEC, g_7101A8EB14, g_7101A8EB18, g_7101A8EB1C, g_7101A8EB20;
extern f32 g_7101A8EB10;
extern TypedRef g_7101A8CED4;  // 0x7101A8CED4
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_01303330() {  // 0x7101303330
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A8CE84.Set(0x69D08E75);
    g_7101A8CE98.Set(0xF1735348);
    g_7101A8CEAC.Set(0x8E3F9FA5);
    g_7101A8CEC0.Set(0x12D934F4);
    g_7101A8CED4.mType = *GetDefaultType();
    g_7101A8CED4.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A8CED4);
    g_7101A8CEEC = 0;
    g_7101A8EB10 = HashAsFloat(0x33B80089);
    g_7101A8EB14 = 0xEDC5DDC6;
    g_7101A8EB18 = 0xD9FB9F72;
    g_7101A8EB1C = 0xF2FF8BDA;
    g_7101A8EB20 = 0xDA3F4574;
}
