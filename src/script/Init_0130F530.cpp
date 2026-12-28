// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A90EC8");
extern u32 gLinkNone __asm__("g_7101A90E50"), gLinkThka __asm__("g_7101A90E54"), gLinkComp __asm__("g_7101A90E58"),
    gLinkTemp __asm__("g_7101A90E5C");
extern u32 gStateNone __asm__("g_7101A90E60"), gStateActv __asm__("g_7101A90E64"), gStateIctv __asm__("g_7101A90E68");
extern u32 gMessageNone __asm__("g_7101A90E6C"), gMessageActv __asm__("g_7101A90E70"),
    gMessageIctv __asm__("g_7101A90E74"), gMessageXdel __asm__("g_7101A90E78"), gMessageLact __asm__("g_7101A90E7C"),
    gMessageTact __asm__("g_7101A90E80"), gMessageAcmp __asm__("g_7101A90E84"), gMessageIcmp __asm__("g_7101A90E88");
extern TypeHashAndId g_7101A90E8C, g_7101A90EA0, g_7101A90EB4, g_7101A92AF4;
extern Guid g_7101A92B08;
extern u32 g_7101A90ED0, g_7101A92B30, g_7101A92B38, g_7101A92B3C, g_7101A92B40, g_7101A92B44, g_7101A92B48,
    g_7101A92B50, g_7101A92B54;
extern f32 g_7101A92B34, g_7101A92B4C;
extern TypedRef g_7101A92B18;  // 0x7101A92B18
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_0130F530() {  // 0x710130F530
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A90E8C.Set(0xF1735348);
    g_7101A90EA0.Set(0x8E3F9FA5);
    g_7101A90EB4.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A90ED0 = 0;
    g_7101A92AF4.Set(0x69D08E75);
    g_7101A92B08 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101A92B18.mType = kDefaultType;
    g_7101A92B18.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A92B18);
    g_7101A92B30 = 0x6D5A7716;
    g_7101A92B34 = HashAsFloat(0xB473FF08);
    g_7101A92B38 = 0x5F90D597;
    g_7101A92B3C = 0x2FB60106;
    g_7101A92B40 = 0x2E33B6EB;
    g_7101A92B44 = 0x88E18B7A;
    g_7101A92B48 = 0x1315B4A0;
    g_7101A92B4C = HashAsFloat(0x414E07CF);
    g_7101A92B50 = 0x91375678;
    g_7101A92B54 = 0x8BC186E5;
}
