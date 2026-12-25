// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Returns self (x0 = x19 before ret): declared void before, which broke the callers that use the result
// (hybrid crash in TaggedByteBuffer::Reserve from NodePool31F8EC::Add).
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100186000(void*, u64, void*) __asm__("Fn_7100186000");

struct Obj185F34 {
    u8 mData[1];
};

Obj185F34* Fn_7100185F34(Obj185F34* self, u64 a1, u8* a2) __asm__("Fn_7100185F34");

// 0x7100185F34
Obj185F34* Fn_7100185F34(Obj185F34* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x51];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>(a2, 0x8);
    At<u64>(loc8, 0x0) = v0;
    At<u64>(loc8, 0x8) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u8>(loc8, 0x30) = 0x0;
    At<u8>(loc8, 0x50) = 0x0;
    Fn_7100186000(self, a1, (loc8 + 0x0));
    u32 v2 = (u32)At<u8>(loc8, 0x50);
    if (v2 != 0) {
        u64 v3 = At<u64>(loc8, 0x40);  // cold
        u32 m3;  // cold
        u32 t5 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m3 = t5;  // cold
        if (!((s32)m3 > (s32)0x0u)) {  // cold
            u64 v4 = At<u64>(loc8, 0x40);  // cold
            u64 v5 = At<u64>((void*)v4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x8);  // cold
            ((void (*)(u64))v6)(v4);  // cold
        }
    }
    u64 v7 = At<u64>(loc8, 0x8);
    u32 m17;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m17 = t9;
    if ((s32)m17 <= (s32)0x0u) {
        u64 v8 = At<u64>(loc8, 0x8);  // warm 1
        u64 v9 = At<u64>((void*)v8, 0x0);  // warm 1
        u64 v10 = At<u64>((void*)v9, 0x8);  // warm 1
        ((void (*)(u64))v10)(v8);  // warm 1
    }
    return self;
}
