// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A9E4A8");
extern u32 gLinkNone __asm__("g_7101A9E4B0"), gLinkThka __asm__("g_7101A9E4B4"), gLinkComp __asm__("g_7101A9E4B8"),
    gLinkTemp __asm__("g_7101A9E4BC");
extern u32 gStateNone __asm__("g_7101A9E4C0"), gStateActv __asm__("g_7101A9E4C4"), gStateIctv __asm__("g_7101A9E4C8");
extern u32 gMessageNone __asm__("g_7101A9E4CC"), gMessageActv __asm__("g_7101A9E4D0"),
    gMessageIctv __asm__("g_7101A9E4D4"), gMessageXdel __asm__("g_7101A9E4D8"), gMessageLact __asm__("g_7101A9E4DC"),
    gMessageTact __asm__("g_7101A9E4E0"), gMessageAcmp __asm__("g_7101A9E4E4"), gMessageIcmp __asm__("g_7101A9E4E8");
extern Guid g_7101A9E4F0;
extern u32 g_7101A9E500, g_7101AA0124, g_7101AA012C, g_7101AA0130, g_7101AA0134, g_7101AA013C, g_7101AA0144,
    g_7101AA0148, g_7101AA014C, g_7101AA0150, g_7101AA0154, g_7101AA0158, g_7101AA015C, g_7101AA0160, g_7101AA0164,
    g_7101AA0168, g_7101AA016C, g_7101AA0170, g_7101AA0174, g_7101AA0178, g_7101AA017C, g_7101AA0184, g_7101AA0188,
    g_7101AA0190, g_7101AA0194, g_7101AA0198, g_7101AA019C, g_7101AA01A0, g_7101AA01A4, g_7101AA01A8, g_7101AA01B0,
    g_7101AA01B4, g_7101AA01B8, g_7101AA01BC, g_7101AA01C4, g_7101AA01C8, g_7101AA01CC, g_7101AA01D0, g_7101AA01D4,
    g_7101AA01E0, g_7101AA01E4, g_7101AA01E8, g_7101AA01EC, g_7101AA01F0, g_7101AA01F4, g_7101AA01F8, g_7101AA01FC,
    g_7101AA0200, g_7101AA0204, g_7101AA0208, g_7101AA020C, g_7101AA0210, g_7101AA0214, g_7101AA021C, g_7101AA0228,
    g_7101AA022C, g_7101AA0230, g_7101AA0234, g_7101AA0238, g_7101AA0240, g_7101AA0244;
extern f32 g_7101AA0128, g_7101AA0138, g_7101AA0140, g_7101AA0180, g_7101AA018C, g_7101AA01AC, g_7101AA01C0,
    g_7101AA01D8, g_7101AA01DC, g_7101AA0218, g_7101AA0220, g_7101AA0224, g_7101AA023C, g_7101AA0248;

