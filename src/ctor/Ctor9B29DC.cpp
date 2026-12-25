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

void Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");
void Fn_71001C2950(u64, void*, void*, u64, void*) __asm__("Fn_71001C2950");
Result Fn_710061577C(void*, void*, u32, u32, u64) __asm__("Fn_710061577C");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
Result Fn_71009B2B40(u64) __asm__("Fn_71009B2B40");
u64 Fn_71009B2B5C(void*, void*) __asm__("Fn_71009B2B5C");

struct Obj9B29DC {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

void Init9B29DC(Obj9B29DC* self, u8* a1);

// 0x71009B29DC
void Init9B29DC(Obj9B29DC* self, u8* a1) {
    alignas(16) u8 frame[0xE0];
    new ((frame + 0xA0)) Result(Fn_710061577C(self, (u8*)a1 + 0x38, 0x37A3C322, 0x451740EB, 0x0));
    new ((frame + 0x38)) Result(Fn_71007195F0((frame + 0xA0)));
    u64 v0 = At<u64>(frame, 0x38);
    u64 v1 = At<u64>(frame, 0x40);
    if (!(v0 == v1)) {
        u64 l0 = 0x0;
        for (;;) {
            u32 v2 = At<u32>(frame, 0x98);
            u64 m8;
            if ((u32)(v2 + 0x1u) == 0) {
                m8 = l0;
                goto tail0;
            } else {
                u64 t0 = (u64)((u64)v2 & 0x1FFFFull);
                u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
                u64 v3 = At<u64>((void*)t2, 0x0);
                if (v3 == 0) {
                    m8 = l0;
                    goto tail0;
                } else {
                    u32 v4 = At<u32>((void*)v3, 0x18);
                    if (v4 != v2) {
                        m8 = l0;
                        goto tail0;
                    } else {
                        u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                        u32 t3 = (u32)(v5 & 0x6u);
                        if (t3 != 0x2u) {
                            m8 = l0;
                            goto tail0;
                        } else {
                            u64 v6 = At<u64>((void*)v3, 0x0);
                            u64 v7 = At<u64>((void*)v6, 0x10);
                            u64 r2 = ((u64 (*)(u64))v7)(v3);
                            if ((u32)r2 != 0x451740EBu) {
                                m8 = l0;
                                goto tail0;
                            } else {
                                u64 v8 = self->mUnk30;
                                u64 v9 = (u64)(s32)At<u32>((void*)v8, 0x48);
                                if ((u32)v9 == 0) {
                                    m8 = l0;
                                    goto tail0;
                                } else {
                                    u64 v10 = At<u64>((void*)v8, 0x50);
                                    u64 t4 = (u64)(v9 + (v9 << 2));
                                    u64 t5 = (u64)(t4 << 3);
                                    u64 l1 = v10;
                                    u64 l2 = t5;
                                    for (;;) {
                                        At<u32>(frame, 0x34) = 0x2D2D2D2D;
                                        u64 r3 = Fn_71009B2B5C((u8*)l1 + 0x10, (frame + 0x34));
                                        if ((((u32)r3 >> 0) & 1) == 0) {
                                            goto brk0;
                                        } else {
                                            u32 v11 = At<u32>(frame, 0x34);
                                            new ((frame + 0x0)) Result(Fn_71009B2B40((u64)v11));
                                            Fn_71001C2950(v3, a1, self, l1, (frame + 0x0));
                                            u64 t6 = (u64)(l2 - 0x28ull);
                                            if (l2 != 0x28ull) {
                                                u64 nl1 = (u64)((u64)l1 + 0x28);
                                                u64 nl2 = t6;
                                                l1 = nl1;
                                                l2 = nl2;
                                                continue;
                                            } else {
                                                m8 = t6;
                                                goto tail0;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            tail0:;
            {
                u64 v12 = At<u64>(frame, 0x40);
                u64 v13 = At<u64>(frame, 0x48);
                Fn_7100085A70(v13, (frame + 0x38), v12, (frame + 0x50));
                u64 v14 = At<u64>(frame, 0x38);
                u64 v15 = At<u64>(frame, 0x40);
                if (v14 != v15) {
                    l0 = m8;
                    continue;
                } else {
                    break;
                }
            }
        }
        brk0:;
    }
}
