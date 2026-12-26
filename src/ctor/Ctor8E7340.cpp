// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Floats4f Fn_7100128C90(void*, void*) __asm__("Fn_7100128C90");
Result Finish(void*, u32) __asm__("Fn_710015A42C");
void ConstructBlock29AE18(void*) __asm__("_ZN11Block29AE18C1Ev");
void Free(u64) __asm__("_Z4FreePv");
void OptionalRecordBuilder_Begin(void*, void*) __asm__("_ZN21OptionalRecordBuilder5BeginERKN6optrec5Vec3fE");

struct Obj8E7340;

void Init8E7340(Obj8E7340* self);

// 0x71008E7340
void Init8E7340(Obj8E7340* self) {
    alignas(16) u8 frame[0x180];
    ConstructBlock29AE18((frame + 0x68));
    At<u32>(frame, 0x8) = 0;
    At<u64>(frame, 0) = FloatPair(-1.0f, 1.0f);
    OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0));
    At<u32>(frame, 0x8) = 0;
    At<u64>(frame, 0) = FloatPair(-1.0f, -1.0f);
    OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0));
    At<u32>(frame, 0x8) = 0;
    At<u64>(frame, 0) = FloatPair(1.0f, 1.0f);
    OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0));
    At<u32>(frame, 0x8) = 0;
    At<u64>(frame, 0) = FloatPair(1.0f, -1.0f);
    OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0));
    new ((frame + 0)) Result(Finish((frame + 0x68), 0));
    Floats4f r6 = Fn_7100128C90((u8*)self + 0x2F0, (frame + 0));
    if (((u32)At<u8>(frame, 0x60)) != 0) {
        if (!((s32)At<u32>(frame, 0) < (s32)1)) {
            f32 l0 = r6.f0;
            f32 l1 = r6.f1;
            f32 l2 = r6.f2;
            f32 l3 = r6.f3;
            u64 l4 = (u64)(frame + 0x8);
            u64 l5 = 0;
            u64 l6 = 0;
            u64 l7 = (u64)(frame + 0x8);
            for (;;) {
                Floats4f r7 = ((Floats4f (*)(u64))At<u64>(At<u8*>(frame, 0x8), 0))((u64)(frame + 0x8));
                u64 v4 = (u64)(s32)At<u32>(frame, 0);
                if ((s64)(u64)((u8*)l6 + 0x1) < (s64)v4) {
                    l0 = r7.f0;
                    l1 = r7.f1;
                    l2 = r7.f2;
                    l3 = r7.f3;
                    l4 = l7 + 0x28;
                    l5 = 0;
                    l6 = l6 + 0x1;
                    l7 = l7 + 0x28;
                    continue;
                }
                break;
            }
        }
    }
    Free(At<u64>(frame, 0x160));
    Free(At<u64>(frame, 0x78));
}
