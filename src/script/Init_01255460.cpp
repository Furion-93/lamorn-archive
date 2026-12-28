// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "util/Opaque.h"

extern u32 gLinkNone __asm__("g_7101A1A900"), gLinkThka __asm__("g_7101A1A904"), gLinkComp __asm__("g_7101A1A908"),
    gLinkTemp __asm__("g_7101A1A90C");
extern u32 gStateNone __asm__("g_7101A1A910"), gStateActv __asm__("g_7101A1A914"), gStateIctv __asm__("g_7101A1A918");
extern u32 gMessageNone __asm__("g_7101A1A91C"), gMessageActv __asm__("g_7101A1A920"),
    gMessageIctv __asm__("g_7101A1A924"), gMessageXdel __asm__("g_7101A1A928"), gMessageLact __asm__("g_7101A1A92C"),
    gMessageTact __asm__("g_7101A1A930"), gMessageAcmp __asm__("g_7101A1A934"), gMessageIcmp __asm__("g_7101A1A938");
extern u64a4 g_7101A1A93C, g_7101A1C5BC;
extern TypeHashAndId g_7101A1A944, g_7101A1A958, g_7101A1A96C;
extern u32 g_7101A1A980, g_7101A1C5C4;
extern f32 g_7101A1C5C8;
extern TypedRef g_7101A1C5A4;  // 0x7101A1C5A4
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_01255460() {  // 0x7101255460
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    u64 k0 = Opaque<u64>(0xFFFFFFFFFFFFFFFF);
    g_7101A1A93C = k0;
    g_7101A1A944.Set(0xF1735348);
    g_7101A1A958.Set(0x8E3F9FA5);
    g_7101A1A96C.Set(0x12D934F4);
    g_7101A1A980 = 0;
    g_7101A1C5A4.mType = *GetDefaultType();
    g_7101A1C5A4.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A1C5A4);
    g_7101A1C5C4 = 0xF2A42967;
    g_7101A1C5BC = k0;
    g_7101A1C5C8 = HashAsFloat(0x46C79895);
}
