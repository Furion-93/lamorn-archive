// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71019D7750");
extern u32 gLinkNone __asm__("g_71019D7700"), gLinkThka __asm__("g_71019D7704"), gLinkComp __asm__("g_71019D7708"),
    gLinkTemp __asm__("g_71019D770C");
extern u32 gStateNone __asm__("g_71019D7710"), gStateActv __asm__("g_71019D7714"), gStateIctv __asm__("g_71019D7718");
extern u32 gMessageNone __asm__("g_71019D771C"), gMessageActv __asm__("g_71019D7720"),
    gMessageIctv __asm__("g_71019D7724"), gMessageXdel __asm__("g_71019D7728"), gMessageLact __asm__("g_71019D772C"),
    gMessageTact __asm__("g_71019D7730"), gMessageAcmp __asm__("g_71019D7734"), gMessageIcmp __asm__("g_71019D7738");
extern TypeHashAndId g_71019D773C, g_71019D7758, g_71019D776C, g_71019D7780;
extern Guid g_71019D7798;
extern u32 g_71019D77A8, g_71019D93E4, g_71019D93E8, g_71019D93EC, g_71019D93F0, g_71019D93F4, g_71019D93F8,
    g_71019D93FC, g_71019D9400, g_71019D9408, g_71019D940C, g_71019D9410, g_71019D9414, g_71019D9418, g_71019D941C,
    g_71019D9420, g_71019D9424;
extern f32 g_71019D9404;
extern u8 g_71019D9428;
extern TypedRef g_71019D93CC;  // 0x71019D93CC
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_011FC140() {  // 0x71011FC140
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019D773C.Set(0x69D08E75);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019D7758.Set(0xF1735348);
    g_71019D776C.Set(0x8E3F9FA5);
    g_71019D7780.Set(0x12D934F4);
    g_71019D7798 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_71019D77A8 = 0;
    g_71019D93CC.mType = kDefaultType;
    g_71019D93CC.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_71019D93CC);
    g_71019D93E4 = 0x8F304DC5;
    g_71019D93E8 = 0x0431E89E;
    g_71019D93EC = 0x6B72E48F;
    g_71019D93F0 = 0x9A69C98E;
    g_71019D93F4 = 0x9429A5B7;
    g_71019D93F8 = 0xF831511F;
    g_71019D93FC = 0x67BEC433;
    g_71019D9400 = 0xEF1CEC44;
    g_71019D9404 = HashAsFloat(0x3BA63B4F);
    g_71019D9408 = 0x29FE16D0;
    g_71019D940C = 0x23F7D38C;
    g_71019D9410 = 0xF11FBB94;
    g_71019D9414 = 0x0A823A76;
    g_71019D9418 = 0x22A47C0B;
    g_71019D941C = 0xF674534E;
    g_71019D9420 = 0x19495E3E;
    g_71019D9424 = 0xA654B94F;
    g_71019D9428 = 0;
}
