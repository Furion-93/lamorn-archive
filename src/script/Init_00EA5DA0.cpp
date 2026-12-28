// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "util/Opaque.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101882168 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101882180 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101882198 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018821B0 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018821C8 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018821E0 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018821F8 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern u64a4 gInvalid __asm__("g_7101882160");
extern u32 gLinkNone __asm__("g_7101882124"), gLinkThka __asm__("g_7101882128"), gLinkComp __asm__("g_710188212C"),
    gLinkTemp __asm__("g_7101882130");
extern u32 gStateNone __asm__("g_7101882134"), gStateActv __asm__("g_7101882138"), gStateIctv __asm__("g_710188213C");
extern u32 gMessageNone __asm__("g_7101882140"), gMessageActv __asm__("g_7101882144"),
    gMessageIctv __asm__("g_7101882148"), gMessageXdel __asm__("g_710188214C"), gMessageLact __asm__("g_7101882150"),
    gMessageTact __asm__("g_7101882154"), gMessageAcmp __asm__("g_7101882158"), gMessageIcmp __asm__("g_710188215C");
extern Obj_7101882168 g_7101882168;  // 0x7101882168
extern Obj_7101882180 g_7101882180;  // 0x7101882180
extern Obj_7101882198 g_7101882198;  // 0x7101882198
extern Obj_71018821B0 g_71018821B0;  // 0x71018821B0
extern Obj_71018821C8 g_71018821C8;  // 0x71018821C8
extern Obj_71018821E0 g_71018821E0;  // 0x71018821E0
extern Obj_71018821F8 g_71018821F8;  // 0x71018821F8
void DestroyString_710097F080(void*) __asm__("_ZN6StringD2Ev");

void Init_00EA5DA0() {  // 0x7100EA5DA0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101882168.f_0 = "Worlds";
    g_7101882168.f_8 = 0;
    u64 k0 = Opaque<u64>(6);
    g_7101882168.f_10 = k0;
    DestroyAtExit(DestroyString_710097F080, &g_7101882168);
    g_7101882180 = Obj_7101882180{"UI", 0, 2};
    DestroyAtExit(DestroyString_710097F080, &g_7101882180);
    g_7101882198.f_10 = k0;
    g_7101882198.f_0 = "Kernel";
    g_7101882198.f_8 = 0;
    DestroyAtExit(DestroyString_710097F080, &g_7101882198);
    g_71018821B0.f_0 = ".pak";
    g_71018821B0.f_8 = 0;
    u64 k1 = Opaque<u64>(4);
    g_71018821B0.f_10 = k1;
    DestroyAtExit(DestroyString_710097F080, &g_71018821B0);
    g_71018821C8 = Obj_71018821C8{".pak.patch", 0, 0xA};
    DestroyAtExit(DestroyString_710097F080, &g_71018821C8);
    g_71018821E0 = Obj_71018821E0{"AreaPakManagerCache", 0, 0x13};
    DestroyAtExit(DestroyString_710097F080, &g_71018821E0);
    g_71018821F8.f_10 = k1;
    g_71018821F8.f_0 = ".bin";
    g_71018821F8.f_8 = 0;
    DestroyAtExit(DestroyString_710097F080, &g_71018821F8);
}
