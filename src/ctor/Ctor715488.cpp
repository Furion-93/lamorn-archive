// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

void Fn_710006221C(u64, void*, u64, void*) __asm__("Fn_710006221C") NOCAPTURE;
Result Fn_710066DA68(void*) __asm__("Fn_710066DA68") NOCAPTURE;
void Init7155B0(u64, void*, u64) __asm__("_Z10Init7155B0P9Obj7155B0mPh");

struct Obj715488 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
};

void Init715488(Obj715488* self, u8* a1, u32 a2);

// 0x7100715488
void Init715488(Obj715488* self, u8* a1, u32 a2) {
    alignas(16) u8 frame[0xA0];
    if (!((((u32)a2 >> 31) & 1) != 0)) {
        u64 v0 = self->mUnk30;
        if (!((s32)At<u32>(v0, 0x18) <= (s32)(u32)a2)) {
            u8* v2 = (u8*)self->mUnk10;  // count 400
            u64 v3 = At<u64>(v0, 0x20);  // count 400
            At<void*>(frame, 0x80) = self;  // count 400
            At<void*>(frame, 0x88) = (u8*)a1 + 0x38;  // count 400
            At<u64>(frame, 0x98) = 0;  // count 400
            At<void*>(frame, 0x70) = a1;  // count 400
            At<void*>(frame, 0x78) = v2 + 0x40;  // count 400
            At<u32>(frame, 0x90) = 0x3E9B1A89;  // count 400
            new (frame + 0x8) Result(Fn_710066DA68(frame + 0x70));  // count 400
            if (At<u64>(frame, 0x8) != At<u64>(frame, 0x10)) {  // count 400
                u64 t0 = v3 + (u64)(u32)a2 * (u64)(u32)0x18u;
                for (;;) {
                    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, At<u32>(frame, 0x68));
                    if (ent0) {
                        u64 v10 = At<u64>((u64)ent0, 0x20);
                        if (v10 != 0) {
                            if (At<u32>(v10, 0xF8) != 0) {
                                u64 v13 = At<u64>(At<u64>(v10, 0x120), 0);
                                if (v13 != 0) {
                                    u64 r1 = ((u64 (*)(u64))VtableEntry(v13, 0x110))(v13);
                                    if (r1 != 0) {
                                        Init7155B0(r1, a1, t0);
                                    }
                                }
                            }
                        }
                    }
                    Fn_710006221C(At<u64>(frame, 0x18), frame + 0x8, At<u64>(frame, 0x10), frame + 0x20);
                    if (At<u64>(frame, 0x8) != At<u64>(frame, 0x10)) {
                        continue;
                    }
                    break;
                }
            }
        }
    }
}
