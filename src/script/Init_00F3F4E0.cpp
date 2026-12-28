// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018CAC4C {
    u64 f_0;
    u64 f_8;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018CAC5C {
    u64 f_0;
    u64 f_8;
};

extern u64a4 gInvalid __asm__("g_71018C8FB0");
extern u32 gLinkNone __asm__("g_71018C8F74"), gLinkThka __asm__("g_71018C8F78"), gLinkComp __asm__("g_71018C8F7C"),
    gLinkTemp __asm__("g_71018C8F80");
extern u32 gStateNone __asm__("g_71018C8F84"), gStateActv __asm__("g_71018C8F88"), gStateIctv __asm__("g_71018C8F8C");
extern u32 gMessageNone __asm__("g_71018C8F90"), gMessageActv __asm__("g_71018C8F94"),
    gMessageIctv __asm__("g_71018C8F98"), gMessageXdel __asm__("g_71018C8F9C"), gMessageLact __asm__("g_71018C8FA0"),
    gMessageTact __asm__("g_71018C8FA4"), gMessageAcmp __asm__("g_71018C8FA8"), gMessageIcmp __asm__("g_71018C8FAC");
extern u64a4 g_71018C8FB8;
extern TypeHashAndId g_71018C8FC0, g_71018C8FD4, g_71018C8FE8;
extern Guid g_71018C9000;
extern u32 g_71018C9010, g_71018CAC34, g_71018CAC3C, g_71018CAC40, g_71018CAC6C;
extern f32 g_71018CAC38, g_71018CAC44, g_71018CAC48;
extern Obj_71018CAC4C g_71018CAC4C;  // 0x71018CAC4C
extern Obj_71018CAC5C g_71018CAC5C;  // 0x71018CAC5C

void Init_00F3F4E0() {  // 0x7100F3F4E0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018C8FB8 = 0xFFFFFFFFFFFFFFFF;
    g_71018C8FC0.SetIdFirst(0xF1735348);
    g_71018C8FD4.SetIdFirst(0x8E3F9FA5);
    g_71018C8FE8.SetIdFirst(0x12D934F4);
    g_71018C9000 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018C9010 = 0;
    g_71018CAC38 = HashAsFloat(0x47567095);
    g_71018CAC3C = 0x2A492646;
    g_71018CAC40 = 0xCFA6EC0E;
    g_71018CAC44 = HashAsFloat(0xB8B95482);
    g_71018CAC48 = HashAsFloat(0xCB245D7E);
    g_71018CAC34 = 0xB052DBDE;
    g_71018CAC4C = Obj_71018CAC4C{0, 0};
    g_71018CAC5C = Obj_71018CAC5C{0, 0};
    g_71018CAC6C = 0xB052DBDE;
}
