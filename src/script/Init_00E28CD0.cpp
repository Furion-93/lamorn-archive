// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018748B0 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018748C8 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018748E0 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018748F8 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    const void* f_18;
    u64 f_20;
    u64 f_28;
    const void* f_30;
    u64 f_38;
    u64 f_40;
    const void* f_48;
    u64 f_50;
    u64 f_58;
    const void* f_60;
    u64 f_68;
    u64 f_70;
    const void* f_78;
    u64 f_80;
    u64 f_88;
};

extern u8 g_71013BF992;
extern Obj_71018748B0 g_71018748B0;  // 0x71018748B0
extern Obj_71018748C8 g_71018748C8;  // 0x71018748C8
extern Obj_71018748E0 g_71018748E0;  // 0x71018748E0
extern Obj_71018748F8 g_71018748F8;  // 0x71018748F8
void Destroy_7100D4097C(void*) __asm__("fn_7100D4097C");
void Destroy_7100E28A20(void*) __asm__("fn_7100E28A20");

void Init_00E28CD0() {  // 0x7100E28CD0
    g_71018748B0 = Obj_71018748B0{u"<ERROR>", 0, 7};
    DestroyAtExit(Destroy_7100D4097C, &g_71018748B0);
    g_71018748C8 = Obj_71018748C8{&g_71013BF992, 0, 0};
    DestroyAtExit(Destroy_7100D4097C, &g_71018748C8);
    g_71018748E0 = Obj_71018748E0{u"__________", 0, 0xA};
    DestroyAtExit(Destroy_7100D4097C, &g_71018748E0);
    g_71018748F8 = Obj_71018748F8{u"{0}", 0, 3, u"{1}", 0, 3, u"{2}", 0, 3, u"{3}", 0, 3, u"{4}", 0, 3, u"{5}", 0, 3};
    DestroyAtExit(Destroy_7100E28A20, nullptr);
}
