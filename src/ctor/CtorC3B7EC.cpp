// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100C3B908[] __asm__("g_7100C3B908");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017B7638[] __asm__("g_71017B7638");
void RemoveRegistryEntry(void*, void*) __asm__("Fn_71001C2404");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC3B7EC {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
};

u64 InitC3B7EC(ObjC3B7EC* self, u8* a1);

// 0x7100C3B7EC
u64 InitC3B7EC(ObjC3B7EC* self, u8* a1) {
    u8* early0 = (u8*)self + 0x40;
    RemoveRegistryEntry(At<u8*>(self->mUnk20, 0x90) + 0x1C0, early0);
    u64 v2 = self->mUnk48;
    if (v2 != 0) {
        u32 t1 = (self->mUnk1C & 0xF8u) == 0xD8u;
        ((void (*)(u64, void*, u64))VtableEntry(v2, 0x10))(v2, early0, (u64)t1);
    }
    u64 t2 = (u64)(a1) + 0x6F0260ull;
    u64 v6 = At<u64>(t2, 0);
    u64 t3 = v6 + 0x1080ull;
    u64 r2 = AllocTagged(0x40, kAllocTag, 0);
    At<void*>(r2, 0) = Vtable_71017B7638;
    At<u64>(r2, 0x8) = 0;
    At<u64>(r2, 0x10) = 0;
    At<void*>(r2, 0x18) = self;
    At<void*>(r2, 0x20) = G_7100C3B908;
    At<u64>(r2, 0x28) = 0;
    At<u64>(r2, 0x30) = 0;
    At<u64>(r2, 0x38) = t3;
    u64 v7 = At<u64>(v6, 0x1088);
    At<u64>(r2, 0x8) = v7;
    At<u64>(r2, 0x10) = 0;
    if (v7 != 0) {
        At<u64>(v7, 0x10) = r2;
    }
    At<void*>(v6, 0x1090) = At<u8*>(v6, 0x1090) + 0x1;
    if (At<u64>(v6, 0x1080) == 0) {
        At<u64>(t3, 0) = r2;  // cold
    }
    if (At<u64>(v6, 0x1088) == v7) {
        At<u64>(v6, 0x1088) = r2;
    }
    u64 v11 = self->mUnk80;
    if (v11 != r2) {
        self->mUnk80 = r2;  // warm 1
        if (v11 == 0) {  // warm 1
            return r2;  // warm 1
        }
        u64 v13 = At<u64>(At<u64>(v11, 0), 0x8);  // warm 1
        return ((u64 (*)(u64, u64))v13)(v11, v13);  // warm 1
    }
    return r2;
}
