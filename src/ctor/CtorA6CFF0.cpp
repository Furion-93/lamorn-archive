// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kRecord[] __asm__("g_71013C19FC");
extern u8 G_7101875F90[] __asm__("g_7101875F90");
void Fn_7100A6D15C(u64, u64, u32, u32, u64, void*, u64) __asm__("Fn_7100A6D15C");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjA6CFF0;

void Fn_7100A6CFF0(ObjA6CFF0* self) __asm__("Fn_7100A6CFF0");

// 0x7100A6CFF0
void Fn_7100A6CFF0(ObjA6CFF0* self) {
    RawMemset(self, 0, 0x58);
    u64 l0 = 0;
    for (;;) {
        u32 t0 = (u32)l0 & 0xFFu;
        if (t0 == 0xBu) {
            break;
        }
        u64 m25;
        u64 m26;
        if (t0 == 4) {
            u64 v0 = At<u64>(G_7101875F90, 0);  // warm 1
            u64 v1 = At<u64>(G_7101875F90, 0x8);  // warm 1
            if (v1 != 0) {  // warm 1
                ADD_REF_COUNT(v1);  // cold
            }
            u64 r1 = AllocTagged(0x458, kAllocTag, 0);  // warm 1
            Fn_7100A6D15C(r1, 4, 0xFFFFFFFF, 0x35, v0, kRecord, 0x100);  // warm 1
            ((void (*)(u64))VtableEntry(r1, 0x10))(r1);  // warm 1
            ((void (*)(u64))VtableEntry(r1, 0x18))(r1);  // warm 1
            if (v1 != 0) {  // warm 1
                u32 t5 = __atomic_fetch_sub(&At<u32>(v1, 0x8), 1, __ATOMIC_ACQ_REL);  // warm 10
                if ((t5 != 1) == 0) {  // warm 10
                    HeapFree((void*)v1);  // cold
                }
            }
            m25 = (u64)((u64)self + 0x20);  // warm 1
            m26 = r1;  // warm 1
        } else {
            m25 = (u64)self + (l0 << 3);
            m26 = 0;
        }
        At<u64>(m25, 0) = m26;
        l0 = (u64)((u64)l0 + 0x1);
    }
}
