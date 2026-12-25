// Generated-by-hand initializer (see tools): stores a constant block into globals at fixed addresses.
#include "types.h"
#include "util/Guid.h"

static inline u64 GuidWord(const Guid& g, int i) {
    u64 w[2];
    __builtin_memcpy(w, &g, 16);
    return w[i];
}

extern f32 g_71019C33F8;  // 0x71019C33F8
extern f32 g_71019C33FC;  // 0x71019C33FC
extern u32 g_71019C3400;  // 0x71019C3400
extern u32 g_71019C3404;  // 0x71019C3404
extern u32 g_71019C3408;  // 0x71019C3408
extern u32 g_71019C340C;  // 0x71019C340C
extern u32 g_71019C3410;  // 0x71019C3410
extern u32 g_71019C3414;  // 0x71019C3414
extern u32 g_71019C3418;  // 0x71019C3418
extern u32 g_71019C341C;  // 0x71019C341C
extern u32 g_71019C3420;  // 0x71019C3420
extern u32 g_71019C3424;  // 0x71019C3424
extern u32 g_71019C3428;  // 0x71019C3428
extern u32 g_71019C342C;  // 0x71019C342C
extern u32 g_71019C3430;  // 0x71019C3430
extern u32 g_71019C3434;  // 0x71019C3434
extern u32 g_71019C3438;  // 0x71019C3438

// a hash and four words, copied from one constant
struct Hash20 {
    u32 mWords[5];
};
extern const Hash20 g_71013CB294;  // 0x71013CB294: 0x1344B4AA, 0, 0, 0, 0
extern Hash20 g_71019C343C;  // 0x71019C343C
extern Hash20 g_71019C3450;  // 0x71019C3450
extern Hash20 g_71019C3464;  // 0x71019C3464
extern Hash20 g_71019C3478;  // 0x71019C3478
extern Hash20 g_71019C348C;  // 0x71019C348C
extern Hash20 g_71019C34A0;  // 0x71019C34A0
extern Hash20 g_71019C34B4;  // 0x71019C34B4

void Init_011DCEC0() {  // 0x71011DCEC0
    g_71019C33F8 = 0.1745329201221466f;
    g_71019C33FC = 0.0872664600610733f;
    g_71019C3400 = 0;
    g_71019C3404 = 0x54484b41;
    g_71019C3408 = 0x434f4d50;
    g_71019C340C = 0x54454d50;
    g_71019C3410 = 0;
    g_71019C3414 = 0x41435456;
    g_71019C3418 = 0x49435456;
    g_71019C341C = 0;
    g_71019C3420 = 0x41435456;
    g_71019C3424 = 0x49435456;
    g_71019C3428 = 0x5844454c;
    g_71019C342C = 0x4c414354;
    g_71019C3430 = 0x54414354;
    g_71019C3434 = 0x41434d50;
    g_71019C3438 = 0x49434d50;
    g_71019C343C = g_71013CB294;
    g_71019C3450 = g_71013CB294;
    g_71019C3464 = g_71013CB294;
    g_71019C3478 = g_71013CB294;
    g_71019C348C = g_71013CB294;
    g_71019C34A0 = g_71013CB294;
    g_71019C34B4 = g_71013CB294;
}
