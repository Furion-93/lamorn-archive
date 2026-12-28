// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A98394");
extern u32 gLinkNone __asm__("g_7101A9830C"), gLinkThka __asm__("g_7101A98310"), gLinkComp __asm__("g_7101A98314"),
    gLinkTemp __asm__("g_7101A98318");
extern u32 gStateNone __asm__("g_7101A9831C"), gStateActv __asm__("g_7101A98320"), gStateIctv __asm__("g_7101A98324");
extern u32 gMessageNone __asm__("g_7101A98328"), gMessageActv __asm__("g_7101A9832C"),
    gMessageIctv __asm__("g_7101A98330"), gMessageXdel __asm__("g_7101A98334"), gMessageLact __asm__("g_7101A98338"),
    gMessageTact __asm__("g_7101A9833C"), gMessageAcmp __asm__("g_7101A98340"), gMessageIcmp __asm__("g_7101A98344");
extern bool gRegistered __asm__("g_7101A9839C");
extern Guid g_7101A98348;
extern TypeHashAndId g_7101A98358, g_7101A9836C, g_7101A98380;
void Make_7100B1A700(void*) __asm__("Fn_7100B1A700");
void Layout_7100AEA240(void*) __asm__("Fn_7100AEA240");

// 0x7101315E90
void Init_01315E90() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A98348 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101A98358.Set(0xF1735348);
    g_7101A9836C.Set(0x8E3F9FA5);
    g_7101A98380.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0x12782100, Make_7100B1A700, Layout_7100AEA240);  // hot
}
