// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101773788[] __asm__("g_7101773788");
void CloseFile(u64) __asm__("_ZN2nn2fs9CloseFileENS0_10FileHandleE");

struct ObjD3CBE8 {
    void* mVtable;  // 0x00
    u8 mPad08[0xF8];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x8];
    u64 mUnk110;  // 0x110
    u32 mUnk118;  // 0x118
};

void InitD3CBE8(ObjD3CBE8* self);

// 0x7100D3CBE8
void InitD3CBE8(ObjD3CBE8* self) {
    if (self->mUnk118 == 0) {
        CloseFile(self->mUnk110 & 0xFFFFFFFFFFFFFFF8ull);
        self->mUnk118 = 1;
    }
    u64 v2 = self->mUnk100;
    if (v2 != 0) {
        u32 t1 = __atomic_fetch_sub(&At<u32>(v2, 0x8), 1, __ATOMIC_ACQ_REL);  // warm 1
        if ((t1 != 1) == 0) {  // warm 1
            u8* v3 = (u8*)self->mUnk100;  // warm 1
            if (v3 != 0) {  // warm 1
                HeapFree(v3);  // warm 1
            }
        }
    }
    self->mVtable = Vtable_7101773788;
    HeapFreeSel(self);  // inline HeapFreeSel
}