void Init_01332B10() {  // 0x7101332B10
    gLinkNone = 0;
    gLinkThka = FourCC("THKA");
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gLinkComp = FourCC("COMP");
    gLinkTemp = FourCC("TEMP");
    gStateNone = 0;
    gStateActv = FourCC("ACTV");
    gStateIctv = FourCC("ICTV");
    gMessageNone = 0;
    gMessageActv = FourCC("ACTV");
    gMessageIctv = FourCC("ICTV");
    gMessageXdel = FourCC("XDEL");
    gMessageLact = FourCC("LACT");
    gMessageTact = FourCC("TACT");
    gMessageAcmp = FourCC("ACMP");
    gMessageIcmp = FourCC("ICMP");
    g_7101A9E4F0 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101A9E500 = 0;
    g_7101AA0124 = 0x7469CCFB;  // message hudslots.slider_end_reached
    g_7101AA0128 = HashAsFloat(0x4BEB3345);  // message hudslots.slider_zero_reached
    g_7101AA012C = 0x86A9E13D;  // message hudslots.set_byte360
    g_7101AA0130 = 0xA76B9F1A;  // message hudslots.set_byte361
    g_7101AA0134 = 0xD83E04B7;  // message hudslots.set_float364
    g_7101AA0138 = HashAsFloat(0xCA47ACF7);  // message hudslots.set_byte324
    g_7101AA013C = 0x0891F863;  // message hudslots.refresh
    g_7101AA0140 = HashAsFloat(0xC1CC6187);  // message hudslots.set_byte300
    g_7101AA0144 = 0x6969237F;  // message hudslots.gameplay_resumed
    g_7101AA0148 = 0x903BE5A4;  // message hudslots.flag_level1
    g_7101AA014C = 0xA49654E8;  // message hudslots.flag_level2
    g_7101AA0150 = 0x2F5FF1A4;  // message hudslots.flag_level3
    g_7101AA0154 = 0x9C2DD1CB;  // message hudslots.flag_level4
    g_7101AA0158 = 0xEDC1A779;  // message hudslots.flag_level5
    g_7101AA015C = 0x63A4006F;  // message hudslots.flag_level6
    g_7101AA0160 = 0x2598B155;  // message hudslots.flag_level7
    g_7101AA0164 = 0x03430056;  // message hudslots.flag_level8
    g_7101AA0168 = 0x8ADACEF3;  // message hudslots.hidden
    g_7101AA016C = 0xF9768F91;  // message hudslots.pause_opened
    g_7101AA0170 = 0x72426B83;  // message hudslots.mode5
    g_7101AA0174 = 0x02072FD0;  // message hudslots.mode6
    g_7101AA0178 = 0xD6378978;  // message hudslots.mode7
    g_7101AA017C = 0x32B9D407;  // message hudslots.mode8
    g_7101AA0180 = HashAsFloat(0x35305CFD);  // message hudslots.value_above_ref
    g_7101AA0184 = 0x17FF1EE9;  // message hudslots.value_not_above_ref
    g_7101AA0188 = 0x98698B4B;  // message hudslots.flag_off
    g_7101AA018C = HashAsFloat(0xC76A36BC);  // message hudslots.flag_on
    g_7101AA0190 = 0x22B6C2B8;  // message hudslots.values_changed
    g_7101AA0194 = 0x2A43622A;  // message hudslots.supply_a_low
    g_7101AA0198 = 0x9D49AC80;  // message hudslots.supply_a_empty
    g_7101AA019C = 0x4F561342;  // message hudslots.supply_a_ok
    g_7101AA01A0 = 0x60398B6E;  // message hudslots.supply_b_low
    g_7101AA01A4 = 0x4FB40160;  // message hudslots.supply_b_empty
    g_7101AA01A8 = 0x262F4399;  // message hudslots.supply_b_ok
    g_7101AA01AC = HashAsFloat(0x3F801B63);  // message hudslots.direction_neg_near
    g_7101AA01B0 = 0xDEA93255;
    g_7101AA01B4 = 0x0C7151EB;  // message hudslots.direction_pos_near
    g_7101AA01B8 = 0xCD12BD47;
    g_7101AA01BC = 0xACF0909B;  // message hudslots.counter_roll_done
    g_7101AA01C0 = HashAsFloat(0x38A3385F);  // message hudslots.counter_roll_start
    g_7101AA01C4 = 0x80A6162E;  // message hudslots.count_above
    g_7101AA01C8 = 0x09F6285E;  // message hudslots.count_not_above
    g_7101AA01CC = 0xF71B2712;  // message hudslots.slot_state0
    g_7101AA01D0 = 0xF9755DE1;  // message hudslots.slot_state1
    g_7101AA01D4 = 0x6605065F;  // message hudslots.slot_state2
    g_7101AA01D8 = HashAsFloat(0xBAE634B8);  // message hudslots.gameflag_on
    g_7101AA01DC = HashAsFloat(0x3F8885C3);  // message hudslots.gameflag_off
    g_7101AA01E0 = 0x09FDB96D;  // message hudslots.gamebyte_changed
    g_7101AA01E4 = 0x2106595D;
    g_7101AA01E8 = 0x432F674E;
    g_7101AA01EC = 0x660EFF4C;
    g_7101AA01F0 = 0xAD287424;
    g_7101AA01F4 = 0x6721EBEF;
    g_7101AA01F8 = 0xDA3E6913;
    g_7101AA01FC = 0xF98BCEC1;
    g_7101AA0200 = 0x7D654B08;
    g_7101AA0204 = 0x4F5D5E2C;
    g_7101AA0208 = 0x6B09DAE0;
    g_7101AA020C = 0x4D238B1B;
    g_7101AA0210 = 0x2ACD3039;
    g_7101AA0214 = 0xE5980FEE;
    g_7101AA0218 = HashAsFloat(0xC4EBD0E0);
    g_7101AA021C = 0x52E5F689;
    g_7101AA0220 = -3200.25f;
    g_7101AA0224 = HashAsFloat(0xC4598556);
    g_7101AA0228 = 0x97A1238B;
    g_7101AA022C = 0xDA45B938;
    g_7101AA0230 = 0x99D66C2E;
    g_7101AA0234 = 0x5ADB47F5;
    g_7101AA0238 = 0x5EF29D20;
    g_7101AA023C = HashAsFloat(0x39DA8E77);
    g_7101AA0240 = 0x16E6547E;
    g_7101AA0244 = 0xF757E944;
    g_7101AA0248 = 99.0f;
}
