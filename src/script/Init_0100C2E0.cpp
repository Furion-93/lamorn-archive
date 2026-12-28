// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101958B9C");
extern u32 gLinkNone __asm__("g_7101958B60"), gLinkThka __asm__("g_7101958B64"), gLinkComp __asm__("g_7101958B68"),
    gLinkTemp __asm__("g_7101958B6C");
extern u32 gStateNone __asm__("g_7101958B70"), gStateActv __asm__("g_7101958B74"), gStateIctv __asm__("g_7101958B78");
extern u32 gMessageNone __asm__("g_7101958B7C"), gMessageActv __asm__("g_7101958B80"),
    gMessageIctv __asm__("g_7101958B84"), gMessageXdel __asm__("g_7101958B88"), gMessageLact __asm__("g_7101958B8C"),
    gMessageTact __asm__("g_7101958B90"), gMessageAcmp __asm__("g_7101958B94"), gMessageIcmp __asm__("g_7101958B98");
extern u64a4 g_7101958BA4;
extern TypeHashAndId g_7101958BAC, g_7101958BC0, g_7101958BD4;
extern Guid g_7101958BE8;
extern u32 g_7101958BF8, g_710195A824, g_710195A828, g_710195A830, g_710195A834, g_710195A838, g_710195A83C,
    g_710195A840, g_710195A844, g_710195A848, g_710195A84C, g_710195A850, g_710195A854, g_710195A860;
extern f32 g_710195A81C, g_710195A820, g_710195A82C, g_710195A858, g_710195A85C;

void Init_0100C2E0() {  // 0x710100C2E0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101958BA4 = 0xFFFFFFFFFFFFFFFF;
    g_7101958BAC.SetIdFirst(0xF1735348);
    g_7101958BC0.SetIdFirst(0x8E3F9FA5);
    g_7101958BD4.SetIdFirst(0x12D934F4);
    g_7101958BE8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101958BF8 = 0;
    g_710195A81C = HashAsFloat(0xB8225396);
    g_710195A820 = HashAsFloat(0x475532A5);
    g_710195A824 = 0xF27F82B5;
    g_710195A828 = 0xEA865383;
    g_710195A82C = HashAsFloat(0x3DACAD24);
    g_710195A830 = 0xAF96F1A1;
    g_710195A834 = 0x7F54764E;
    g_710195A838 = 0x1D7E79F1;
    g_710195A83C = 0x32C69725;
    g_710195A840 = 0xED2E1F21;
    g_710195A844 = 0x949C4534;
    g_710195A848 = 0xF0A9CB5A;
    g_710195A84C = 0xF8AB527D;
    g_710195A850 = 0x85ADB2FD;
    g_710195A854 = 0xDFE1C275;
    g_710195A858 = HashAsFloat(0x3DC04E78);
    g_710195A85C = HashAsFloat(0x3BF60E3D);
    g_710195A860 = 0x1801F2AB;
}
