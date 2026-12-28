// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101909FE8 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern u64a4 gInvalid __asm__("g_7101908354");
extern u32 gLinkNone __asm__("g_7101908318"), gLinkThka __asm__("g_710190831C"), gLinkComp __asm__("g_7101908320"),
    gLinkTemp __asm__("g_7101908324");
extern u32 gStateNone __asm__("g_7101908328"), gStateActv __asm__("g_710190832C"), gStateIctv __asm__("g_7101908330");
extern u32 gMessageNone __asm__("g_7101908334"), gMessageActv __asm__("g_7101908338"),
    gMessageIctv __asm__("g_710190833C"), gMessageXdel __asm__("g_7101908340"), gMessageLact __asm__("g_7101908344"),
    gMessageTact __asm__("g_7101908348"), gMessageAcmp __asm__("g_710190834C"), gMessageIcmp __asm__("g_7101908350");
extern TypeHashAndId g_7101908304, g_7101908364, g_7101908378, g_710190838C;
extern u64a4 g_710190835C;
extern Guid g_71019083A0;
extern u32 g_71019083B0, g_7101909FD4, g_7101909FD8, g_7101909FDC, g_7101909FE0;
extern f32 g_7101909FE4;
extern Obj_7101909FE8 g_7101909FE8;  // 0x7101909FE8
void DestroyString_710097F080(void*) __asm__("_ZN6StringD2Ev");

void Init_00F91A70() {  // 0x7100F91A70
    g_7101908304.Set(0x69D08E75);
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710190835C = 0xFFFFFFFFFFFFFFFF;
    g_7101908364.Set(0xF1735348);
    g_7101908378.Set(0x8E3F9FA5);
    g_710190838C.Set(0x12D934F4);
    g_71019083A0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101909FD4 = 0xA0C524B1;
    g_7101909FD8 = 0x839890E2;
    g_7101909FDC = 0xDC290552;
    g_7101909FE0 = 0xE2874F57;
    g_7101909FE4 = HashAsFloat(0xC0440AF9);
    g_71019083B0 = 0;
    g_7101909FE8 = Obj_7101909FE8{"UserState.AllowAbortTurn", 0, 0x18};
    DestroyAtExit(DestroyString_710097F080, &g_7101909FE8);
}
