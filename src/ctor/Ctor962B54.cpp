// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 G_710190F798[] __asm__("g_710190F798");
extern u8 G_710190F7C8[] __asm__("g_710190F7C8") __attribute__((aligned(8)));
u32 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj962B54 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_7100962B54(Obj962B54* self, u64 a1) __asm__("Fn_7100962B54");

// 0x7100962B54
u64 Fn_7100962B54(Obj962B54* self, u64 a1) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 m0;
        if (v1 == (v1 + (v2 << 2))) {
            m0 = (u64)kNoParam;  // cold
        } else {
            m0 = At<u64>(v0, 0xB0) + (v1 - v1);
        }
        m11 = m0;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0x97E16E10u) {
                if (l0 == (v1 + (v2 << 2))) {
                    m4 = (u64)kNoParam;  // cold
                    break;
                } else {
                    m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                    break;
                }
            } else {
                if (l1 == 4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                l0 = nl0;
                l1 = t7;
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    u64 m67;
    if ((u32)(v6 + 1) == 0) {
        m67 = At<u64>((u8*)self->mUnk20, 0x38);  // cold
    } else {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v6 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v9 = At<u64>(t10, 0);
        u64 m60;
        if (v9 == 0) {
            m60 = At<u64>((u8*)self->mUnk20, 0x38);  // cold
        } else {
            u32 v12 = At<u32>(v9, 0x18);
            u64 m53;
            if (v12 != v6) {
                m53 = At<u64>((u8*)self->mUnk20, 0x38);  // cold
            } else {
                u32 t11 = At<u8>(v9, 0x1C) & 6;
                u64 m46;
                if (t11 != 2) {
                    m46 = At<u64>((u8*)self->mUnk20, 0x38);  // cold
                } else {
                    u32 r0 = ((u32 (*)(u64))VtableEntry(v9, 0x10))(v9);
                    u64 m39;
                    if (r0 != 0x97E16E10u) {
                        m39 = At<u64>((u8*)self->mUnk20, 0x38);  // cold
                    } else {
                        u32 r1 = ((u32 (*)(u64))VtableEntry(v9, 0x10))(v9);
                        u64 m32;
                        if (r1 != 0x97E16E10u) {
                            m32 = At<u64>((u8*)self->mUnk20, 0x38);  // cold
                        } else {
                            u8 t12 = __atomic_load_n((u8*)(G_710190F7C8), __ATOMIC_ACQUIRE);
                            if ((((u32)t12 >> 0) & 1) == 0) {
                                u32 r2 = Fn___cxa_guard_acquire(G_710190F7C8);  // cold
                                if (r2 != 0) {  // cold
                                    RawMemcpy(G_710190F798, kIdentity, 0x30);  // cold
                                    Fn___cxa_guard_release(G_710190F7C8);  // cold
                                }
                            }
                            u32 v26 = At<u8>(v9, 0x11C);
                            void* m27;
                            if (v26 != 0) {
                                m27 = (u8*)v9 + 0xEC;  // cold
                            } else {
                                m27 = G_710190F798;
                            }
                            m32 = (u64)m27;
                        }
                        m39 = m32;
                    }
                    m46 = m39;
                }
                m53 = m46;
            }
            m60 = m53;
        }
        m67 = m60;
    }
    return m67;
}
