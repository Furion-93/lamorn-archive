// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
bool Fn_71005B2EE4(void*) __asm__("Fn_71005B2EE4");
u64 Fn_7100B7A54C(void*, u32) __asm__("Fn_7100B7A54C");
u64 Fn_7100D631C0(void*) __asm__("Fn_7100D631C0");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void DestroyCInputStream(void*) __asm__("_ZN12CInputStreamD2Ev");
void ConstructCMemoryInStream(void*, u64, u64, u64) __asm__("_ZN15CMemoryInStreamC2EPKhmi");

struct ObjD63000;

u32 GetD63000(ObjD63000* self);

// 0x7100D63000
u32 GetD63000(ObjD63000* self) {
    alignas(16) u8 frame[0x40];
    bool r0 = Fn_71005B2EE4(self);
    u64 m22;
    if (!r0) {
        m22 = 0;
    } else {
        u64 r1 = Fn_7100B7A54C(self, 0);
        u64 r2 = ((u64 (*)(u64))VtableEntry(r1, 0x28))(r1);
        u64 m18;
        if (r2 == 0) {
            m18 = r2;
        } else {
            u64 r3 = ((u64 (*)(u64))VtableEntry(r1, 0x38))(r1);
            u64 t0 = (u64)(s32)(u32)r3;
            u64 r4 = AllocTagged(r2, 2, 1, t0, kAllocTag, G_710139F555);
            ((void (*)(u64, u64, u64, u32, u64))VtableEntry(r1, 0x68))(r1, r4, r2, 0, 0);
            ConstructCMemoryInStream(frame, r4, r2, 1);
            u64 r7 = Fn_7100D631C0(frame);
            DestroyCInputStream(frame);
            if (r4 != 0) {
                HeapFree((void*)r4);  // cold
            }
            m18 = (u64)(u32)r7;
        }
        ((void (*)(u64))VtableEntry(r1, 0x8))(r1);
        m22 = m18;
    }
    return (u32)m22 & 1;
}
