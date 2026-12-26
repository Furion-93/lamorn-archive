// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013B6B51[] __asm__("g_71013B6B51");  // "video frame"
u64 FreeList92AEEC_Pop(void*, u64, void*) __asm__("_ZN14FreeList92AEEC3PopEb");
void ConstructMovieChunkEntryE6E160(u64, u64) __asm__("_ZN21MovieChunkEntryE6E160C1EPv");

struct ObjE6E68C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
};

u64 InitE6E68C(ObjE6E68C* self, u64 a1);

// 0x7100E6E68C
u64 InitE6E68C(ObjE6E68C* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    u64 r0 = FreeList92AEEC_Pop((u8*)self + 0x8, a1, G_71013B6B51);
    u64 m26;
    if (r0 == 0) {
        m26 = 0;
    } else {
        u64 v0 = self->mUnk10;
        u64 t2 = ((r0 + v0) - 0xB8ull) & 0xFFFFFFFFFFFFFFF8ull;
        ConstructMovieChunkEntryE6E160(t2, r0);
        u64 v1 = self->mUnk30;
        u64 v3 = (u64)VtableEntry(v1, 0x10);
        new ((frame + 0x8)) Result(((Result (*)(u64))v3)(v1));
        u64 v4 = At<u64>(frame, 0x8);
        At<u64>(frame, 0x8) = 0;
        u64 v5 = At<u64>((void*)t2, 0x98);
        if (v5 != v4) {
            At<u64>((void*)t2, 0x98) = v4;
            if (v5 != 0) {
                u64 v7 = (u64)VtableEntry(v5, 0x8);
                ((void (*)(u64))v7)(v5);
                u64 v8 = At<u64>(frame, 0x8);
                if (v8 != 0) {
                    At<u64>(frame, 0x8) = 0;
                    ((void (*)(u64))(At<u64>(At<u8*>((void*)v8, 0), 0x8)))(v8);
                }
            }
        }
        u64 v11 = At<u64>((void*)t2, 0x98);
        ((void (*)(u64, u64))(At<u64>(At<u8*>((void*)v11, 0), 0x10)))(v11, t2);
        m26 = t2;
    }
    return m26;
}
