// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "util/Opaque.h"

extern u64a4 gInvalid __asm__("g_7101A1C61C");
extern u32 gLinkNone __asm__("g_7101A1C5E0"), gLinkThka __asm__("g_7101A1C5E4"), gLinkComp __asm__("g_7101A1C5E8"),
    gLinkTemp __asm__("g_7101A1C5EC");
extern u32 gStateNone __asm__("g_7101A1C5F0"), gStateActv __asm__("g_7101A1C5F4"), gStateIctv __asm__("g_7101A1C5F8");
extern u32 gMessageNone __asm__("g_7101A1C5FC"), gMessageActv __asm__("g_7101A1C600"),
    gMessageIctv __asm__("g_7101A1C604"), gMessageXdel __asm__("g_7101A1C608"), gMessageLact __asm__("g_7101A1C60C"),
    gMessageTact __asm__("g_7101A1C610"), gMessageAcmp __asm__("g_7101A1C614"), gMessageIcmp __asm__("g_7101A1C618");
extern Guid g_7101A1C628, g_7101A1C688;
extern TypeHashAndId g_7101A1C638, g_7101A1C64C, g_7101A1C660, g_7101A1C674;
extern u32 g_7101A1C698, g_7101A1E2BC, g_7101A1E2C0, g_7101A1E2C4, g_7101A1E2C8, g_7101A1E2CC, g_7101A1E2D0,
    g_7101A1E2D4, g_7101A1E2D8, g_7101A1E2E0, g_7101A1E2E4, g_7101A1E2E8, g_7101A1E2EC, g_7101A1E2F0;
extern f32 g_7101A1E2DC;

void Init_0125B240() {  // 0x710125B240
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A1C628 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", len);
    g_7101A1C638.Set(0x69D08E75);
    g_7101A1C64C.Set(0xF1735348);
    g_7101A1C660.Set(0x8E3F9FA5);
    g_7101A1C674.Set(0x12D934F4);
    g_7101A1C688 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", len);
    g_7101A1C698 = 0;
    g_7101A1E2BC = 0x5DFED9DE;
    g_7101A1E2C0 = 0xD7641504;
    g_7101A1E2C4 = 0xE15CB10F;
    g_7101A1E2C8 = 0x698C8246;
    g_7101A1E2CC = 0x520B599D;
    g_7101A1E2D0 = 0xF2B2F8F4;
    g_7101A1E2D4 = 0x99830B0B;
    g_7101A1E2D8 = 0x8326BA5E;
    g_7101A1E2DC = HashAsFloat(0xC65A1226);
    g_7101A1E2E0 = 0xA1BCB4DD;
    g_7101A1E2E4 = 0xA56D6CDC;
    g_7101A1E2E8 = 0x840577A3;
    g_7101A1E2EC = 0x1182B9B2;
    g_7101A1E2F0 = 0xA5541477;
}
