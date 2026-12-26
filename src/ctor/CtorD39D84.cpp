// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101772F58[] __asm__("g_7101772F58");
extern u8 gDefaultFsPath[] __asm__("g_7101773460");
extern u8 gFsPaths[] __asm__("g_710182A838");
void Fn_71002FCD60(void*, u64, u32, u64, u64) __asm__("Fn_71002FCD60");
void Fn_71002FCF50(void*, u64, u32) __asm__("Fn_71002FCF50");

struct ObjD39D84 {
    void* mVtable;  // 0x00
    u8 mPad08[0x10];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

void InitD39D84(ObjD39D84* self);

// 0x7100D39D84
void InitD39D84(ObjD39D84* self) {
    self->mVtable = Vtable_7101772F58;
    u64 v0 = self->mUnk28;
    if (!((u64)(v0 + 1) == 0)) {
        u64 t0 = v0 >> 32;
        u64 t1 = (u64)(((u32)t0 < 6) ? t0 : 0xFFFFFFFFull);
        u64 t2 = (u64)gFsPaths + (u64)(u32)t1 * (u64)(u32)0x1B0u;
        u8* t3 = (u8*)((u64)(((u32)t0 < 6) ? t2 : (u64)gDefaultFsPath));
        if (((u32)At<u8>(t3, 0x1A8)) == 0) {
            Fn_71002FCF50((u8*)self + 0x28, 6, 0);  // cold
        } else {
            Fn_71002FCD60((u8*)self + 0x28, 6, 0, 0, 0);
        }
    }
    u8* v2 = (u8*)self->mUnk18;
    if (v2 != 0) {
        u32 t4 = __atomic_fetch_sub(&At<u32>(v2, 0x8), 1, __ATOMIC_ACQ_REL);  // warm 1
        if ((t4 != 1) == 0) {  // warm 1
            u8* v3 = (u8*)self->mUnk18;  // warm 1
            if (v3 != 0) {  // warm 1
                HeapFree(v3);  // warm 1
            }
        }
    }
    HeapFree(self);
}
