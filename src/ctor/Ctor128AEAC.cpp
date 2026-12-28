// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

bool EntryContains(void*, u64, void*) __asm__("Fn_71000F43E0");
Floats3f ClosestOnEntry(void*, u64, void*) __asm__("Fn_7100365000");
u64 RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj128AEAC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x2C];
    u64 mUnk70;  // 0x70
};

struct Ret128AEAC {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

struct Arg1_128AEAC {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

Ret128AEAC Fn_710128AEAC(Obj128AEAC* self, Arg1_128AEAC* a1, f32 f0) __asm__("Fn_710128AEAC");

// 0x710128AEAC
[[gnu::cold]] Ret128AEAC Fn_710128AEAC(Obj128AEAC* self, Arg1_128AEAC* a1, f32 f0) {
    struct Item {
        u64 mShape;
        u64 mUnk08;
    };
    alignas(8) u8 frame[0x48];
    Ret128AEAC ret;
    u64 from = At<u64>(self->mUnk20, 0x38);
    RawMemcpy(frame, from, 0x30);
    u32 last = At<u32>(from, 0x38);
    ret.mUnk0C = 0;
    u64 middle = At<u64>(from, 0x30);
    At<u64>(frame, 0x3C) = 0;
    At<u32>(frame, 0x44) = 0;
    At<u32>(frame, 0x38) = last;
    s64 count = (s32)self->mUnk40;
    At<u64>(frame, 0x30) = middle;
    f32 best = f0 * f0;
    u32 found = 0;
    Item* it = (Item*)self->mUnk70;
    for (Item* end = it + count; it != end; ++it) {
        if (EntryContains(a1, it->mShape, frame)) {
            At<u64>(&ret, 0) = At<u64>(a1, 0);
            At<u32>(&ret, 8) = At<u32>(a1, 8);
            if (!found)
                ret.mUnk0C = 1;
            break;
        }
        Floats3f at = ClosestOnEntry(a1, it->mShape, frame);
        f32 dx = at.f0 - At<f32>(a1, 0);
        f32 dy = at.f1 - At<f32>(a1, 4);
        f32 dz = at.f2 - At<f32>(a1, 8);
        f32 distance = dx * dx + dy * dy + dz * dz;
        if (distance < best) {
            volatile f32* out = (volatile f32*)&ret;  // three separate stores, not a pair
            out[0] = at.f0;
            out[1] = at.f1;
            out[2] = at.f2;
            if (found == 0)
                ret.mUnk0C = 1;
            found = 1;
            best = distance;
        }
    }
    return ret;
}
