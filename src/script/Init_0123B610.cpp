// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A04D8C");
extern u32 gLinkNone __asm__("g_7101A04D50"), gLinkThka __asm__("g_7101A04D54"), gLinkComp __asm__("g_7101A04D58"),
    gLinkTemp __asm__("g_7101A04D5C");
extern u32 gStateNone __asm__("g_7101A04D60"), gStateActv __asm__("g_7101A04D64"), gStateIctv __asm__("g_7101A04D68");
extern u32 gMessageNone __asm__("g_7101A04D6C"), gMessageActv __asm__("g_7101A04D70"),
    gMessageIctv __asm__("g_7101A04D74"), gMessageXdel __asm__("g_7101A04D78"), gMessageLact __asm__("g_7101A04D7C"),
    gMessageTact __asm__("g_7101A04D80"), gMessageAcmp __asm__("g_7101A04D84"), gMessageIcmp __asm__("g_7101A04D88");
extern Guid g_7101A04D98;
extern TypeHashAndId g_7101A04DA8, g_7101A04DBC, g_7101A04DD0;
extern u32 g_7101A04DE4, g_7101A04DE8, g_7101A04DEC, g_7101A04DF0, g_7101A04DF4;
extern f32 g_7101A04DF8, g_7101A04DFC;

void Init_0123B610() {  // 0x710123B610
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A04D98 = ParseGuid("8251ceb6-4f38-4400-aa14-343527958a12");
    g_7101A04DA8.Set(0xF1735348);
    g_7101A04DBC.Set(0x8E3F9FA5);
    g_7101A04DD0.Set(0x12D934F4);
    g_7101A04DE4 = 0x1B8EBBB5;
    g_7101A04DE8 = 0x0FA77F1E;
    g_7101A04DEC = 0xF208285D;
    g_7101A04DF0 = 0x26EB5BA0;
    g_7101A04DF4 = 0x676A183C;
    g_7101A04DF8 = HashAsFloat(0x3EB888FB);
    g_7101A04DFC = HashAsFloat(0xC797F4F4);
}
