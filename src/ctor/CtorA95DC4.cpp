// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71009B35F4[] __asm__("g_71009B35F4");
extern u8 G_7100D18AC4[] __asm__("g_7100D18AC4");
extern u8 G_7100D18CF8[] __asm__("g_7100D18CF8");
Result ListenForScript(u64, void*) __asm__("Fn_71003E6A4C");
Result Fn_7100619D7C(u64, void*) __asm__("Fn_7100619D7C");
u64 Fn_71007BF910(u64, u64, void*) __asm__("Fn_71007BF910");
u64 Fn_7100A95EF0(u64, u64) __asm__("Fn_7100A95EF0");
u64 FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");

struct ObjA95DC4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

u64 InitA95DC4(ObjA95DC4* self, u64 a1);

// 0x7100A95DC4
u64 InitA95DC4(ObjA95DC4* self, u64 a1) {
    alignas(8) u8 loc8[0x20];
    alignas(8) u8 loc28[0x8];
    u64 r0 = FindEntity4EA0D0(self->mUnk20, a1);
    if (r0 != 0) {
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_7100D18AC4;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        new (loc28) Result(ListenForScript(r0, loc8));
        u64 v1 = At<u64>(loc28, 0);
        At<u64>(loc28, 0) = 0;
        u64 v2 = self->mUnk38;
        if (v2 != v1) {
            self->mUnk38 = v1;  // cold
            if (v2 != 0) {  // cold
                ((void (*)(u64))VtableEntry(v2, 0x8))(v2);  // cold
                u64 v5 = At<u64>(loc28, 0);  // cold
                if (v5 != 0) {  // cold
                    At<u64>(loc28, 0) = 0;  // cold
                    ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // cold
                }
            }
        }
    }
    u64 r4 = Fn_7100A95EF0(self->mUnk20, a1);
    u64 m17;
    if (r4 == 0) {
        m17 = r4;
    } else {
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_7100D18CF8;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        new (loc28) Result(Fn_7100619D7C(r4, loc8));
        u64 v9 = At<u64>(loc28, 0);
        At<u64>(loc28, 0) = 0;
        u64 v10 = self->mUnk40;
        if (v10 != v9) {
            self->mUnk40 = v9;  // cold
            if (v10 != 0) {  // cold
                ((void (*)(u64))VtableEntry(v10, 0x8))(v10);  // cold
                u64 v13 = At<u64>(loc28, 0);  // cold
                if (v13 != 0) {  // cold
                    At<u64>(loc28, 0) = 0;  // cold
                    ((void (*)(u64))VtableEntry(v13, 0x8))(v13);  // cold
                }
            }
        }
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_71009B35F4;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        u64 r8 = Fn_71007BF910(r4, 0xE0D513E3, loc8);
        m17 = r8;
    }
    return m17;
}
