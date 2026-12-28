// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A966C4");
extern u32 gLinkNone __asm__("g_7101A9664C"), gLinkThka __asm__("g_7101A96650"), gLinkComp __asm__("g_7101A96654"),
    gLinkTemp __asm__("g_7101A96658");
extern u32 gStateNone __asm__("g_7101A9665C"), gStateActv __asm__("g_7101A96660"), gStateIctv __asm__("g_7101A96664");
extern u32 gMessageNone __asm__("g_7101A96668"), gMessageActv __asm__("g_7101A9666C"),
    gMessageIctv __asm__("g_7101A96670"), gMessageXdel __asm__("g_7101A96674"), gMessageLact __asm__("g_7101A96678"),
    gMessageTact __asm__("g_7101A9667C"), gMessageAcmp __asm__("g_7101A96680"), gMessageIcmp __asm__("g_7101A96684");
extern bool gRegistered __asm__("g_7101A98308");
extern TypeHashAndId g_7101A96688, g_7101A9669C, g_7101A966B0;
extern u32 g_7101A966E4;
extern TypedRef g_7101A966CC;  // 0x7101A966CC
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");
void Make_7100ABC640(void*) __asm__("Fn_7100ABC640");
void Layout_7100A76F40(void*) __asm__("Fn_7100A76F40");

// 0x71013152D0
void Init_013152D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A96688.Set(0xF1735348);
    g_7101A9669C.Set(0x8E3F9FA5);
    g_7101A966B0.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A966CC.mType = *GetDefaultType();
    g_7101A966CC.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A966CC);
    g_7101A966E4 = 0;
    gRegistered = RegisterLocalType(0x31EC47BB, Make_7100ABC640, Layout_7100A76F40);  // hot
}
