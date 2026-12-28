// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018CE5F8 {
    u64 f_0;
    u64 f_8;
};

extern u64a4 gInvalid __asm__("g_71018CC968");
extern u32 gLinkNone __asm__("g_71018CC92C"), gLinkThka __asm__("g_71018CC930"), gLinkComp __asm__("g_71018CC934"),
    gLinkTemp __asm__("g_71018CC938");
extern u32 gStateNone __asm__("g_71018CC93C"), gStateActv __asm__("g_71018CC940"), gStateIctv __asm__("g_71018CC944");
extern u32 gMessageNone __asm__("g_71018CC948"), gMessageActv __asm__("g_71018CC94C"),
    gMessageIctv __asm__("g_71018CC950"), gMessageXdel __asm__("g_71018CC954"), gMessageLact __asm__("g_71018CC958"),
    gMessageTact __asm__("g_71018CC95C"), gMessageAcmp __asm__("g_71018CC960"), gMessageIcmp __asm__("g_71018CC964");
extern TypeHashAndId g_71018CC970, g_71018CC984, g_71018CC998;
extern u64a4 g_71018CC9AC;
extern Guid g_71018CC9B8;
extern u32 g_71018CC9C8, g_71018CE5EC, g_71018CE5F4;
extern f32 g_71018CE5F0;
extern Obj_71018CE5F8 g_71018CE5F8;  // 0x71018CE5F8

void Init_00F405C0() {  // 0x7100F405C0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018CC970.Set(0xF1735348);
    g_71018CC984.Set(0x8E3F9FA5);
    g_71018CC998.Set(0x12D934F4);
    g_71018CC9AC = 0xFFFFFFFFFFFFFFFF;
    g_71018CC9B8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018CC9C8 = 0;
    g_71018CE5EC = 0x18AC3C28;
    g_71018CE5F0 = HashAsFloat(0xB659DF34);
    g_71018CE5F4 = 0xDD430A60;
    g_71018CE5F8 = Obj_71018CE5F8{0, 0};
}
