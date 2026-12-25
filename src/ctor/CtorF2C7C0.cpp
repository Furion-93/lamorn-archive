// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
void Fn_7100230F70(void*) __asm__("Fn_7100230F70");
Result Fn_71003DD130(void*) __asm__("Fn_71003DD130");
void Fn_71007349CC(void*, u64, u64, u64, void*) __asm__("Fn_71007349CC");
u64 Fn_Get54BB7C(void*, void*) __asm__("_Z9Get54BB7CP9Obj54BB7Cm");

struct ObjF2C7C0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

void Fn_7100F2C7C0(ObjF2C7C0* self, u8* a1, u8* a2) __asm__("Fn_7100F2C7C0");

// 0x7100F2C7C0
void Fn_7100F2C7C0(ObjF2C7C0* self, u8* a1, u8* a2) {
    alignas(8) u8 loc178[0x8];
    alignas(8) u8 loc150[0x28];
    alignas(8) u8 loc40[0x110];
    alignas(8) u8 loc8[0x38];
    u64 v0 = At<u64>(a2, 0x0);
    if (!(v0 == 0)) {
        u32 v1 = At<u32>((void*)v0, 0x8);
        if (!(v1 != 0x8DAC8AE3u)) {
            u64 v2 = self->mUnk10;
            At<void*>(loc178, 0x0) = G_71017BDB50;
            At<void*>(loc150, 0x0) = (u8*)v2 + 0x40;
            At<void*>(loc150, 0x8) = self;
            At<void*>(loc150, 0x10) = (u8*)a1 + 0x38;
            At<u32>(loc150, 0x18) = 0x4C537739;
            At<void*>(loc150, 0x20) = (loc178 + 0x0);
            new ((loc40 + 0x0)) Result(Fn_71003DD130((loc150 + 0x0)));
            u64 v3 = At<u64>(loc40, 0x0);
            u64 v4 = At<u64>(loc40, 0x8);
            if (!(v3 == v4)) {
                for (;;) {
                    u64 v5 = At<u64>(loc40, 0xE8);
                    u32 v6 = At<u32>((void*)v0, 0xC);
                    u32 v7 = At<u32>((void*)v5, 0x8);
                    if (!(v7 != v6)) {
                        u32 v8 = At<u32>(loc40, 0x108);
                        if (!((u32)(v8 + 0x1u) == 0)) {
                            u64 t0 = (u64)((u64)v8 & 0x1FFFFull);
                            u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
                            u64 v9 = At<u64>((void*)t2, 0x0);
                            if (!(v9 == 0)) {
                                u32 v10 = At<u32>((void*)v9, 0x18);
                                if (!(v10 != v8)) {
                                    u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                                    u32 t3 = (u32)(v11 & 0x6u);
                                    if (!(t3 != 0x2u)) {
                                        u64 v12 = At<u64>((void*)v9, 0x20);
                                        if (!(v12 == 0)) {
                                            u64 v13 = self->mUnk20;
                                            u32 v14 = At<u32>((void*)v13, 0x18);
                                            At<u32>(loc8, 0x0) = v14;
                                            At<u8>(loc8, 0x34) = 0x0;
                                            u64 r1 = Fn_Get54BB7C(self, a1);
                                            u32 v15 = At<u32>((void*)v0, 0x20);
                                            u64 t4 = (u64)((r1 == 0x0ull) ? 0x0ull : (u64)((u64)r1 + 0x3F8));
                                            Fn_71007349CC(a1, v12, t4, (u64)v15, (loc8 + 0x0));
                                        }
                                    }
                                }
                            }
                        }
                    }
                    Fn_7100230F70((loc40 + 0x0));
                    u64 v16 = At<u64>(loc40, 0x0);
                    u64 v17 = At<u64>(loc40, 0x8);
                    if (v16 != v17) {
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u32 v18 = (u32)At<u8>(loc40, 0x100);
            if (!(v18 == 0)) {
                u64 v19 = At<u64>(loc40, 0xF0);
                u32 m40;
                u32 t6 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m40 = t6;
                if ((s32)m40 <= (s32)0x0u) {
                    u64 v20 = At<u64>(loc40, 0xF0);  // cold
                    u64 v21 = At<u64>((void*)v20, 0x0);  // cold
                    u64 v22 = At<u64>((void*)v21, 0x8);  // cold
                    ((void (*)(u64))v22)(v20);  // cold
                }
            }
        }
    }
}
