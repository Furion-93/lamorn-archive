// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB738"), gLinkThka __asm__("g_71019AB73C"), gLinkComp __asm__("g_71019AB740"),
    gLinkTemp __asm__("g_71019AB744");
extern u32 gStateNone __asm__("g_71019AB748"), gStateActv __asm__("g_71019AB74C"), gStateIctv __asm__("g_71019AB750");
extern u32 gMessageNone __asm__("g_71019AB754"), gMessageActv __asm__("g_71019AB758"),
    gMessageIctv __asm__("g_71019AB75C"), gMessageXdel __asm__("g_71019AB760"), gMessageLact __asm__("g_71019AB764"),
    gMessageTact __asm__("g_71019AB768"), gMessageAcmp __asm__("g_71019AB76C"), gMessageIcmp __asm__("g_71019AB770");
extern bool gRegistered __asm__("g_71019AB774");
void Make_7100A584D0(void*) __asm__("Fn_7100A584D0");
void Layout_7100AA9800(void*) __asm__("Fn_7100AA9800");

// 0x7101186DD0
void Init_01186DD0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x7A6FD1A5, Make_7100A584D0, Layout_7100AA9800);  // hot
}
