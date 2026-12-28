// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "util/Opaque.h"

extern u64a4 gInvalid __asm__("g_71019DB2A4");
extern u32 gLinkNone __asm__("g_71019DB268"), gLinkThka __asm__("g_71019DB26C"), gLinkComp __asm__("g_71019DB270"),
    gLinkTemp __asm__("g_71019DB274");
extern u32 gStateNone __asm__("g_71019DB278"), gStateActv __asm__("g_71019DB27C"), gStateIctv __asm__("g_71019DB280");
extern u32 gMessageNone __asm__("g_71019DB284"), gMessageActv __asm__("g_71019DB288"),
    gMessageIctv __asm__("g_71019DB28C"), gMessageXdel __asm__("g_71019DB290"), gMessageLact __asm__("g_71019DB294"),
    gMessageTact __asm__("g_71019DB298"), gMessageAcmp __asm__("g_71019DB29C"), gMessageIcmp __asm__("g_71019DB2A0");
extern Guid g_71019DCED0, g_71019DCF20;
extern TypeHashAndId g_71019DCEE0, g_71019DCEF4, g_71019DCF08;
extern u32 g_71019DB2AC;
extern TypedRef g_71019DCF30;  // 0x71019DCF30
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_012004B0() {  // 0x71012004B0
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019DB2AC = 0;
    g_71019DCED0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", len);
    g_71019DCEE0.Set(0xF1735348);
    g_71019DCEF4.Set(0x8E3F9FA5);
    g_71019DCF08.Set(0x12D934F4);
    g_71019DCF20 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", len);
    g_71019DCF30.mType = *GetDefaultType();
    g_71019DCF30.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_71019DCF30);
}
