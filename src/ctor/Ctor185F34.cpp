// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// Returns self (x0 = x19 before ret): declared void before, which broke the callers that use the result
// (hybrid crash in TaggedByteBuffer::Reserve from NodePool31F8EC::Add).
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100186000(void*, u64, void*) __asm__("Fn_7100186000");

struct Obj185F34;

struct Arg2_185F34 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Obj185F34* Fn_7100185F34(Obj185F34* self, u64 a1, Arg2_185F34* a2) __asm__("Fn_7100185F34");

// 0x7100185F34
Obj185F34* Fn_7100185F34(Obj185F34* self, u64 a1, Arg2_185F34* a2) {
    alignas(8) u8 loc8[0x51];
    u64 v0 = a2->mUnk00;
    u64 v1 = a2->mUnk08;
    At<u64>(loc8, 0) = v0;
    At<u64>(loc8, 0x8) = v1;
    __atomic_add_fetch(&At<u32>(v1, 0x8), 1, __ATOMIC_ACQ_REL);
    At<u8>(loc8, 0x30) = 0;
    At<u8>(loc8, 0x50) = 0;
    Fn_7100186000(self, a1, loc8);
    if (At<u8>(loc8, 0x50) != 0) {
        u32 m3 = __atomic_sub_fetch(&At<u32>(At<u64>(loc8, 0x40), 0x8), 1, __ATOMIC_ACQ_REL);  // cold
        if ((s32)m3 <= 0) {  // cold
            u64 v4 = At<u64>(loc8, 0x40);  // cold
            ((void (*)(u64))VtableEntry(v4, 0x8))(v4);  // cold
        }
    }
    u32 m17 = __atomic_sub_fetch(&At<u32>(At<u64>(loc8, 0x8), 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m17 <= 0) {
        u64 v8 = At<u64>(loc8, 0x8);  // warm 1
        ((void (*)(u64))VtableEntry(v8, 0x8))(v8);  // warm 1
    }
    return self;
}
