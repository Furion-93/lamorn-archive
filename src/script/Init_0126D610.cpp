// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "util/Opaque.h"

extern u64a4 gInvalid __asm__("g_7101A35C90");
extern u32 gLinkNone __asm__("g_7101A35C98"), gLinkThka __asm__("g_7101A35C9C"), gLinkComp __asm__("g_7101A35CA0"),
    gLinkTemp __asm__("g_7101A35CA4");
extern u32 gStateNone __asm__("g_7101A35CA8"), gStateActv __asm__("g_7101A35CAC"), gStateIctv __asm__("g_7101A35CB0");
extern u32 gMessageNone __asm__("g_7101A35CB4"), gMessageActv __asm__("g_7101A35CB8"),
    gMessageIctv __asm__("g_7101A35CBC"), gMessageXdel __asm__("g_7101A35CC0"), gMessageLact __asm__("g_7101A35CC4"),
    gMessageTact __asm__("g_7101A35CC8"), gMessageAcmp __asm__("g_7101A35CCC"), gMessageIcmp __asm__("g_7101A35CD0");
extern Guid g_7101A35CD8, g_7101A35CE8;
extern TypedRef g_7101A35CF8;  // 0x7101A35CF8
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_0126D610() {  // 0x710126D610
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    gLinkNone = 0;
    gLinkThka = FourCC("THKA");
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gLinkComp = FourCC("COMP");
    gLinkTemp = FourCC("TEMP");
    gStateNone = 0;
    gStateActv = FourCC("ACTV");
    gStateIctv = FourCC("ICTV");
    gMessageNone = 0;
    gMessageActv = FourCC("ACTV");
    gMessageIctv = FourCC("ICTV");
    gMessageXdel = FourCC("XDEL");
    gMessageLact = FourCC("LACT");
    gMessageTact = FourCC("TACT");
    gMessageAcmp = FourCC("ACMP");
    gMessageIcmp = FourCC("ICMP");
    g_7101A35CD8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", len);
    g_7101A35CE8 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", len);
    g_7101A35CF8.mType = *GetDefaultType();
    g_7101A35CF8.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A35CF8);
}
