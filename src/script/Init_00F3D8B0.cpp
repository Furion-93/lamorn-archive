// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018C71DC");
extern u32 gLinkNone __asm__("g_71018C71A0"), gLinkThka __asm__("g_71018C71A4"), gLinkComp __asm__("g_71018C71A8"),
    gLinkTemp __asm__("g_71018C71AC");
extern u32 gStateNone __asm__("g_71018C71B0"), gStateActv __asm__("g_71018C71B4"), gStateIctv __asm__("g_71018C71B8");
extern u32 gMessageNone __asm__("g_71018C71BC"), gMessageActv __asm__("g_71018C71C0"),
    gMessageIctv __asm__("g_71018C71C4"), gMessageXdel __asm__("g_71018C71C8"), gMessageLact __asm__("g_71018C71CC"),
    gMessageTact __asm__("g_71018C71D0"), gMessageAcmp __asm__("g_71018C71D4"), gMessageIcmp __asm__("g_71018C71D8");
extern Guid g_71018C71E8;
extern u32 g_71018C71F8, g_71018C71FC, g_71018C7200, g_71018C7204, g_71018C720C, g_71018C7210, g_71018C7214,
    g_71018C7218, g_71018C721C, g_71018C7220, g_71018C7224, g_71018C7228, g_71018C7230, g_71018C7244, g_71018C7248,
    g_71018C724C, g_71018C7250, g_71018C7258, g_71018C7260;
extern f32 g_71018C7208, g_71018C722C, g_71018C7234, g_71018C7238, g_71018C723C, g_71018C7240, g_71018C7254,
    g_71018C725C;

void Init_00F3D8B0() {  // 0x7100F3D8B0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018C71E8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018C71F8 = 0x4F00F7DD;
    g_71018C71FC = 0x9D42480C;
    g_71018C7200 = 0x5D776F63;
    g_71018C7204 = 0x805B9B44;
    g_71018C7208 = HashAsFloat(0x40608331);
    g_71018C720C = 0xF02FD585;
    g_71018C7210 = 0x8513561B;
    g_71018C7214 = 0xB0025831;
    g_71018C7218 = 0x7CDB1F58;
    g_71018C721C = 0xD8B45D38;
    g_71018C7220 = 0x92D7DAE0;
    g_71018C7224 = 0x061F8A52;
    g_71018C7228 = 0x214BB037;
    g_71018C722C = HashAsFloat(0xBE31446C);
    g_71018C7230 = 0x8ABB67ED;
    g_71018C7234 = HashAsFloat(0x4A43DEF6);
    g_71018C7238 = HashAsFloat(0x4388C927);
    g_71018C723C = HashAsFloat(0xBF09C7C8);
    g_71018C7240 = HashAsFloat(0x41BDB0CF);
    g_71018C7244 = 0x01B14F5A;
    g_71018C7248 = 0x6046A66C;
    g_71018C724C = 0x08CCBBB9;
    g_71018C7250 = 0xEAAA84F8;
    g_71018C7254 = HashAsFloat(0x3B7DB1E8);
    g_71018C7258 = 0x06795403;
    g_71018C725C = HashAsFloat(0x3F0D2160);
    g_71018C7260 = 0xACF6B4A9;
}
