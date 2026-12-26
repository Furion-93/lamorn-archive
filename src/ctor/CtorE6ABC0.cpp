// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"

extern u8 kAudioSampleVtable[] __asm__("g_71017B5190");
void Fn_71003E85D0(u64) __asm__("Fn_71003E85D0");

struct ObjE6ABC0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void InitE6ABC0(ObjE6ABC0* self);

// 0x7100E6ABC0
void InitE6ABC0(ObjE6ABC0* self) {
    u64 v0 = self->mUnk08;
    self->mUnk00 = kAudioSampleVtable;
    if (v0 != 0) {
        self->mUnk08 = 0;
        Fn_71003E85D0(v0);
        HeapFree((void*)v0);
    }
    HeapFree(self);
}
