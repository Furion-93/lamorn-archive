// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "util/Opaque.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A08810 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A08828 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A08840 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A08858 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern u64a4 gInvalid __asm__("g_7101A06B0C");
extern u32 gLinkNone __asm__("g_7101A06AD0"), gLinkThka __asm__("g_7101A06AD4"), gLinkComp __asm__("g_7101A06AD8"),
    gLinkTemp __asm__("g_7101A06ADC");
extern u32 gStateNone __asm__("g_7101A06AE0"), gStateActv __asm__("g_7101A06AE4"), gStateIctv __asm__("g_7101A06AE8");
extern u32 gMessageNone __asm__("g_7101A06AEC"), gMessageActv __asm__("g_7101A06AF0"),
    gMessageIctv __asm__("g_7101A06AF4"), gMessageXdel __asm__("g_7101A06AF8"), gMessageLact __asm__("g_7101A06AFC"),
    gMessageTact __asm__("g_7101A06B00"), gMessageAcmp __asm__("g_7101A06B04"), gMessageIcmp __asm__("g_7101A06B08");
extern Guid g_7101A06B20, g_7101A06B80;
extern TypeHashAndId g_7101A06B30, g_7101A06B44, g_7101A06B58, g_7101A06B6C;
extern f32 g_7101A06B14, g_7101A06B18, g_7101A087BC, g_7101A087C4, g_7101A087CC, g_7101A087F8;
extern u32 g_7101A06B90, g_7101A087B4, g_7101A087B8, g_7101A087C0, g_7101A087C8, g_7101A087D0, g_7101A087D4,
    g_7101A087D8, g_7101A087DC, g_7101A087E0, g_7101A087E4, g_7101A087E8, g_7101A087EC, g_7101A087F0, g_7101A087F4,
    g_7101A087FC, g_7101A08800, g_7101A08804, g_7101A08808;
extern Obj_7101A08810 g_7101A08810;  // 0x7101A08810
extern Obj_7101A08828 g_7101A08828;  // 0x7101A08828
extern Obj_7101A08840 g_7101A08840;  // 0x7101A08840
extern Obj_7101A08858 g_7101A08858;  // 0x7101A08858
void DestroyString_710097F080(void*) __asm__("_ZN6StringD2Ev");

void Init_0123EC40() {  // 0x710123EC40
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A06B14 = 0.17453292f;  // 10 degrees
    g_7101A06B18 = 0.0872664601f;  // 5 degrees
    g_7101A06B20 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", len);
    g_7101A06B30.Set(0xF1735348);
    g_7101A06B44.Set(0x8E3F9FA5);
    g_7101A06B58.Set(0x12D934F4);
    g_7101A06B6C.Set(0x69D08E75);
    g_7101A06B80 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", len);
    g_7101A06B90 = 0;
    g_7101A087B4 = 0x9651E515;
    g_7101A087B8 = 0x5873B750;
    g_7101A087BC = HashAsFloat(0xC30F7218);
    g_7101A087C0 = 0x141A88CD;
    g_7101A087C4 = HashAsFloat(0x37480512);
    g_7101A087C8 = 0xE56E8A87;
    g_7101A087CC = HashAsFloat(0xC16DDC41);
    g_7101A087D0 = 0xA8DF045B;
    g_7101A087D4 = 0x55ED6196;
    g_7101A087D8 = 0x0949F0A4;
    g_7101A087DC = 0xAC0B18B0;
    g_7101A087E0 = 0x2CC22137;
    g_7101A087E4 = 0xD72D72D9;
    g_7101A087E8 = 0x536749F7;
    g_7101A087EC = 0x0CED1E5C;
    g_7101A087F0 = 0xDDAAF96E;
    g_7101A087F4 = 0x5F584B04;
    g_7101A087F8 = HashAsFloat(0xB59CED75);
    g_7101A087FC = 0x52B1D1BB;
    g_7101A08800 = 0x7198F61F;
    g_7101A08804 = 0xA042A3F0;
    g_7101A08808 = 0xE3AB01FD;
    g_7101A08810 = Obj_7101A08810{"camera_attach_jnt", 0, 0x11};
    DestroyAtExit(DestroyString_710097F080, &g_7101A08810);
    g_7101A08828 = Obj_7101A08828{"fps_grip_jnt", 0, 0xC};
    DestroyAtExit(DestroyString_710097F080, &g_7101A08828);
    g_7101A08840 = Obj_7101A08840{"vfx", 0, 3};
    DestroyAtExit(DestroyString_710097F080, &g_7101A08840);
    g_7101A08858 = Obj_7101A08858{"grip_jnt", 0, 8};
    DestroyAtExit(DestroyString_710097F080, &g_7101A08858);
}
