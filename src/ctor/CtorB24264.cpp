// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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

Result Fn_71001DE268(void*, void*, u64, u64, u64) __asm__("Fn_71001DE268");
Result Fn_71001DE28C(void*) __asm__("Fn_71001DE28C");
Result Fn_71001DE51C(void*) __asm__("Fn_71001DE51C");
void Fn_71002439E0(void*) __asm__("Fn_71002439E0");
void Fn_710073BFF8(u64, void*, void*) __asm__("Fn_710073BFF8");
u64 Fn_7100B24440(void*, u64) __asm__("Fn_7100B24440");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");

struct ObjB24264 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

void Fn_7100B24264(ObjB24264* self, u8* a1) __asm__("Fn_7100B24264");

// 0x7100B24264
void Fn_7100B24264(ObjB24264* self, u8* a1) {
    alignas(16) u8 frame[0x260];
    u64 v0 = self->mUnk20;
    u64 t0 = (u64)(a1) + 0x6F0260ull;
    u64 v1 = At<u64>((void*)t0, 0x0);
    u64 v2 = At<u64>((void*)v0, 0x90);
    u64 v3 = At<u64>((void*)v1, 0x0);
    u32 v4 = At<u32>((void*)v2, 0xC);
    u32 v5 = At<u32>((void*)v3, 0xC);
    if (v4 != v5) {
        u64 r0 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x907C7ECB);
        if (!((u32)((u32)r0 + 0x1u) == 0)) {
            new ((frame + 0x220)) Result(Fn_71001DE268(self, (u8*)a1 + 0x38, 0x907C7ECB, 0xEA30E0B1, 0x0));
            new ((frame + 0x110)) Result(Fn_71001DE51C((frame + 0x220)));
            new ((frame + 0x0)) Result(Fn_71001DE28C((frame + 0x220)));
            u64 v6 = At<u64>(frame, 0x110);
            u64 v7 = At<u64>(frame, 0x118);
            u64 m7;
            u64 m6;
            if (v6 == v7) {
                m7 = 0x0;
                m6 = 0x0;
            } else {
                u64 m3;
                u64 m2;
                u64 l0 = 0x0;
                for (;;) {
                    u32 v8 = At<u32>(frame, 0x218);
                    u64 r4 = Fn_7100B24440(a1, (u64)v8);
                    if (r4 == 0) {
                        Fn_71002439E0((frame + 0x110));
                        u64 v9 = At<u64>(frame, 0x110);
                        u64 v10 = At<u64>(frame, 0x118);
                        if (v9 != v10) {
                            continue;
                        } else {
                            m3 = 0x0;
                            m2 = l0;
                            break;
                        }
                    } else {
                        u64 v11 = At<u64>(frame, 0x1F8);
                        u64 v12 = At<u64>((void*)v3, 0x10);
                        u64 t1 = (u64)((l0 == 0x0ull) ? r4 : l0);
                        u64 v13 = At<u64>((void*)v11, 0x8);
                        if (v12 == v13) {
                            u64 v14 = At<u64>((void*)v3, 0x18);
                            u64 v15 = At<u64>((void*)v11, 0x10);
                            if (v14 != v15) {
                                Fn_71002439E0((frame + 0x110));
                                u64 v16 = At<u64>(frame, 0x110);
                                u64 v17 = At<u64>(frame, 0x118);
                                if (v16 != v17) {
                                    l0 = t1;
                                    continue;
                                } else {
                                    m3 = 0x0;
                                    m2 = t1;
                                    break;
                                }
                            } else {
                                m3 = r4;
                                m2 = t1;
                                break;
                            }
                        } else {
                            Fn_71002439E0((frame + 0x110));
                            u64 v18 = At<u64>(frame, 0x110);
                            u64 v19 = At<u64>(frame, 0x118);
                            if (v18 != v19) {
                                l0 = t1;
                                continue;
                            } else {
                                m3 = 0x0;
                                m2 = t1;
                                break;
                            }
                        }
                    }
                }
                m7 = m3;
                m6 = m2;
            }
            u32 v20 = (u32)At<u8>(frame, 0x100);
            if (!(v20 == 0)) {
                ReleaseRefAtWarm1((u8*)frame + 0xF0);
            }
            u32 v25 = (u32)At<u8>(frame, 0x210);
            if (!(v25 == 0)) {
                ReleaseRefAtWarm1((u8*)frame + 0x200);
            }
            if (m7 != 0) {
                At<u32>(frame, 0x110) = 0x1;
                Fn_710073BFF8(m7, a1, (frame + 0x110));
            } else {
                if (!(m6 == 0)) {
                    At<u32>(frame, 0x110) = 0x1;
                    Fn_710073BFF8(m6, a1, (frame + 0x110));
                }
            }
        }
    }
}
