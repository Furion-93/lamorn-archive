// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A28FCC");
extern u32 gLinkNone __asm__("g_7101A28F90"), gLinkThka __asm__("g_7101A28F94"), gLinkComp __asm__("g_7101A28F98"),
    gLinkTemp __asm__("g_7101A28F9C");
extern u32 gStateNone __asm__("g_7101A28FA0"), gStateActv __asm__("g_7101A28FA4"), gStateIctv __asm__("g_7101A28FA8");
extern u32 gMessageNone __asm__("g_7101A28FAC"), gMessageActv __asm__("g_7101A28FB0"),
    gMessageIctv __asm__("g_7101A28FB4"), gMessageXdel __asm__("g_7101A28FB8"), gMessageLact __asm__("g_7101A28FBC"),
    gMessageTact __asm__("g_7101A28FC0"), gMessageAcmp __asm__("g_7101A28FC4"), gMessageIcmp __asm__("g_7101A28FC8");
extern TypeHashAndId g_7101A28FD4, g_7101A28FE8, g_7101A28FFC;
extern u32 g_7101A29010, g_7101A2AC4C, g_7101A2AC50, g_7101A2AC54, g_7101A2AC58, g_7101A2AC5C, g_7101A2AC64,
    g_7101A2AC68, g_7101A2AC6C, g_7101A2AC70, g_7101A2AC74, g_7101A2AC78, g_7101A2AC7C;
extern f32 g_7101A2AC60;
extern TypedRef g_7101A2AC34;  // 0x7101A2AC34
void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_012642D0() {  // 0x71012642D0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A28FD4.Set(0xF1735348);
    g_7101A28FE8.Set(0x8E3F9FA5);
    g_7101A28FFC.Set(0x12D934F4);
    g_7101A29010 = 0;
    g_7101A2AC34.mType = kDefaultType;
    g_7101A2AC34.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A2AC34);
    g_7101A2AC4C = 0xF5FBDA68;
    g_7101A2AC50 = 0x4EE07CF2;
    g_7101A2AC54 = 0x5A0D2B72;
    g_7101A2AC58 = 0xE403281E;
    g_7101A2AC5C = 0xE109E2FC;
    g_7101A2AC60 = HashAsFloat(0xCB26F1BD);
    g_7101A2AC64 = 0xE59B489A;
    g_7101A2AC68 = 0x69207C9A;
    g_7101A2AC6C = 0xE805CBB8;
    g_7101A2AC70 = 0x98ECAEE9;
    g_7101A2AC74 = 0xFCA4D111;
    g_7101A2AC78 = 0xDF691895;
    g_7101A2AC7C = 0x954ED938;
}
