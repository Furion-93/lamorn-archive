// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

void Fn_7100ABFFD4(void*, u64) __asm__("Fn_7100ABFFD4");

struct ObjABFCFC {
    u64 mUnk00;  // 0x00
};

void Fn_7100ABFCFC(ObjABFCFC* self, f32 f0) __asm__("Fn_7100ABFCFC");

// 0x7100ABFCFC
void Fn_7100ABFCFC(ObjABFCFC* self, f32 f0) {
    u64 v0 = self->mUnk00;
    if (v0 != 0) {
        u64 l2 = v0;
        for (;;) {
            Fn_7100ABFFD4(self, l2);
            HeapFreeSel((void*)l2);  // inline HeapFreeSel
            u64 v7 = self->mUnk00;
            if (v7 == 0) {
                break;
            }
            l2 = v7;
        }
    }
}
