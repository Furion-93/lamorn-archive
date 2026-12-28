// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018BC248 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern u64a4 gInvalid __asm__("g_71018BC21C");
extern u32 gLinkThka __asm__("g_71018BC1E4"), gLinkComp __asm__("g_71018BC1E8"), gLinkTemp __asm__("g_71018BC1EC"),
    gLinkNone __asm__("g_71018BC1E0");
extern u32 gStateActv __asm__("g_71018BC1F4"), gStateIctv __asm__("g_71018BC1F8"), gStateNone __asm__("g_71018BC1F0");
extern u32 gMessageXdel __asm__("g_71018BC208"), gMessageLact __asm__("g_71018BC20C"),
    gMessageTact __asm__("g_71018BC210"), gMessageActv __asm__("g_71018BC200"), gMessageAcmp __asm__("g_71018BC214"),
    gMessageIctv __asm__("g_71018BC204"), gMessageIcmp __asm__("g_71018BC218"), gMessageNone __asm__("g_71018BC1FC");
extern u32 g_71018BC224, g_71018BC228, g_71018BC230, g_71018BC238, g_71018BC23C, g_71018BC240;
extern f32 g_71018BC22C, g_71018BC234;
extern Obj_71018BC248 g_71018BC248;  // 0x71018BC248
void Destroy_7100D4097C(void*) __asm__("fn_7100D4097C");

void Init_00F25C10() {  // 0x7100F25C10
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018BC224 = 0x6488E384;  // message credits.start
    g_71018BC228 = 0xE793E59C;  // message credits.stop
    g_71018BC22C = HashAsFloat(0x3B92B0B6);
    g_71018BC230 = 0x7383198B;
    g_71018BC234 = HashAsFloat(0xC0DE7F66);  // message credits.finished
    g_71018BC238 = 0xF8F07E5E;
    g_71018BC23C = 0x9F5EDF13;
    g_71018BC240 = 0x193BB245;
    g_71018BC248 = Obj_71018BC248{u"<SKIP>", 0, 6};
    DestroyAtExit(Destroy_7100D4097C, &g_71018BC248);
}
