// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "util/Opaque.h"

extern u64a4 gInvalid __asm__("g_71019F8464");
extern u32 gLinkNone __asm__("g_71019F8414"), gLinkThka __asm__("g_71019F8418"), gLinkComp __asm__("g_71019F841C"),
    gLinkTemp __asm__("g_71019F8420");
extern u32 gStateNone __asm__("g_71019F8424"), gStateActv __asm__("g_71019F8428"), gStateIctv __asm__("g_71019F842C");
extern u32 gMessageNone __asm__("g_71019F8430"), gMessageActv __asm__("g_71019F8434"),
    gMessageIctv __asm__("g_71019F8438"), gMessageXdel __asm__("g_71019F843C"), gMessageLact __asm__("g_71019F8440"),
    gMessageTact __asm__("g_71019F8444"), gMessageAcmp __asm__("g_71019F8448"), gMessageIcmp __asm__("g_71019F844C");
extern TypeHashAndId g_71019F8450, g_71019F847C, g_71019F8490, g_71019F84A4;
extern u64a4 g_71019F8474;
extern Guid g_71019FA0E0, g_71019FA130;
extern f32 g_71019F846C, g_71019F8470, g_71019FA0F8, g_71019FA108, g_71019FA114, g_71019FA11C;
extern u32 g_71019F84B8, g_71019FA0F0, g_71019FA0F4, g_71019FA0FC, g_71019FA100, g_71019FA104, g_71019FA10C,
    g_71019FA110, g_71019FA118, g_71019FA120, g_71019FA124, g_71019FA128;

void Init_012347A0() {  // 0x71012347A0
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019F8450.Set(0x69D08E75);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019F846C = 0.17453292f;  // 10 degrees
    g_71019F8470 = 0.0872664601f;  // 5 degrees
    g_71019F8474 = 0xFFFFFFFFFFFFFFFF;
    g_71019F847C.Set(0xF1735348);
    g_71019F8490.Set(0x8E3F9FA5);
    g_71019F84A4.Set(0x12D934F4);
    g_71019F84B8 = 0;
    g_71019FA0E0 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", len);
    g_71019FA0F0 = 0x4EC2EBD7;
    g_71019FA0F4 = 0xF0C90159;
    g_71019FA0F8 = HashAsFloat(0x44DFFAC8);
    g_71019FA0FC = 0xEBE27864;
    g_71019FA100 = 0x5B64198A;
    g_71019FA104 = 0x8BE223EB;
    g_71019FA108 = HashAsFloat(0x35EA3FE1);
    g_71019FA10C = 0x2E2EAADD;
    g_71019FA110 = 0x2FA235AB;
    g_71019FA114 = HashAsFloat(0xBAC1786C);
    g_71019FA118 = 0x1948137A;
    g_71019FA11C = HashAsFloat(0x36F9B486);
    g_71019FA120 = 0xF0422DC7;
    g_71019FA124 = 0x7F34F614;
    g_71019FA128 = 0x6687E983;
    g_71019FA130 = ParseGuid("593A62C5-0931-4C7B-9585-9399CD031957", len);
}
