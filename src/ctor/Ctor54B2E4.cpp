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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");

struct Obj54B2E4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

void Init54B2E4(Obj54B2E4* self, u8* a1, u64 a2);

// 0x710054B2E4
void Init54B2E4(Obj54B2E4* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x0);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    if (!(t2 == 0)) {
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x0) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);  // warm 1
                u32 v9 = At<u32>(frame, 0x0);  // warm 1
                m8 = v9;  // warm 1
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m8 = v12;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m9;
            if (v14 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);  // warm 2
                m9 = t4;  // warm 2
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x0) = 0x0;
            u32 m12;
            u32 m11;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);  // warm 3
                u32 v16 = (u32)At<u16>(frame, 0x0);  // warm 3
                u32 v17 = At<u32>(a1, 0x38);  // warm 3
                m12 = v16;  // warm 3
                m11 = v17;  // warm 3
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m12 = v20;
                m11 = v14;
            }
            u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m11 != 0x0u) ? m12 : t6);
            if (m9 != 0xA33EB60Fu) {
                if (m9 != 0xC2A6D3B2u) {
                    Fn_CInputStream_Skip(a1, (u64)t7);  // warm 4
                } else {
                    u32 v22 = (u32)At<u8>(a1, 0x29);
                    At<u32>(frame, 0x0) = 0x0;
                    u32 m15;
                    u32 m16;
                    if (v22 == 0) {
                        Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);  // warm 5
                        u32 v23 = At<u32>(frame, 0x0);  // warm 5
                        u32 v24 = At<u32>(a1, 0x38);  // warm 5
                        m15 = v24;  // warm 5
                        m16 = v23;  // warm 5
                    } else {
                        u64 v25 = At<u64>(a1, 0x20);
                        u64 v26 = At<u64>(a1, 0x8);
                        u64 t8 = (u64)((u8*)v25) + v26;
                        u32 v27 = At<u32>((void*)t8, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                        u64 v28 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                        m15 = m11;
                        m16 = v27;
                    }
                    u32 m17;
                    if (m15 == 0) {
                        u32 t9 = (u32)__builtin_bswap32(m16);  // warm 6
                        m17 = t9;  // warm 6
                    } else {
                        m17 = m16;
                    }
                    self->mUnk10 = m17;
                }
            } else {
                u32 v29 = (u32)At<u8>(a1, 0x29);
                At<u32>(frame, 0x0) = 0x0;
                u32 m23;
                u32 m22;
                if (v29 == 0) {
                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);  // warm 7
                    u32 v30 = At<u32>(frame, 0x0);  // warm 7
                    u32 v31 = At<u32>(a1, 0x38);  // warm 7
                    m23 = v31;  // warm 7
                    m22 = v30;  // warm 7
                } else {
                    u64 v32 = At<u64>(a1, 0x20);
                    u64 v33 = At<u64>(a1, 0x8);
                    u64 t10 = (u64)((u8*)v32) + v33;
                    u32 v34 = At<u32>((void*)t10, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v33 + 0x4;
                    u64 v35 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v35 + 0x4;
                    m23 = m11;
                    m22 = v34;
                }
                u32 m24;
                if (m23 == 0) {
                    u32 t11 = (u32)__builtin_bswap32(m22);  // warm 8
                    m24 = t11;  // warm 8
                } else {
                    m24 = m22;
                }
                if (m24 == 0) {
                    At<u64>(frame, 0x0) = 0x0;
                    At<u64>(frame, 0x8) = v7;
                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                } else {
                    new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m24, a2));
                }
                u64 v36 = At<u64>(frame, 0x0);
                u64 v37 = At<u64>(frame, 0x8);
                __atomic_add_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v38 = self->mUnk00;
                u64 m34;
                if (v38 == v36) {
                    m34 = v37;
                } else {
                    u64 v39 = self->mUnk08;
                    u32 m30;
                    u32 t21 = __atomic_sub_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m30 = t21;
                    if (!((s32)m30 > (s32)0x0u)) {
                        u64 v40 = self->mUnk08;
                        u64 v41 = At<u64>((void*)v40, 0x0);
                        u64 v42 = At<u64>((void*)v41, 0x8);
                        ((void (*)(u64, u64))v42)(v40, 0x0);
                    }
                    self->mUnk00 = v36;
                    self->mUnk08 = v37;
                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m34 = v7;
                }
                u32 m38;
                u32 t29 = __atomic_sub_fetch((u32*)((u8*)m34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m38 = t29;
                if (!((s32)m38 > (s32)0x0u)) {
                    u64 v43 = At<u64>((void*)m34, 0x0);
                    u64 v44 = At<u64>((void*)v43, 0x8);
                    ((void (*)(u64, u64))v44)(m34, 0x0);
                }
                u64 v45 = At<u64>(frame, 0x8);
                u32 m40;
                u32 t33 = __atomic_sub_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m40 = t33;
                if (!((s32)m40 > (s32)0x0u)) {
                    u64 v46 = At<u64>(frame, 0x8);
                    u64 v47 = At<u64>((void*)v46, 0x0);
                    u64 v48 = At<u64>((void*)v47, 0x8);
                    ((void (*)(u64, u64))v48)(v46, 0x0);
                }
            }
            u32 t36 = (u32)((u32)l1 + 0x1u);
            if (t36 != t2) {
                l1 = (u64)t36;
                continue;
            } else {
                break;
            }
        }
    }
}
