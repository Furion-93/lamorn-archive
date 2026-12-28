// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101AA036C");
extern u32 gLinkNone __asm__("g_7101AA0330"), gLinkThka __asm__("g_7101AA0334"), gLinkComp __asm__("g_7101AA0338"),
    gLinkTemp __asm__("g_7101AA033C");
extern u32 gStateNone __asm__("g_7101AA0340"), gStateActv __asm__("g_7101AA0344"), gStateIctv __asm__("g_7101AA0348");
extern u32 gMessageNone __asm__("g_7101AA034C"), gMessageActv __asm__("g_7101AA0350"),
    gMessageIctv __asm__("g_7101AA0354"), gMessageXdel __asm__("g_7101AA0358"), gMessageLact __asm__("g_7101AA035C"),
    gMessageTact __asm__("g_7101AA0360"), gMessageAcmp __asm__("g_7101AA0364"), gMessageIcmp __asm__("g_7101AA0368");
extern Guid g_7101AA0378;
extern u32 g_7101AA0388, g_7101AA1FB0, g_7101AA1FB4, g_7101AA1FB8, g_7101AA1FC0, g_7101AA1FCC, g_7101AA1FD0,
    g_7101AA1FD4, g_7101AA1FDC, g_7101AA1FE0;
extern f32 g_7101AA1FAC, g_7101AA1FBC, g_7101AA1FC4, g_7101AA1FC8, g_7101AA1FD8;

void Init_013349D0() {  // 0x71013349D0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101AA0378 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101AA0388 = 0;
    g_7101AA1FAC = HashAsFloat(0xC525A817);  // message edgeindicator.state0
    g_7101AA1FB0 = 0xF42AAA90;  // message edgeindicator.state1
    g_7101AA1FB4 = 0x85F80C34;  // message edgeindicator.state2
    g_7101AA1FB8 = 0x68DCC71D;  // message edgeindicator.state3
    g_7101AA1FBC = HashAsFloat(0x48C1AF88);  // message edgeindicator.state4
    g_7101AA1FC0 = 0x08A2D27F;  // message edgeindicator.state5
    g_7101AA1FC4 = HashAsFloat(0x416DCD91);  // message edgeindicator.state6
    g_7101AA1FC8 = HashAsFloat(0x42369B6D);  // message edgeindicator.state7
    g_7101AA1FCC = 0xDF38068A;  // message edgeindicator.state8
    g_7101AA1FD0 = 0x6680662D;  // message edgeindicator.flag173_on
    g_7101AA1FD4 = 0x84F8143D;  // message edgeindicator.flag173_off
    g_7101AA1FD8 = HashAsFloat(0xC2AC36E7);  // message edgeindicator.flag172_on
    g_7101AA1FDC = 0x702E4A23;  // message edgeindicator.flag172_off
    g_7101AA1FE0 = 0x9020FFD9;
}
