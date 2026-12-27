// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u32 LookupName632F00(u64, void*, u64) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");
Result NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
u64 ResolveTargetDF31EC16(u64, u64) __asm__("_Z21ResolveTargetDF31EC16P11ObjectTablej");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj822320 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

struct Ret822320 {
    u8 mPad0[0x18];
};

Ret822320 Get822320(Obj822320* self, u64 a1);

// 0x7100822320
Ret822320 Get822320(Obj822320* self, u64 a1) {
    Ret822320 ret;
    u64 r0 = ResolveTargetDF31EC16(Opaque(a1), (u64)At<u32>(self->mUnk20, 0x18));
    if (r0 == 0) {
        RawMemcpy(&ret, At<u64>(self->mUnk20, 0x38), 0x30);
        return ret;
    }
    u32 r2 = LookupName632F00(r0, ((u8*)self->mUnk30) + 0x248, 3);
    new (&ret) Result(NodeMatrixA7714(r0, (u64)r2));
    return ret;
}
