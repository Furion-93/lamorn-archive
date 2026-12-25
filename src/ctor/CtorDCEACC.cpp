// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjDCEACC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

struct RetDCEACC {
    u8 mPad0[0x18];
};

RetDCEACC Fn_7100DCEACC(ObjDCEACC* self, u8* a1) __asm__("Fn_7100DCEACC");

// 0x7100DCEACC
RetDCEACC Fn_7100DCEACC(ObjDCEACC* self, u8* a1) {
    alignas(8) u8 loc18[0x18];
    RetDCEACC ret;
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x38);
    u64 r0 = ((u64 (*)(void*, u64))v1)(a1, 0x15);
    if ((((u32)r0 >> 0) & 1) == 0) {
        u64 v2 = self->mUnk08;  // cold
        At<u64>(loc18, 0x0) = 0x0;  // cold
        u64 v3 = At<u64>((void*)v2, 0x0);  // cold
        u64 v4 = At<u64>((void*)v3, 0x60);  // cold
        u64 r1 = ((u64 (*)(u64, u64, void*))v4)(v2, 0x17, (loc18 + 0x0));  // cold
        if ((((u32)r1 >> 0) & 1) == 0) {  // cold
            Fn_memset(&ret, 0x0, 0x58);  // cold
        } else {
            u64 v5 = At<u64>(loc18, 0x0);  // warm 1
            u64 v6 = At<u64>((void*)v5, 0x0);  // warm 1
            u64 v7 = At<u64>((void*)v6, 0x28);  // warm 1
            new (&ret) Result(((Result (*)(u64, void*))v7)(v5, a1));  // warm 1
        }
        return ret;  // warm 1
    } else {
        u64 v8 = At<u64>(a1, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x20);
        u64 r4 = ((u64 (*)(void*))v9)(a1);
        u64 v10 = self->mUnk08;
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x48);
        new (&ret) Result(((Result (*)(u64, u64, u64))v12)(v10, r4, v12));
        return ret;
    }
}
