// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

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

void Fn_nn_os(u64) __asm__("_ZN2nn2os13LockBusyMutexEPNS0_13BusyMutexTypeE");
void Fn_nn_os_1(u64) __asm__("_ZN2nn2os15UnlockBusyMutexEPNS0_13BusyMutexTypeE");

struct ObjD49FC4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

struct RetD49FC4 {
    u8 mPad0[0x18];
};

RetD49FC4 InitD49FC4(ObjD49FC4* self, u32 a1, u32 a2);

// 0x7100D49FC4
RetD49FC4 InitD49FC4(ObjD49FC4* self, u32 a1, u32 a2) {
    RetD49FC4 ret;
    u64 v0 = self->mUnk08;
    Fn_nn_os(v0);
    u64 v1 = self->mUnk10;
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x20);
    new (&ret) Result(((Result (*)(u64, u64, u64))v3)(v1, a1, a2));
    Fn_nn_os_1(v0);
    return ret;
}
