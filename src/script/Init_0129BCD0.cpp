// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A55738");
extern u32 gLinkNone __asm__("g_7101A556FC"), gLinkThka __asm__("g_7101A55700"), gLinkComp __asm__("g_7101A55704"),
    gLinkTemp __asm__("g_7101A55708");
extern u32 gStateNone __asm__("g_7101A5570C"), gStateActv __asm__("g_7101A55710"), gStateIctv __asm__("g_7101A55714");
extern u32 gMessageNone __asm__("g_7101A55718"), gMessageActv __asm__("g_7101A5571C"),
    gMessageIctv __asm__("g_7101A55720"), gMessageXdel __asm__("g_7101A55724"), gMessageLact __asm__("g_7101A55728"),
    gMessageTact __asm__("g_7101A5572C"), gMessageAcmp __asm__("g_7101A55730"), gMessageIcmp __asm__("g_7101A55734");
extern TypeHashAndId g_7101A55740, g_7101A55754, g_7101A55768;
extern Guid g_7101A55780;
extern u32 g_7101A55790, g_7101A573B8, g_7101A573BC, g_7101A573C0, g_7101A573C4, g_7101A573C8, g_7101A573CC,
    g_7101A573D0, g_7101A573D8, g_7101A573DC, g_7101A573E0, g_7101A573E4, g_7101A573E8, g_7101A573EC, g_7101A573F0,
    g_7101A573F4, g_7101A573F8, g_7101A573FC, g_7101A57400, g_7101A57408, g_7101A5740C, g_7101A57410, g_7101A57414,
    g_7101A57418, g_7101A5741C, g_7101A57420, g_7101A57424, g_7101A57428, g_7101A5742C, g_7101A57430;
extern f32 g_7101A573B4, g_7101A573D4, g_7101A57404;

void Init_0129BCD0() {  // 0x710129BCD0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A55740.Set(0xF1735348);
    g_7101A55754.Set(0x8E3F9FA5);
    g_7101A55768.Set(0x12D934F4);
    g_7101A55780 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101A55790 = 0;
    g_7101A573B4 = HashAsFloat(0x3A1A88B3);
    g_7101A573B8 = 0xFC4062C0;
    g_7101A573BC = 0x335290D5;
    g_7101A573C0 = 0x0991599C;
    g_7101A573C4 = 0xFACFA30E;
    g_7101A573C8 = 0x9F9984F1;
    g_7101A573CC = 0xFDF9D3EE;
    g_7101A573D0 = 0xEBA55C3A;
    g_7101A573D4 = HashAsFloat(0x401571BD);
    g_7101A573D8 = 0xFAA46129;
    g_7101A573DC = 0x95A86C91;
    g_7101A573E0 = 0xAF898106;
    g_7101A573E4 = 0x9412F331;
    g_7101A573E8 = 0xFD17A5AF;
    g_7101A573EC = 0x2E57294A;
    g_7101A573F0 = 0xF2BE9E79;
    g_7101A573F4 = 0xD85D89C4;
    g_7101A573F8 = 0xB200C128;
    g_7101A573FC = 0x534B4B7B;
    g_7101A57400 = 0x4E3E288D;
    g_7101A57404 = HashAsFloat(0xBC1E8A3A);
    g_7101A57408 = 0x8594188D;
    g_7101A5740C = 0x061AF660;
    g_7101A57410 = 0x90ADBD97;
    g_7101A57414 = 0x613B3474;
    g_7101A57418 = 0x62F0D9AC;  // message controlbeamhud.beam_linked
    g_7101A5741C = 0xACABE88C;  // message controlbeamhud.beam_released
    g_7101A57420 = 0x23BED9F6;
    g_7101A57424 = 0xE067C139;
    g_7101A57428 = 0x9A714592;
    g_7101A5742C = 0xFC20BA30;
    g_7101A57430 = 0x5516EB94;
}
