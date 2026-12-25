// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "util/Opaque.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019F6754 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019F6768 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019F677C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019F67A0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019F674C;  // 0x71019F674C
extern Obj_71019F6754 g_71019F6754;  // 0x71019F6754
extern Obj_71019F6768 g_71019F6768;  // 0x71019F6768
extern Obj_71019F677C g_71019F677C;  // 0x71019F677C
extern Guid g_71019F6790;  // 0x71019F6790
extern Obj_71019F67A0 g_71019F67A0;  // 0x71019F67A0
extern Guid g_71019F67B8;  // 0x71019F67B8
extern u32 g_71019F6710;  // 0x71019F6710
extern u32 g_71019F6714;  // 0x71019F6714
extern u32 g_71019F6718;  // 0x71019F6718
extern u32 g_71019F671C;  // 0x71019F671C
extern u32 g_71019F6720;  // 0x71019F6720
extern u32 g_71019F6724;  // 0x71019F6724
extern u32 g_71019F6728;  // 0x71019F6728
extern u32 g_71019F672C;  // 0x71019F672C
extern u32 g_71019F6730;  // 0x71019F6730
extern u32 g_71019F6734;  // 0x71019F6734
extern u32 g_71019F6738;  // 0x71019F6738
extern u32 g_71019F673C;  // 0x71019F673C
extern u32 g_71019F6740;  // 0x71019F6740
extern u32 g_71019F6744;  // 0x71019F6744
extern u32 g_71019F6748;  // 0x71019F6748
extern u32 g_71019F67C8;  // 0x71019F67C8
extern u32 g_71019F83EC;  // 0x71019F83EC
extern u32 g_71019F83F0;  // 0x71019F83F0
extern u32 g_71019F83F4;  // 0x71019F83F4
extern u32 g_71019F83F8;  // 0x71019F83F8
extern f32 g_71019F83FC;  // 0x71019F83FC
extern f32 g_71019F8400;  // 0x71019F8400
extern u32 g_71019F8404;  // 0x71019F8404
extern u32 g_71019F8408;  // 0x71019F8408
extern u32 g_71019F840C;  // 0x71019F840C
extern u32 g_71019F8410;  // 0x71019F8410

void Init_0122F200() {  // 0x710122F200
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    g_71019F6710 = 0;
    g_71019F6714 = 0x54484B41;
    g_71019F6718 = 0x434F4D50;
    g_71019F671C = 0x54454D50;
    g_71019F6720 = 0;
    g_71019F6724 = 0x41435456;
    g_71019F6728 = 0x49435456;
    g_71019F672C = 0;
    g_71019F6730 = 0x41435456;
    g_71019F6734 = 0x49435456;
    g_71019F6738 = 0x5844454C;
    g_71019F673C = 0x4C414354;
    g_71019F6740 = 0x54414354;
    g_71019F6744 = 0x41434D50;
    g_71019F6748 = 0x49434D50;
    g_71019F674C = 0xFFFFFFFFFFFFFFFF;
    g_71019F6754.f_0 = 0xF1735348;
    g_71019F6754.f_4 = 0;
    g_71019F6754.f_C = 0;
    g_71019F6768.f_0 = 0x8E3F9FA5;
    g_71019F6768.f_4 = 0;
    g_71019F6768.f_C = 0;
    g_71019F677C.f_0 = 0x12D934F4;
    g_71019F677C.f_4 = 0;
    g_71019F677C.f_C = 0;
    g_71019F6790 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", len);
    g_71019F67A0.f_0 = 0x69D08E75;
    g_71019F67A0.f_4 = 0;
    g_71019F67A0.f_C = 0;
    g_71019F67B8 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", len);
    g_71019F67C8 = 0;
    g_71019F83EC = 0xF8396F04;
    g_71019F83F0 = 0xA9D2696E;
    g_71019F83F4 = 0x6D9231FD;
    g_71019F83F8 = 0x4F2076D;
    g_71019F83FC = 0.00048662186600267887f;
    g_71019F8400 = -4.810056209564209f;
    g_71019F8404 = 0x6E4CFB61;
    g_71019F8408 = 0x7DDD0FDE;
    g_71019F840C = 0x766BD0B6;
    g_71019F8410 = 0x801712F1;
}
