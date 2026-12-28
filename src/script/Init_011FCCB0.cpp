// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "util/Opaque.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DB104 {
    f32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DB118 {
    f32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DB154 {
    f32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u32 gLinkNone __asm__("g_71019D9434"), gLinkThka __asm__("g_71019D9438"), gLinkComp __asm__("g_71019D943C"),
    gLinkTemp __asm__("g_71019D9440");
extern u32 gStateNone __asm__("g_71019D9444"), gStateActv __asm__("g_71019D9448"), gStateIctv __asm__("g_71019D944C");
extern u32 gMessageNone __asm__("g_71019D9450"), gMessageActv __asm__("g_71019D9454"),
    gMessageIctv __asm__("g_71019D9458"), gMessageXdel __asm__("g_71019D945C"), gMessageLact __asm__("g_71019D9460"),
    gMessageTact __asm__("g_71019D9464"), gMessageAcmp __asm__("g_71019D9468"), gMessageIcmp __asm__("g_71019D946C");
extern u64a4 g_71019D942C, g_71019DB0FC;
extern TypeHashAndId g_71019D9470, g_71019D9484, g_71019D9498, g_71019D94AC, g_71019DB12C, g_71019DB140, g_71019DB168;
extern u32 g_71019D94C0;
extern TypedRef g_71019DB0E4;  // 0x71019DB0E4
extern Obj_71019DB104 g_71019DB104;  // 0x71019DB104
extern Obj_71019DB118 g_71019DB118;  // 0x71019DB118
extern Obj_71019DB154 g_71019DB154;  // 0x71019DB154
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_011FCCB0() {  // 0x71011FCCB0
    gLinkNone = 0;
    gLinkThka = FourCC("THKA");
    u64 k0 = Opaque<u64>(0xFFFFFFFFFFFFFFFF);
    g_71019D942C = k0;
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
    g_71019D9470.Set(0xF1735348);
    g_71019D9484.Set(0x8E3F9FA5);
    g_71019D9498.Set(0x12D934F4);
    g_71019D94AC.Set(0x69D08E75);
    g_71019D94C0 = 0;
    g_71019DB0E4.mType = *GetDefaultType();
    g_71019DB0E4.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_71019DB0E4);
    g_71019DB0FC = k0;
    g_71019DB104 = Obj_71019DB104{-0.2981550693511963f, 0, 0};
    g_71019DB118 = Obj_71019DB118{-13837.423828125f, 0, 0};
    g_71019DB12C.Set(0xD367858A);
    g_71019DB140.Set(0x25C3C237);
    g_71019DB154 = Obj_71019DB154{3.5455814213491976e-06f, 0, 0};
    g_71019DB168.Set(0x8E9E3E71);
}
