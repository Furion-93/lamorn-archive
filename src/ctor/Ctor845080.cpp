// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void OptionalRecordBuilder_Begin(void*, void*) __asm__("_ZN21OptionalRecordBuilder5BeginERKN6optrec5Vec3fE");

struct Obj845080;

void Init845080(Obj845080* self);

// 0x7100845080
void Init845080(Obj845080* self) {
    alignas(4) u8 loc4[0xC];
    At<u32>(loc4, 0x8) = FloatBits(2.0f);
    At<u64>(loc4, 0) = FloatPair(-1.0f, -1.0f);
    OptionalRecordBuilder_Begin(self, loc4);
    At<u64>(loc4, 0) = FloatPair(0.0f, -1.0f);
    At<u32>(loc4, 0x8) = FloatBits(3.0f);
    OptionalRecordBuilder_Begin(self, loc4);
    At<u32>(loc4, 0x8) = FloatBits(2.0f);
    At<u64>(loc4, 0) = FloatPair(1.0f, -1.0f);
    OptionalRecordBuilder_Begin(self, loc4);
    At<u64>(loc4, 0) = FloatBits(-1.0f);
    At<u32>(loc4, 0x8) = FloatBits(1.0f);
    OptionalRecordBuilder_Begin(self, loc4);
    At<u64>(loc4, 0) = 0;
    At<u32>(loc4, 0x8) = 0;
    OptionalRecordBuilder_Begin(self, loc4);
    At<u64>(loc4, 0) = FloatBits(1.0f);
    At<u32>(loc4, 0x8) = FloatBits(1.0f);
    OptionalRecordBuilder_Begin(self, loc4);
    At<u32>(loc4, 0x8) = FloatBits(3.0f);
    At<u64>(loc4, 0) = FloatPair(-1.0f, 1.0f);
    OptionalRecordBuilder_Begin(self, loc4);
    At<u32>(loc4, 0x8) = FloatBits(2.0f);
    At<u64>(loc4, 0) = FloatPair(0.0f, 1.0f);
    OptionalRecordBuilder_Begin(self, loc4);
    At<u32>(loc4, 0x8) = FloatBits(3.0f);
    At<u64>(loc4, 0) = FloatPair(1.0f, 1.0f);
    OptionalRecordBuilder_Begin(self, loc4);
}
