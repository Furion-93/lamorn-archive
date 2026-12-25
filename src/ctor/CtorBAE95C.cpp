// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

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

Pair2 Fn_71002AD0E0(void*, void*, u64) __asm__("Fn_71002AD0E0");
Result Fn_SharedList43BB00_Find(u64, u64) __asm__("_ZNK16SharedList43BB004FindEPK11Id16_43BB00");

struct ObjBAE95C {
    u8 mPad0[0x78];
    u64 mUnk78;  // 0x78
};

u32 Fn_7100BAE95C(ObjBAE95C* self, u8* a1) __asm__("Fn_7100BAE95C");

// 0x7100BAE95C
u32 Fn_7100BAE95C(ObjBAE95C* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u64 t0 = (u64)(a1) + 0x6F0260ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = self->mUnk78;
    u64 t2 = (u64)((u64)((u64)v1 + 0xC8));
    if (!((v1 != 0x0ull)))  // cold
        t2 = (u64)((u64)((u64)((u64)(u64)self + 0x3CD0ull)));  // cold
    new ((frame + 0x10)) Result(Fn_SharedList43BB00_Find(v0, t2));
    u64 v2 = At<u64>(frame, 0x10);
    Pair2 p1 = Fn_71002AD0E0(a1, (u8*)self + 0x10, v2);
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    u32 m6;
    if (r1 == 0) {
        m6 = 0x1;
    } else {
        u64 v3 = (u64)(s32)At<u32>((void*)r1, 0x70);
        u32 m4;
        if ((u32)v3 != 0) {
            u64 v4 = At<u64>((void*)r1, 0xC0);
            u64 t3 = (u64)(v4 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x18u);
            u32 m2;
            u64 l1 = v4;
            for (;;) {
                u32 v5 = At<u32>((void*)l1, 0x14);
                if ((u32)(v5 + 0x1u) == 0) {
                    if (t3 == (u64)((u64)l1 + 0x18)) {
                        m2 = 0x1;
                        break;
                    } else {
                        l1 = (u64)((u64)l1 + 0x18);
                        continue;
                    }
                } else {
                    u64 t4 = (u64)((u64)v5 & 0x1FFFFull);
                    u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                    u64 v6 = At<u64>((void*)t6, 0x0);
                    if (v6 == 0) {
                        if ((u64)((u64)l1 + 0x18) == t3) {
                            m2 = 0x1;
                            break;
                        } else {
                            l1 = (u64)((u64)l1 + 0x18);
                            continue;
                        }
                    } else {
                        u32 v7 = At<u32>((void*)v6, 0x18);
                        if (v7 != v5) {
                            if ((u64)((u64)l1 + 0x18) == t3) {
                                m2 = 0x1;
                                break;
                            } else {
                                l1 = (u64)((u64)l1 + 0x18);
                                continue;
                            }
                        } else {
                            u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                            u32 t7 = (u32)(v8 & 0x6u);
                            if (t7 != 0x2u) {
                                if ((u64)((u64)l1 + 0x18) == t3) {
                                    m2 = 0x1;
                                    break;
                                } else {
                                    l1 = (u64)((u64)l1 + 0x18);
                                    continue;
                                }
                            } else {
                                u64 v9 = At<u64>((void*)v6, 0x0);
                                u64 v10 = At<u64>((void*)v9, 0x10);
                                Pair2 p2 = ((Pair2 (*)(u64))v10)(v6);
                                u64 r2 = p2.x;
                                u64 y2 = p2.y;
                                if ((u32)r2 != 0x83CC17AAu) {
                                    if ((u64)((u64)l1 + 0x18) == t3) {
                                        m2 = 0x1;
                                        break;
                                    } else {
                                        u64 nl1 = (u64)((u64)l1 + 0x18);
                                        l1 = nl1;
                                        continue;
                                    }
                                } else {
                                    u32 v11 = (u32)At<u8>((void*)v6, 0x1C);
                                    u32 t8 = (u32)(v11 & 0xF8u);
                                    if (t8 != 0xD8u) {
                                        if ((u64)((u64)l1 + 0x18) == t3) {
                                            m2 = 0x1;
                                            break;
                                        } else {
                                            u64 nl1 = (u64)((u64)l1 + 0x18);
                                            l1 = nl1;
                                            continue;
                                        }
                                    } else {
                                        u64 v12 = At<u64>((void*)v6, 0x30);
                                        new ((frame + 0x0)) Result(Fn_SharedList43BB00_Find(v0, (u64)((u64)v12 + 0x8)));
                                        u64 v13 = At<u64>(frame, 0x0);
                                        ReleaseRefAtWarm1((u8*)frame + 0x8);
                                        if (v13 == 0) {
                                            m2 = 0x0;
                                            break;
                                        } else {
                                            if ((u64)((u64)l1 + 0x18) == t3) {  // cold
                                                m2 = 0x1;
                                                break;
                                            } else {  // cold
                                                l1 = (u64)((u64)l1 + 0x18);
                                                continue;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            m4 = m2;
        } else {
            m4 = 0x1;
        }
        m6 = m4;
    }
    u64 v18 = At<u64>(frame, 0x18);
    u32 m9;
    u32 t14 = __atomic_sub_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t14;
    u32 m10;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v19 = At<u64>(frame, 0x18);
        u64 v20 = At<u64>((void*)v19, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x8);
        ((void (*)(u64))v21)(v19);
        m10 = m6;
    } else {
        m10 = m6;
    }
    return m10;
}
