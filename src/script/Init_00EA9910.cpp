// Static initializer: the constants and ids of one source file.
// Based on the output of tools/gen_init.py.
#include "InitTags.h"

extern u32 gLinkNone __asm__("g_71018825FC"), gLinkThka __asm__("g_7101882600"), gLinkComp __asm__("g_7101882604"),
    gLinkTemp __asm__("g_7101882608");
extern u32 gStateNone __asm__("g_710188260C"), gStateActv __asm__("g_7101882610"), gStateIctv __asm__("g_7101882614");
extern u32 gMessageNone __asm__("g_7101882618"), gMessageActv __asm__("g_710188261C"),
    gMessageIctv __asm__("g_7101882620"), gMessageXdel __asm__("g_7101882624"), gMessageLact __asm__("g_7101882628"),
    gMessageTact __asm__("g_710188262C"), gMessageAcmp __asm__("g_7101882630"), gMessageIcmp __asm__("g_7101882634");
extern f32 g_71018825F4, g_71018825F8;
extern u64 g_7101882638, g_7101882640;

void Init_00EA9910() {  // 0x7100EA9910
    g_71018825F4 = 0.17453292f;  // 10 degrees
    g_71018825F8 = 0.0872664601f;  // 5 degrees
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101882638 = 0x3ECCCCCD3F800000;  // as two f32: 1 and 0.4
    g_7101882640 = 0x3F80000000000000;  // 0 and 1
}
