// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100F69550[] __asm__("g_7100F69550");
u32 Fn_710067D6F0(u64, void*) __asm__("Fn_710067D6F0");
u64 Fn_7100A9B4D4(u64, s32) __asm__("Fn_7100A9B4D4");
u64 CastEntity711B54(s32) __asm__("_Z16CastEntity711B54P10EntityBase");
u64 Crc32String304C98(u64) __asm__("_Z17Crc32String304C98PKc");
u32 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct ObjF69188 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
};

void Fn_7100F69188(ObjF69188* self, u8* a1) __asm__("Fn_7100F69188");

// 0x7100F69188
[[gnu::cold]] void Fn_7100F69188(ObjF69188* self, u8* a1) {
    alignas(4) u8 loc20b[0x4];
    alignas(4) u8 loc20[0xC];
    alignas(8) u8 loc0[0x20];  // warm 100
    if ((s64)(self->mUnk38) != 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((s64)(self->mUnk38), 0), 0x10)))((s64)(self->mUnk38));
    }
    u64 r2 = CastEntity711B54((u64)(FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)self->mUnk40)));
    At<u32>(loc20b, 0x0) = (u32)(Crc32String304C98(At<u64>((u8*)self->mUnk30, 0x110)));
    u32 r4 = Fn_710067D6F0(r2, loc20b);
    u64 r5 = Fn_7100A9B4D4(r2, (u64)(r4 & 0xFFu));
    if (r5 != 0) {
        At<u64>(loc0, 0x10) = 0;
        At<void*>(loc0, 0) = self;
        At<void*>(loc0, 0x8) = G_7100F69550;
        At<u64>(loc0, 0x18) = 0;
        new (loc20) Result(((Result (*)(s64, void*))(u64)(Opaque((u64)VtableEntry(r5, 0x90))))(r5, loc0));
        u64 v8 = At<u64>(loc20, 0);  // cold
        At<u64>(loc20, 0) = 0;
        u64 v9 = self->mUnk38;
        if (v9 != v8) {
            self->mUnk38 = v8;  // warm 1
            if (v9 != 0) {  // warm 1
                ((void (*)(u64))(At<u64>(At<u8*>(v9, 0), 0x8)))(v9);
                u64 v12 = At<u64>(loc20, 0);  // cold
                if (v12 != 0) {
                    At<s64>(loc20, 0) = 0;  // cold
                    ((u64 (*)(u64))(At<u64>(At<u8*>(v12, 0), 0x8)))(v12);  // cold
                }
            }
        }
    }
}
