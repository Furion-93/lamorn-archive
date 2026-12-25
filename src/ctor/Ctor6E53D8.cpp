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
u64 Fn_71006E5980(void*) __asm__("Fn_71006E5980");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProps6E5758(void*, void*, u64) __asm__("_Z15ReadProps6E5758P11Props6E5758R12CInputStreamRK14LooseDataScope");

struct Obj6E53D8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
};

void Init6E53D8(Obj6E53D8* self, u8* a1, u64 a2);

// 0x71006E53D8
void Init6E53D8(Obj6E53D8* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x10];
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
            u32 m11;
            u32 m12;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);  // warm 3
                u32 v16 = (u32)At<u16>(frame, 0x0);  // warm 3
                u32 v17 = At<u32>(a1, 0x38);  // warm 3
                m11 = v17;  // warm 3
                m12 = v16;  // warm 3
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m11 = v14;
                m12 = v20;
            }
            u32 m13;
            if (m11 == 0) {
                u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));  // warm 4
                m13 = t6;  // warm 4
            } else {
                m13 = m12;
            }
            if ((s32)m9 <= (s32)0xDDC7F600u) {
                if (m9 != 0xB609381Fu) {
                    if (m9 != 0xD91AE878u) {  // warm 5
                        Fn_CInputStream_Skip(a1, (u64)m13);  // warm 5
                    } else {
                        Fn_ReadBool((u8*)self + 0x24, a1, a2);  // warm 6
                    }
                } else {
                    u32 v22 = (u32)At<u8>(a1, 0x29);
                    At<u32>(frame, 0x0) = 0x0;
                    u32 m18;
                    u32 m17;
                    if (v22 == 0) {
                        Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);  // warm 7
                        u32 v23 = At<u32>(frame, 0x0);  // warm 7
                        u32 v24 = At<u32>(a1, 0x38);  // warm 7
                        m18 = v24;  // warm 7
                        m17 = v23;  // warm 7
                    } else {
                        u64 v25 = At<u64>(a1, 0x20);
                        u64 v26 = At<u64>(a1, 0x8);
                        u64 t7 = (u64)((u8*)v25) + v26;
                        u32 v27 = At<u32>((void*)t7, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                        u64 v28 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                        m18 = m11;
                        m17 = v27;
                    }
                    u32 m19;
                    if (m18 == 0) {
                        u32 t8 = (u32)__builtin_bswap32(m17);  // warm 8
                        m19 = t8;  // warm 8
                    } else {
                        m19 = m17;
                    }
                    if (m19 == 0) {
                        At<u64>(frame, 0x0) = 0x0;
                        At<u64>(frame, 0x8) = v7;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    } else {
                        new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m19, a2));
                    }
                    u64 v29 = At<u64>(frame, 0x0);
                    u64 v30 = At<u64>(frame, 0x8);
                    __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v31 = self->mUnk10;
                    u64 m29;
                    if (v31 == v29) {
                        m29 = v30;
                    } else {
                        u64 v32 = self->mUnk18;
                        u32 m25;
                        u32 t18 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m25 = t18;
                        if (!((s32)m25 > (s32)0x0u)) {
                            u64 v33 = self->mUnk18;
                            u64 v34 = At<u64>((void*)v33, 0x0);
                            u64 v35 = At<u64>((void*)v34, 0x8);
                            ((void (*)(u64, u64))v35)(v33, 0x0);
                        }
                        self->mUnk10 = v29;
                        self->mUnk18 = v30;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m29 = v7;
                    }
                    u32 m33;
                    u32 t26 = __atomic_sub_fetch((u32*)((u8*)m29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m33 = t26;
                    if (!((s32)m33 > (s32)0x0u)) {
                        u64 v36 = At<u64>((void*)m29, 0x0);
                        u64 v37 = At<u64>((void*)v36, 0x8);
                        ((void (*)(u64, u64))v37)(m29, 0x0);
                    }
                    u64 v38 = At<u64>(frame, 0x8);
                    u32 m35;
                    u32 t30 = __atomic_sub_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m35 = t30;
                    if ((s32)m35 <= (s32)0x0u) {
                        u64 v39 = At<u64>(frame, 0x8);  // warm 9
                        u64 v40 = At<u64>((void*)v39, 0x0);  // warm 9
                        u64 v41 = At<u64>((void*)v40, 0x8);  // warm 9
                        ((void (*)(u64, u64))v41)(v39, 0x0);  // warm 9
                    }
                }
            } else {
                if (m9 != 0x663084Bu) {
                    if (m9 != 0xDDC7F601u) {  // warm 10
                        if (m9 != 0x2E6F1E0Eu) {  // warm 10
                            Fn_CInputStream_Skip(a1, (u64)m13);  // warm 10
                        } else {
                            Fn_ReadBool((u8*)self + 0x25, a1, a2);  // warm 11
                        }
                    } else {
                        u64 r12 = Fn_71006E5980(a1);  // warm 12
                        self->mUnk20 = (u32)r12;  // warm 12
                    }
                } else {
                    Fn_ReadProps6E5758((u8*)self + 0x8, a1, a2);
                }
            }
            u32 t33 = (u32)((u32)l1 + 0x1u);
            if (t33 != t2) {
                l1 = (u64)t33;
                continue;
            } else {
                break;
            }
        }
    }
}
