// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A84F20 {
    u64 f_0;
    u64 f_8;
};

extern u64a4 gInvalid __asm__("g_7101A83298");
extern u32 gLinkNone __asm__("g_7101A8325C"), gLinkThka __asm__("g_7101A83260"), gLinkComp __asm__("g_7101A83264"),
    gLinkTemp __asm__("g_7101A83268");
extern u32 gStateNone __asm__("g_7101A8326C"), gStateActv __asm__("g_7101A83270"), gStateIctv __asm__("g_7101A83274");
extern u32 gMessageNone __asm__("g_7101A83278"), gMessageActv __asm__("g_7101A8327C"),
    gMessageIctv __asm__("g_7101A83280"), gMessageXdel __asm__("g_7101A83284"), gMessageLact __asm__("g_7101A83288"),
    gMessageTact __asm__("g_7101A8328C"), gMessageAcmp __asm__("g_7101A83290"), gMessageIcmp __asm__("g_7101A83294");
extern TypeHashAndId g_7101A832A0, g_7101A832B4, g_7101A832C8;
extern u64a4 g_7101A832DC;
extern Guid g_7101A832E8;
extern u32 g_7101A832F8;
extern u8 g_7101A84F1C;
extern Obj_7101A84F20 g_7101A84F20;  // 0x7101A84F20
void Make_71008DCE20(void*) __asm__("Fn_71008DCE20");
void Layout_710091EED0(void*) __asm__("Fn_710091EED0");

// M: the stores are scheduled differently (equiv: no difference)

// 0x71012E5510
void Init_012E5510() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A832A0.Set(0xF1735348);
    g_7101A832B4.Set(0x8E3F9FA5);
    g_7101A832C8.Set(0x12D934F4);
    g_7101A832DC = 0xFFFFFFFFFFFFFFFF;
    g_7101A832E8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101A832F8 = 0;
    RegisterLocalType(0xED495BEE, Make_71008DCE20, Layout_710091EED0);  // count 10
    g_7101A84F1C = 1;
    g_7101A84F20 = Obj_7101A84F20{0x3F800000BF800000, 0x3F800000};
}
