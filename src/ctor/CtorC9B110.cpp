// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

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
Result Fn_71002EDCB0(void*, u32, u64) __asm__("Fn_71002EDCB0");
u64 Fn_CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_ReadKeyList1E2D58(void*, void*, u32) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");

struct ObjC9B110 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
};

void InitC9B110(ObjC9B110* self, u8* a1, u64 a2);

// 0x7100C9B110
void InitC9B110(ObjC9B110* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0xA0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u64>(frame, 0x8) = a2;
    At<u16>(frame, 0x10) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x10);  // cold
        m6 = v1;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    if (!(t2 == 0)) {
        At<void*>(frame, 0x0) = (u8*)self + 0x18;
        u64 v7 = (u64)Got_7101822E08;
        u64 l1 = 0x1EB6E23F;
        u64 l2 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x10) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);  // warm 1
                u32 v9 = At<u32>(frame, 0x10);  // warm 1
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
                u32 t4 = (u32)__builtin_bswap32(m8);  // warm 1
                m9 = t4;  // warm 1
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x10) = 0x0;
            u32 m12;
            u32 m11;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);  // warm 1
                u32 v16 = (u32)At<u16>(frame, 0x10);  // warm 1
                u32 v17 = At<u32>(a1, 0x38);  // warm 1
                m12 = v16;  // warm 1
                m11 = v17;  // warm 1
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
            u64 m67;
            if (m9 == (u32)l1) {
                Fn_ReadKeyList1E2D58((frame + 0x10), a1, 0x0);
                u64 v22 = At<u64>(frame, 0x0);
                if ((u64)(u64)((frame + 0x10)) == v22) {
                    u64 v23 = At<u64>(frame, 0x30);  // warm 1
                    At<u64>(self, 0x38) = v23;  // warm 1
                    u64 v24 = At<u64>(frame, 0x28);  // warm 1
                    u64 v25 = At<u64>(frame, 0x18);  // warm 1
                    u32 v26 = At<u32>(frame, 0x37);  // warm 1
                    At<u32>(self, 0x3F) = v26;  // warm 1
                    if (!(v25 == v24)) {  // warm 1
                        if (!(v24 == 0)) {  // warm 1
                            HeapFree((void*)v24);  // warm 1
                        }
                    }
                } else {
                    u64 v33 = self->mUnk30;
                    self->mUnk28 = 0x0;
                    u64 v34 = self->mUnk20;
                    if (!(v34 == v33)) {
                        Fn_Free(v33);
                    }
                    u64 v35 = At<u64>(frame, 0x10);
                    u64 v36 = At<u64>(frame, 0x18);
                    self->mUnk18 = v35;
                    self->mUnk20 = 0x0;
                    if (v36 != 0) {
                        u64 m37;
                        if (v36 == (u64)(u64)((frame + 0x10))) {
                            u64 v37 = At<u64>(frame, 0x0);
                            m37 = v37;
                        } else {
                            At<void*>(frame, 0x18) = (frame + 0x10);
                            m37 = v36;
                        }
                        self->mUnk20 = m37;
                    } else {
                        At<void*>(frame, 0x18) = (frame + 0x10);
                    }
                    u32 v38 = At<u32>(frame, 0x20);
                    u32 v39 = At<u32>(frame, 0x24);
                    self->mUnk28 = v38;
                    self->mUnk2C = v39;
                    u64 v40 = At<u64>(frame, 0x28);
                    u64 v41 = At<u64>(frame, 0x30);
                    u32 v42 = At<u32>(frame, 0x37);
                    self->mUnk30 = v40;
                    At<u64>(self, 0x38) = v41;
                    At<u32>(self, 0x3F) = v42;
                }
                m67 = l1;
            } else {
                u64 m65;
                if (m9 != 0xF90B2FF0u) {
                    Fn_CInputStream_Skip(a1, (u64)t7);  // warm 1
                    m65 = l1;  // warm 1
                } else {
                    u32 v43 = (u32)At<u8>(a1, 0x29);
                    At<u32>(frame, 0x10) = 0x0;
                    u32 m47;
                    u32 m46;
                    if (v43 == 0) {
                        Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);  // warm 1
                        u32 v44 = At<u32>(frame, 0x10);  // warm 1
                        u32 v45 = At<u32>(a1, 0x38);  // warm 1
                        m47 = v45;  // warm 1
                        m46 = v44;  // warm 1
                    } else {
                        u64 v46 = At<u64>(a1, 0x20);
                        u64 v47 = At<u64>(a1, 0x8);
                        u64 t13 = (u64)((u8*)v46) + v47;
                        u32 v48 = At<u32>((void*)t13, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v47 + 0x4;
                        u64 v49 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v49 + 0x4;
                        m47 = m11;
                        m46 = v48;
                    }
                    u32 m48;
                    if (m47 == 0) {
                        u32 t14 = (u32)__builtin_bswap32(m46);  // warm 1
                        m48 = t14;  // warm 1
                    } else {
                        m48 = m46;
                    }
                    if (m48 == 0) {
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = v7;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    } else {
                        u64 v50 = At<u64>(frame, 0x8);
                        new ((frame + 0x10)) Result(Fn_71002EDCB0(a1, (u64)m48, v50));
                    }
                    u64 v51 = At<u64>(frame, 0x10);
                    u64 v52 = At<u64>(frame, 0x18);
                    __atomic_add_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v53 = self->mUnk08;
                    u64 m58;
                    if (v53 != v51) {
                        u64 v54 = self->mUnk10;
                        u32 m54;
                        u32 t24 = __atomic_sub_fetch((u32*)((u8*)v54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m54 = t24;
                        if ((s32)m54 <= (s32)0x0u) {
                            u64 v55 = self->mUnk10;  // warm 1
                            u64 v56 = At<u64>((void*)v55, 0x0);  // warm 1
                            u64 v57 = At<u64>((void*)v56, 0x8);  // warm 1
                            ((void (*)(u64, u32))v57)(v55, 0x0);  // warm 1
                        }
                        self->mUnk08 = v51;
                        self->mUnk10 = v52;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m58 = v7;
                    } else {
                        m58 = v52;
                    }
                    u32 m62;
                    u32 t32 = __atomic_sub_fetch((u32*)((u8*)m58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m62 = t32;
                    if ((s32)m62 <= (s32)0x0u) {
                        u64 v58 = At<u64>((void*)m58, 0x0);
                        u64 v59 = At<u64>((void*)v58, 0x8);
                        ((void (*)(u64, u32))v59)(m58, 0x0);
                    }
                    u64 v60 = At<u64>(frame, 0x18);
                    u32 m64;
                    u32 t36 = __atomic_sub_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m64 = t36;
                    if (!((s32)m64 > (s32)0x0u)) {
                        u64 v61 = At<u64>(frame, 0x18);
                        u64 v62 = At<u64>((void*)v61, 0x0);
                        u64 v63 = At<u64>((void*)v62, 0x8);
                        ((void (*)(u64, u32))v63)(v61, 0x0);
                    }
                    m65 = 0x1EB6E23F;
                }
                m67 = m65;
            }
            u32 t39 = (u32)((u32)l2 + 0x1u);
            if (t39 != t2) {
                u64 nl1 = m67;
                u64 nl2 = (u64)t39;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
}
