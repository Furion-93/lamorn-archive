// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/Heap.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_7100091AD8(u64) __asm__("Fn_7100091AD8");
Result Fn_71000C83D0(u64, void*) __asm__("Fn_71000C83D0");
void Fn_710032861C(u64, void*, void*) __asm__("Fn_710032861C");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj32825C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
};

void Fn_710032825C(Obj32825C* self, u64 a1, u8* a2, u64 a3, u8* a4, u8* a5) __asm__("Fn_710032825C");

// 0x710032825C
void Fn_710032825C(Obj32825C* self, u64 a1, u8* a2, u64 a3, u8* a4, u8* a5) {
    alignas(16) u8 frame[0x120];
    u64 v0 = (u64)Got_7101822E08;
    self->mUnk00 = 0x0;
    self->mUnk08 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 m8;
    if ((u64)a4 != 0) {
        u64 r0 = Fn_AllocGameMemory(0x28, 0x1, 0xF, 0x0);  // warm 1
        Fn_710032861C(r0, a4, a5);  // warm 1
        m8 = r0;  // warm 1
    } else {
        m8 = 0x0;
    }
    self->mUnk10 = m8;
    At<u64>(frame, 0x40) = 0x0;
    At<u64>(frame, 0x48) = 0x3F80000000000000;
    At<u64>(frame, 0x50) = 0xBF800000;
    At<u64>(frame, 0x58) = 0xBF8000003F800000;
    At<u64>(frame, 0x60) = 0xBF80000000000000;
    At<u64>(frame, 0x68) = 0xBF800000BF800000;
    At<u32>(frame, 0x24) = 0xFF000100;
    self->mUnk18 = 0x0;
    At<u64>(frame, 0x28) = 0x2BF800000;
    At<u64>(frame, 0x38) = 0x3F8000003F800000;
    Fn_memcpy((frame + 0x70), G_71013C0168, 0x30);
    u64 v1 = At<u64>(a2, 0x0);
    u64 v2 = At<u64>(a2, 0x8);
    At<u32>(frame, 0x20) = (u32)a3;
    At<u64>(frame, 0xA0) = 0x3F8000003F800000;
    At<u64>(frame, 0xA8) = 0x3F8000003F800000;
    At<u64>(frame, 0xB0) = 0x0;
    At<u64>(frame, 0xB8) = 0x0;
    At<u64>(frame, 0x10) = v1;
    At<u64>(frame, 0x18) = v2;
    self->mUnk18 = 0x1;
    u64 v3 = At<u64>(a5, 0x10);
    u32 v4 = At<u32>((void*)v3, 0x0);
    At<u8>(frame, 0x34) = 0x1;
    At<u32>(frame, 0x30) = v4;
    if ((u64)a4 != 0) {
        u32 v5 = (u32)At<u8>(a4, 0x13);  // warm 1
        if (v5 == 0) {  // warm 1
            u64 v6 = At<u64>(a5, 0x8);  // warm 1
            At<u8>(frame, 0x2C) = 0x3;  // warm 1
            At<u16>(frame, 0x24) = 0x107;  // warm 1
            new ((frame + 0x70)) Result(Fn_7100091AD8(v6));  // warm 1
        } else {
            self->mUnk18 = 0x0;  // warm 2
        }
    } else {
        u64 v7 = At<u64>(a5, 0x8);
        At<u8>(frame, 0x2C) = 0x3;
        At<u16>(frame, 0x24) = 0x107;
        new ((frame + 0x70)) Result(Fn_7100091AD8(v7));
    }
    new ((frame + 0x0)) Result(Fn_71000C83D0(a1, (frame + 0x10)));
    u64 v8 = self->mUnk00;
    u64 v9 = At<u64>(frame, 0x0);
    if (!(v8 == v9)) {
        ReleaseRefAt((u8*)self + 0x8);
        u64 v14 = At<u64>(frame, 0x0);
        u64 v15 = At<u64>(frame, 0x8);
        At<u64>(frame, 0x0) = 0x0;
        At<u64>(frame, 0x8) = v0;
        self->mUnk00 = v14;
        self->mUnk08 = v15;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    ReleaseRefAt((u8*)frame + 0x8);
    u64 v20 = At<u64>(frame, 0xB8);
    if (v20 != 0) {
        HeapFree((void*)v20);  // warm 3
    }
}
