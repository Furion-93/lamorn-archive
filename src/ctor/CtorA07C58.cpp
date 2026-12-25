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

extern u8 G_7100FF8D74[] __asm__("g_7100FF8D74");
u64 Fn_7100321464(void*, void*, u64, u64) __asm__("Fn_7100321464");
Result Fn_710040DFB0(u64, void*) __asm__("Fn_710040DFB0");
void Fn_710041D920(void*) __asm__("Fn_710041D920");
u64 Fn_7100A07E80(void*, u64) __asm__("Fn_7100A07E80");
void Fn_7100A07EC4(void*, u64) __asm__("Fn_7100A07EC4");
void Fn_7100A07F5C(void*, void*) __asm__("Fn_7100A07F5C");
u64 Fn_Crc32UpdateString(u64, u32) __asm__("_Z17Crc32UpdateStringPKcj");
u64 Fn_FindIdInSlot(u64, u32) __asm__("_Z12FindIdInSlotPK12IdListCursorj");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");
u64 Fn_ResolveTargetDF31EC16(void*, u32) __asm__("_Z21ResolveTargetDF31EC16P11ObjectTablej");

struct ObjA07C58 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
};

u64 InitA07C58(ObjA07C58* self, u8* a1);

// 0x7100A07C58
u64 InitA07C58(ObjA07C58* self, u8* a1) {
    alignas(8) u8 loc28[0x68];
    alignas(16) u8 loc0[0x28];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 r1 = Fn_7100321464(self, (u8*)a1 + 0x38, 0xEF75C74E, 0x749749F1);
    self->mUnk90 = (u32)r1;
    u64 m0;
    if ((u32)((u32)r1 + 0x1u) != 0) {
        m0 = r1;
    } else {
        u64 v0 = self->mUnk20;
        u32 v1 = At<u32>((void*)v0, 0x18);
        self->mUnk90 = v1;
        m0 = (u64)v1;
    }
    u64 r2 = Fn_ResolveTargetDF31EC16(a1, (u64)(u32)m0);
    if (!(r2 == 0)) {
        u64 v2 = self->mUnk30;
        u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x28);
        Fn_7100A07EC4((u8*)self + 0x80, v3);
        u64 v4 = self->mUnk30;
        u64 v5 = (u64)(s32)At<u32>((void*)v4, 0x28);
        if ((u32)v5 != 0) {
            u64 v6 = self->mUnk20;
            u64 v7 = At<u64>((void*)v4, 0x30);
            u64 v8 = At<u64>((void*)v6, 0x90);
            u64 t0 = (u64)(v7 + (v5 << 6));
            u64 l0 = v7;
            for (;;) {
                u64 v9 = At<u64>((void*)l0, 0x0);
                u64 v10 = At<u64>((void*)l0, 0x8);
                At<u64>(loc0, 0x0) = v9;
                At<u64>(loc0, 0x8) = v10;
                u64 v11 = At<u64>((void*)l0, 0x10);
                At<u64>(loc0, 0x10) = v11;
                if (v10 != 0) {
                    for (;;) {
                        u32 t1 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t2 = (u32)(t1 + 0x1u);
                        u32 t3 = t1;
                        u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t4 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                At<u32>(loc0, 0x18) = 0x0;
                u32 v12 = At<u32>((void*)l0, 0x10);
                u32 m8;
                if ((s32)v12 < (s32)0x1u) {
                    m8 = 0x811C9DC5;
                } else {
                    u64 v13 = At<u64>((void*)l0, 0x0);
                    u32 m5;
                    u64 l1 = 0x811C9DC5;
                    u64 l2 = (u64)v12;
                    u64 l3 = v13;
                    for (;;) {
                        u32 v14 = (u32)At<u8>((void*)l3, 0x0);
                        u32 t5 = (u32)((u32)l2 - 0x1u);
                        u32 t6 = (u32)((u32)l1 ^ v14);
                        u32 t7 = (u32)(t6 * 0x1000193u);
                        if ((u32)l2 != 0x1u) {
                            u64 nl1 = (u64)t7;
                            u64 nl2 = (u64)t5;
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m5 = t7;
                            break;
                        }
                    }
                    m8 = m5;
                }
                At<u32>(loc0, 0x18) = m8;
                u64 v15 = At<u64>((void*)r2, 0x8);
                u64 r4 = Fn_FindIdInSlot(v15, (u64)m8);
                Fn_710041D920((loc0 + 0x0));
                if (!((u64)(r4 & 0xFF00000000ull) == 0)) {
                    f32 v16 = At<f32>((void*)l0, 0x30);
                    f32 v17 = At<f32>((void*)l0, 0x34);
                    f32 r6 = Fn_RandomRangeF(v8, v16, v17);
                    u64 v18 = At<u64>((void*)l0, 0x18);
                    At<u32>(loc0, 0x0) = (u32)r4;
                    u64 r7 = Fn_Crc32UpdateString(v18, 0xFFFFFFFF);
                    u32 v19 = (u32)At<u8>((void*)l0, 0x38);
                    At<u32>(loc0, 0x4) = (u32)r7;
                    At<f32>(loc0, 0x8) = r6;
                    At<u64>(loc0, 0x10) = l0;
                    At<u8>(loc0, 0xC) = (u8)v19;
                    At<u8>(loc0, 0xD) = 0x1;
                    Fn_7100A07F5C((u8*)self + 0x80, (loc0 + 0x0));
                }
                if ((u8*)((u8*)l0 + 0x40) == (u8*)t0) {
                    break;
                } else {
                    l0 = (u64)(u64)(u8*)l0 + 0x40;
                    continue;
                }
            }
        }
    }
    u32 v20 = self->mUnk90;
    u64 r9 = Fn_7100A07E80(a1, (u64)v20);
    u64 m26;
    if (r9 == 0) {
        m26 = r9;
    } else {
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_7100FF8D74;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        new ((loc28 + 0x0)) Result(Fn_710040DFB0(r9, (loc0 + 0x0)));
        u64 v21 = At<u64>(loc28, 0x0);
        At<u64>(loc28, 0x0) = 0x0;
        u64 v22 = self->mUnk98;
        u64 m24;
        if ((u8*)v22 != (u8*)v21) {
            self->mUnk98 = v21;
            u64 m22;
            if (v22 == 0) {
                m22 = v22;
            } else {
                u64 v23 = At<u64>((void*)v22, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x8);
                ((void (*)(u64))v24)(v22);
                u64 v25 = At<u64>(loc28, 0x0);
                u64 m20;
                if (v25 == 0) {
                    m20 = v25;
                } else {
                    At<u64>(loc28, 0x0) = 0x0;
                    u64 v26 = At<u64>((void*)v25, 0x0);
                    u64 v27 = At<u64>((void*)v26, 0x8);
                    u64 r12 = ((u64 (*)(u64))v27)(v25);
                    m20 = r12;
                }
                m22 = m20;
            }
            m24 = m22;
        } else {
            m24 = v22;
        }
        m26 = m24;
    }
    return m26;
}
