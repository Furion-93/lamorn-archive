// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 Vtable_71017B7760[] __asm__("g_71017B7760");
f32 Fn_71002E49F4(void*) __asm__("Fn_71002E49F4");
void Fn_7100B4FBB8(u64, u64) __asm__("Fn_7100B4FBB8");

struct ObjB4FAD4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x40];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x58];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x10];
    u32 mUnkC0;  // 0xC0
};

u64 InitB4FAD4(ObjB4FAD4* self, f32 f0);

// 0x7100B4FAD4
u64 InitB4FAD4(ObjB4FAD4* self, f32 f0) {  // hot 100000
    self->mVtable = Vtable_71017B7760;
    u8* queue = (u8*)self + 0x88;
    while (self->mUnkC0 != 0) {  // cold
        Fn_71002E49F4(queue);  // cold
    }
    u8* l4 = (u8*)self + 0xA8;
    u8* l3;
    while ((l3 = At<u8*>(l4, 0)) != nullptr) {  // count 1
        Fn_7100B4FBB8((u64)l4, (u64)l3);  // count 1
        HeapFreeSel((void*)l3);  // inline HeapFreeSel  // count 1
    }
    u8* v10 = (u8*)(self->mUnk48);  // count 50000
    u8* m39;  // count 50000
    if ((u64)v10 == 0) {  // count 50000
        m39 = v10;
    } else {
        u8* r3 = (u8*)(((u64 (*)(u64, void*))VtableEntry(v10, 0x8))((u64)v10, (u8*)self + 0x40));  // count 50000
        m39 = r3;  // count 50000
    }
    self->mUnk48 = 0;  // count 50000
    return (u64)m39;  // count 50000
}
