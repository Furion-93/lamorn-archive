// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

void Fn_71002DD480(u64, void*, void*, void*, u64) __asm__("Fn_71002DD480") NOCAPTURE;
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
u64 Fn_7100741900(void*, u64) __asm__("Fn_7100741900");
u64 Fn_71007419F0(void*, void*, u64) __asm__("Fn_71007419F0");
u64 Fn_7100741A28(void*, void*) __asm__("Fn_7100741A28");
void Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_TranslationMatrix(void*) __asm__("_Z17TranslationMatrixRK5Vec3f") NOCAPTURE;

struct Obj7417E0 {
    u8 mData[1];
};

u64 Fn_71007417E0(Obj7417E0* self, u8* a1) __asm__("Fn_71007417E0");

// 0x71007417E0
u64 Fn_71007417E0(Obj7417E0* self, u8* a1) {
    alignas(8) u8 loc8[0x48];
    u64 r0 = Fn_7100741A28(self, a1);
    u64 m28;
    if (r0 == 0) {
        m28 = r0;
    } else {
        u64 r1 = Fn_71007419F0(self, (u8*)a1 + 0x38, 0x6B5C7547);
        u64 m20;
        if (r1 == 0) {
            m20 = r1;
        } else {
            u32 v0 = At<u32>((void*)r0, 0x0);
            u64 r2 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v0);
            u64 v1 = At<u64>((void*)r2, 0x20);
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 v3 = At<u64>((void*)v1, 0x38);
            new ((loc8 + 0x14)) Result(Fn_TranslationMatrix((u8*)v3 + 0x3C));
            At<u8>(loc8, 0x44) = 0x1;
            At<u32>(loc8, 0x10) = v2;
            At<u64>(loc8, 0x8) = 0x0;
            At<u64>(loc8, 0x0) = 0x0;
            Fn_71002DD480(r1, a1, (loc8 + 0x10), (loc8 + 0x0), 0xFFFFFFFF);
            u64 v4 = (u64)(s32)At<u32>(loc8, 0x0);
            u32 m12;
            if ((u32)v4 == 0) {
                u64 v5 = At<u64>(loc8, 0x8);  // cold
                Fn_Free(v5);  // cold
                m12 = 0x0;  // cold
            } else {
                u64 v6 = At<u64>(loc8, 0x8);
                u64 t0 = (u64)(v4 << 2);
                u32 m4;
                u64 l0 = v6;
                u64 l1 = t0;
                for (;;) {
                    u32 v7 = At<u32>((void*)l0, 0x0);
                    u64 r6 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v7);
                    if (r6 == 0) {
                        u64 t1 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t1;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            u64 v8 = At<u64>(loc8, 0x8);
                            Fn_Free(v8);
                            m4 = 0x0;
                            break;
                        }
                    } else {
                        u64 v9 = At<u64>((void*)r6, 0x20);
                        if (v9 == 0) {
                            u64 t2 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                u64 nl1 = t2;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                u64 v10 = At<u64>(loc8, 0x8);
                                Fn_Free(v10);
                                m4 = 0x0;
                                break;
                            }
                        } else {
                            u32 v11 = At<u32>((void*)v9, 0x18);
                            u64 r9 = Fn_7100741900(a1, (u64)v11);
                            if (r9 != 0) {
                                u32 v12 = At<u32>((void*)r9, 0x18);
                                At<u32>((void*)r0, 0x4) = v12;
                                u64 v13 = At<u64>(loc8, 0x8);
                                Fn_Free(v13);
                                m4 = 0x1;
                                break;
                            } else {
                                u64 t3 = (u64)(l1 - 0x4ull);
                                if (l1 != 0x4ull) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                    u64 nl1 = t3;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    u64 v14 = At<u64>(loc8, 0x8);
                                    Fn_Free(v14);
                                    m4 = 0x0;
                                    break;
                                }
                            }
                        }
                    }
                }
                m12 = m4;
            }
            m20 = (u64)m12;
        }
        m28 = m20;
    }
    return m28;
}
