// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ u64 j_; j_; })
#define JUNK_S(n) ({ f32 j_; j_; })
#define JUNK_D(n) ({ f64 j_; j_; })

extern u8 G_710182B458[] __asm__("g_710182B458");
extern ENGINE_API u8 G_710182B460[] __asm__("g_710182B460");
extern u8 G_710182B468[] __asm__("g_710182B468");
extern u8 G_710182B470[] __asm__("g_710182B470") __attribute__((aligned(8)));
extern u8 G_710182B478[] __asm__("g_710182B478") __attribute__((aligned(8)));
extern u8 G_710182B480[] __asm__("g_710182B480") __attribute__((aligned(8)));
extern u8 G_710182B488[] __asm__("g_710182B488") __attribute__((aligned(8)));
u64 HeapImpl_Alloc(u64, void*, u64) __asm__("_ZN8HeapImpl5AllocEmm");
u64 LockedHeap866D0_Alloc(u64, void*, u64) __asm__("_ZN15LockedHeap866D05AllocEmm");
u64 GetCurrentThread() __asm__("_ZN2nn2os16GetCurrentThreadEv");

struct Obj86600;

u64 Get86600(Obj86600* self, u64 a1) __asm__("_Z7FsAllocm");

// 0x7100086600
u64 Get86600(Obj86600* self, u64 a1) {
    u64 v0 = At<u64>(G_710182B478, 0);
    u64 r0 = GetCurrentThread();
    u64 v1 = At<u64>(v0, 0x90);
    void* m3;
    if (v1 != r0) {
        u64 v2 = At<u64>(G_710182B480, 0);  // cold
        u64 r1 = GetCurrentThread();  // cold
        if (At<u64>(v2, 0x90) != r1) {  // cold
            u64 v4 = At<u64>(G_710182B488, 0);  // cold
            u64 r2 = GetCurrentThread();  // cold
            if (At<u64>(v4, 0x90) != r2) {  // cold
                goto tail2;  // cold
            } else {  // cold
                m3 = G_710182B468;  // cold
                goto tail0;  // cold
            }
            tail2:;  // cold
            {
                return LockedHeap866D0_Alloc(At<u64>(G_710182B470, 0), self, a1);  // cold
            }
        } else {  // cold
            m3 = G_710182B460;  // cold
            goto tail0;  // cold
        }
    } else {
        m3 = G_710182B458;
        goto tail0;
    }
    tail0:;
    {
        if ((u64)self <= (1 << 12)) {
            u64 r4 = HeapImpl_Alloc(At<u64>(At<u64>(m3, 0), 0), self, a1);  // warm 1
            if (r4 == 0) {  // warm 1
                goto tail5;
            } else {  // warm 1
                return r4;
            }
        } else {
            goto tail5;
        }
        tail5:;
        {
            return LockedHeap866D0_Alloc(At<u64>(G_710182B470, 0), self, a1);
        }
    }
}
