// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

u64 Fn_71005C51F4(u64) __asm__("Fn_71005C51F4");
u64 Fn_710097BA50(void*, u64, u64, u32, void*, u32) __asm__("Fn_710097BA50");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_LookupName632F00(u64, void*, s32) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");
Result Fn_NodeMatrixA7714(u64, u32) __asm__("_Z15NodeMatrixA7714PKhj");
Result Fn_WithTranslation40C28C(u64, void*) __asm__("_Z21WithTranslation40C28CRK8Matrix34PKf");
void Fn_memcpy(void*, void*, u32) __asm__("memcpy");

struct Obj97B8F4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Init97B8F4(Obj97B8F4* self, u64 a1, u8* a2, u8* a3, u64 a4, u32 a5);

// 0x710097B8F4
u32 Init97B8F4(Obj97B8F4* self, u64 a1, u8* a2, u8* a3, u64 a4, u32 a5) {
    alignas(16) u8 loc70[0x30];
    alignas(4) u8 loc64[0xC];
    alignas(4) u8 loc34[0x30];
    alignas(16) u8 loc0[0x34];
    u32 t0 = (u32)((u32)a5 - 0x5u);
    u32 m33;
    if (t0 < 0x2u) {
        u64 v0 = self->mUnk08;
        u32 v1 = (u32)At<u8>((void*)v0, 0x97);
        u32 m25;
        if (v1 != 0) {
            m25 = (u32)a5;
        } else {
            u32 v2 = (u32)At<u8>((void*)v0, 0x96);
            u32 m21;
            if (v2 == 0) {
                m21 = 0x3;
            } else {
                u64 t1 = (u64)((u64)a4 & 0xFFFFFFFFull);
                u64 r0 = Fn_FindAliveEntity31DF70((u8*)a3 + 0x38, t1);
                u32 m17;
                if (r0 == 0) {
                    m17 = (u32)a5;
                } else {
                    u64 v3 = At<u64>((void*)r0, 0x20);
                    u32 m12;
                    if (v3 == 0) {
                        m12 = (u32)a5;
                    } else {
                        u64 v4 = self->mUnk08;
                        u64 v5 = At<u64>((void*)v4, 0x48);
                        u64 m6;
                        if (v5 == 0) {
                            u64 v6 = At<u64>(a2, 0x20);
                            At<u8>(loc0, 0x30) = 0x0;
                            m6 = v6;
                        } else {
                            u64 r1 = Fn_71005C51F4(a1);
                            u64 v7 = self->mUnk08;
                            u64 r2 = Fn_LookupName632F00(r1, (u8*)v7 + 0x38, 0x3);
                            u64 m2;
                            if ((u32)((u32)r2 + 0x1u) == 0) {
                                u64 v8 = At<u64>(a2, 0x20);
                                At<u8>(loc0, 0x30) = 0x0;
                                m2 = v8;
                            } else {
                                u64 v9 = At<u64>(a2, 0x20);
                                u64 v10 = At<u64>((void*)v9, 0x38);
                                new ((loc34 + 0x0)) Result(Fn_NodeMatrixA7714(r1, (u64)(u32)r2));
                                f32 v11 = At<f32>(loc34, 0xC);
                                f32 v12 = At<f32>(loc34, 0x1C);
                                At<f32>(loc64, 0x0) = v11;
                                At<f32>(loc64, 0x4) = v12;
                                f32 v13 = At<f32>(loc34, 0x2C);
                                At<f32>(loc64, 0x8) = v13;
                                new ((loc70 + 0x0)) Result(Fn_WithTranslation40C28C(v10, (loc64 + 0x0)));
                                u64 v14 = At<u64>(a2, 0x20);
                                At<u8>(loc0, 0x30) = 0x1;
                                Fn_memcpy((loc0 + 0x0), (loc70 + 0x0), 0x30);
                                m2 = v14;
                            }
                            m6 = m2;
                        }
                        u64 r6 = Fn_710097BA50(a3, m6, v3, 0x0, (loc0 + 0x0), 0x1);
                        m12 = (u32)r6;
                    }
                    m17 = m12;
                }
                m21 = m17;
            }
            m25 = m21;
        }
        m33 = m25;
    } else {
        u32 m28;
        if ((u32)a5 == 0x4u) {
            u64 v15 = self->mUnk08;
            u32 v16 = (u32)At<u8>((void*)v15, 0x96);
            u32 t2 = (u32)((v16 != 0x0u) ? 0x3u + 1 : 0x3u);
            m28 = t2;
        } else {
            m28 = 0x3;
        }
        m33 = m28;
    }
    return m33;
}
