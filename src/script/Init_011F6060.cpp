// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71019D3E00");
extern u32 gLinkNone __asm__("g_71019D3D88"), gLinkThka __asm__("g_71019D3D8C"), gLinkComp __asm__("g_71019D3D90"),
    gLinkTemp __asm__("g_71019D3D94");
extern u32 gStateNone __asm__("g_71019D3D98"), gStateActv __asm__("g_71019D3D9C"), gStateIctv __asm__("g_71019D3DA0");
extern u32 gMessageNone __asm__("g_71019D3DA4"), gMessageActv __asm__("g_71019D3DA8"),
    gMessageIctv __asm__("g_71019D3DAC"), gMessageXdel __asm__("g_71019D3DB0"), gMessageLact __asm__("g_71019D3DB4"),
    gMessageTact __asm__("g_71019D3DB8"), gMessageAcmp __asm__("g_71019D3DBC"), gMessageIcmp __asm__("g_71019D3DC0");
extern TypeHashAndId g_71019D3DC4, g_71019D3DD8, g_71019D3DEC;
extern u32 g_71019D3E08;
extern TypedRef g_71019D5A2C;  // 0x71019D5A2C
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_011F6060() {  // 0x71011F6060
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019D3DC4.Set(0xF1735348);
    g_71019D3DD8.Set(0x8E3F9FA5);
    g_71019D3DEC.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019D3E08 = 0;
    g_71019D5A2C.mType = *GetDefaultType();
    g_71019D5A2C.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_71019D5A2C);
}
