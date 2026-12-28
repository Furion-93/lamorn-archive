// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018C7140 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    f32 f_18;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018C7160 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018C7180 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
};

extern u64a4 gInvalid __asm__("g_71018C70E4");
extern u32 gLinkNone __asm__("g_71018C70A8"), gLinkThka __asm__("g_71018C70AC"), gLinkComp __asm__("g_71018C70B0"),
    gLinkTemp __asm__("g_71018C70B4");
extern u32 gStateNone __asm__("g_71018C70B8"), gStateActv __asm__("g_71018C70BC"), gStateIctv __asm__("g_71018C70C0");
extern u32 gMessageNone __asm__("g_71018C70C4"), gMessageActv __asm__("g_71018C70C8"),
    gMessageIctv __asm__("g_71018C70CC"), gMessageXdel __asm__("g_71018C70D0"), gMessageLact __asm__("g_71018C70D4"),
    gMessageTact __asm__("g_71018C70D8"), gMessageAcmp __asm__("g_71018C70DC"), gMessageIcmp __asm__("g_71018C70E0");
extern TypeHashAndId g_71018C7094, g_71018C7100, g_71018C7114, g_71018C7128;
extern Guid g_71018C70F0;
extern Obj_71018C7140 g_71018C7140;  // 0x71018C7140
extern Obj_71018C7160 g_71018C7160;  // 0x71018C7160
extern Obj_71018C7180 g_71018C7180;  // 0x71018C7180
ENGINE_API void Destroy_710041D920(void*) __asm__("Fn_710041D920");

void Init_00F308B0() {  // 0x7100F308B0
    g_71018C7094.Set(0x69D08E75);
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018C70F0 = ParseGuid("424EA566-E6F4-4C65-8E6B-E6CDE8A1E753");
    g_71018C7100.Set(0xF1735348);
    g_71018C7114.Set(0x8E3F9FA5);
    g_71018C7128.Set(0x12D934F4);
    g_71018C7140.f_0 = "HeadAim";
    g_71018C7140.f_8 = 0;
    g_71018C7140.f_10 = 7;
    g_71018C7140.f_18 = HashAsFloat(0x38A91670);
    DestroyAtExit(Destroy_710041D920, &g_71018C7140);
    g_71018C7160 = Obj_71018C7160{"HeadAim.enable", 0, 0xE, 0x89EF7F09};
    DestroyAtExit(Destroy_710041D920, &g_71018C7160);
    g_71018C7180 = Obj_71018C7180{"AimTarget.useCamera", 0, 0x13, 0x640EFBB9};
    DestroyAtExit(Destroy_710041D920, &g_71018C7180);
}
