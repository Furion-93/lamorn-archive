// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A8AA54"), gLinkThka __asm__("g_7101A8AA58"), gLinkComp __asm__("g_7101A8AA5C"),
    gLinkTemp __asm__("g_7101A8AA60");
extern u32 gStateNone __asm__("g_7101A8AA64"), gStateActv __asm__("g_7101A8AA68"), gStateIctv __asm__("g_7101A8AA6C");
extern u32 gMessageNone __asm__("g_7101A8AA70"), gMessageActv __asm__("g_7101A8AA74"),
    gMessageIctv __asm__("g_7101A8AA78"), gMessageXdel __asm__("g_7101A8AA7C"), gMessageLact __asm__("g_7101A8AA80"),
    gMessageTact __asm__("g_7101A8AA84"), gMessageAcmp __asm__("g_7101A8AA88"), gMessageIcmp __asm__("g_7101A8AA8C");
extern bool gRegistered __asm__("g_7101A8AA90");
void Make_710095C2B0(void*) __asm__("Fn_710095C2B0");
void Layout_71008D2670(void*) __asm__("Fn_71008D2670");

// 0x71012F2100
void Init_012F2100() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x48E2A218, Make_710095C2B0, Layout_71008D2670);  // hot
}
