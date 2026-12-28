// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101ABF01C");
extern u32 gLinkNone __asm__("g_7101ABEFE0"), gLinkThka __asm__("g_7101ABEFE4"), gLinkComp __asm__("g_7101ABEFE8"),
    gLinkTemp __asm__("g_7101ABEFEC");
extern u32 gStateNone __asm__("g_7101ABEFF0"), gStateActv __asm__("g_7101ABEFF4"), gStateIctv __asm__("g_7101ABEFF8");
extern u32 gMessageNone __asm__("g_7101ABEFFC"), gMessageActv __asm__("g_7101ABF000"),
    gMessageIctv __asm__("g_7101ABF004"), gMessageXdel __asm__("g_7101ABF008"), gMessageLact __asm__("g_7101ABF00C"),
    gMessageTact __asm__("g_7101ABF010"), gMessageAcmp __asm__("g_7101ABF014"), gMessageIcmp __asm__("g_7101ABF018");
extern TypeHashAndId g_7101ABF024, g_7101ABF038, g_7101ABF04C;
extern u64a4 g_7101ABF060;
extern Guid g_7101ABF068;
extern u32 g_7101ABF078, g_7101AC0CB4, g_7101AC0CB8, g_7101AC0CBC, g_7101AC0CC0, g_7101AC0CC4, g_7101AC0CC8,
    g_7101AC0CCC, g_7101AC0CD0, g_7101AC0CE4, g_7101AC0CE8, g_7101AC0CEC, g_7101AC0CF0, g_7101AC0CF4, g_7101AC0CF8,
    g_7101AC0CFC, g_7101AC0D00, g_7101AC0D04, g_7101AC0D0C, g_7101AC0D10, g_7101AC0D18, g_7101AC0D20, g_7101AC0D24;
extern f32 g_7101AC0CD4, g_7101AC0CD8, g_7101AC0CDC, g_7101AC0CE0, g_7101AC0D08, g_7101AC0D14, g_7101AC0D1C;
extern TypedRef g_7101AC0C9C;  // 0x7101AC0C9C
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_01360450() {  // 0x7101360450
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101ABF024.Set(0xF1735348);
    g_7101ABF038.Set(0x8E3F9FA5);
    g_7101ABF04C.Set(0x12D934F4);
    g_7101ABF060 = 0xFFFFFFFFFFFFFFFF;
    g_7101ABF068 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101ABF078 = 0;
    g_7101AC0C9C.mType = *GetDefaultType();
    g_7101AC0C9C.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101AC0C9C);
    g_7101AC0CB4 = 0x92EF4FBE;
    g_7101AC0CB8 = 0x12D4F0C3;
    g_7101AC0CBC = 0x310C5931;
    g_7101AC0CC0 = 0xF9D1500D;
    g_7101AC0CC4 = 0xDCF6F62D;
    g_7101AC0CC8 = 0x96381E9C;
    g_7101AC0CCC = 0x11D92D38;
    g_7101AC0CD0 = 0x061C0F8D;
    g_7101AC0CD4 = HashAsFloat(0xB557AB79);
    g_7101AC0CD8 = HashAsFloat(0x42D4D4A2);
    g_7101AC0CDC = HashAsFloat(0xB70D0093);
    g_7101AC0CE0 = HashAsFloat(0x3C90A873);
    g_7101AC0CE4 = 0xFD7FB993;
    g_7101AC0CE8 = 0x108B14C6;
    g_7101AC0CEC = 0x72A0199F;
    g_7101AC0CF0 = 0x068A7F41;
    g_7101AC0CF4 = 0x704436D5;
    g_7101AC0CF8 = 0x2AD326E9;
    g_7101AC0CFC = 0xE6CDD26B;
    g_7101AC0D00 = 0x412D776D;
    g_7101AC0D04 = 0x16FC0F7E;
    g_7101AC0D08 = HashAsFloat(0xB4D790BC);
    g_7101AC0D0C = 0x884B2C9A;
    g_7101AC0D10 = 0xE08C2B75;
    g_7101AC0D14 = HashAsFloat(0x3566812F);
    g_7101AC0D18 = 0xF7D6A9AF;
    g_7101AC0D1C = 0.661087f;
    g_7101AC0D20 = 0xF576A7A3;
    g_7101AC0D24 = 0x8E28F5FB;
}
