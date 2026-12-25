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

u64 Fn_71005D9F20(void*) __asm__("Fn_71005D9F20");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct Obj5D9B84 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
};

void Init5D9B84(Obj5D9B84* self, u8* a1, u8* a2);

// 0x71005D9B84
void Init5D9B84(Obj5D9B84* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x78];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc8, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc8, 0x0);  // cold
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
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc8, 0x0) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(loc8, 0x0);  // cold
                m8 = v8;  // cold
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc8, 0x0) = 0x0;
            u32 m12;
            u32 m11;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);  // cold
                u32 v15 = (u32)At<u16>(loc8, 0x0);  // cold
                u32 v16 = At<u32>(a1, 0x38);  // cold
                m12 = v15;  // cold
                m11 = v16;  // cold
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m12 = v19;
                m11 = v13;
            }
            u32 t7 = (u32)(m12);
            if (!((m11 != 0x0u)))  // cold
                t7 = (u32)((u32)((u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8))));  // cold
            if (m9 == 0x7BDB4C36u) {
                u64 r3 = Fn_71005D9F20(a1);
                self->mUnk20 = (u32)r3;
            } else {
                if (m9 == 0xB42E8B0Au) {
                    u32 v21 = (u32)At<u8>(a1, 0x29);
                    At<u8>(loc8, 0x0) = 0x0;
                    u32 m14;
                    if (v21 == 0) {
                        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);  // cold
                        u32 v22 = (u32)At<u8>(loc8, 0x0);  // cold
                        m14 = v22;  // cold
                    } else {
                        u64 v23 = At<u64>(a1, 0x20);
                        u64 v24 = At<u64>(a1, 0x8);
                        u64 t8 = (u64)((u8*)v23) + v24;
                        u32 v25 = (u32)At<u8>((void*)t8, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v24 + 0x1;
                        u64 v26 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v26 + 0x1;
                        m14 = v25;
                    }
                    u32 t9 = (u32)((m14 != 0x0u) ? 1 : 0);
                    self->mUnk24 = (u8)t9;
                } else {
                    if (m9 != 0x81C3080Fu) {
                        u64 v27 = At<u64>(a1, 0x8);
                        if (t7 != 0) {
                            u64 v28 = At<u64>(a1, 0x10);
                            u64 l2 = (u64)t7;
                            u64 l3 = v27;
                            for (;;) {
                                u64 t10 = (u64)(v28 - l3);
                                u64 t11 = (u64)((l2 < t10) ? l2 : t10);
                                if (t11 == 0) {
                                    u64 v29 = At<u64>(a1, 0x0);  // warm 1
                                    u64 v30 = At<u64>((void*)v29, 0x20);  // warm 1
                                    u64 r5 = ((u64 (*)(void*, u64))v30)(a1, l2);  // warm 1
                                    if ((((u32)r5 >> 0) & 1) != 0) {  // warm 1
                                        u64 v31 = At<u64>(a1, 0x30);  // warm 1
                                        At<u64>(a1, 0x8) = l3;  // warm 1
                                        u64 t12 = (u64)(v31 + (u64)t7);  // warm 1
                                        At<u64>(a1, 0x30) = t12;  // warm 1
                                        break;
                                    } else {
                                        break;
                                    }
                                } else {
                                    u64 t13 = (u64)(t11 + l3);
                                    u64 t14 = (u64)(l2 - t11);
                                    if ((u8*)l2 == (u8*)t11) {
                                        u64 v32 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = t13;
                                        u64 t15 = (u64)(v32 + (u64)t7);
                                        At<u64>(a1, 0x30) = t15;
                                        break;
                                    } else {
                                        u64 nl2 = t14;
                                        u64 nl3 = t13;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    }
                                }
                            }
                        } else {
                            u64 v33 = At<u64>(a1, 0x30);
                            At<u64>(a1, 0x8) = v27;
                            u64 t16 = (u64)(v33 + (u64)t7);
                            At<u64>(a1, 0x30) = t16;
                        }
                    } else {
                        u64 v34 = At<u64>(a2, 0x8);
                        new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v34));
                        u64 v35 = self->mUnk10;
                        u64 v36 = At<u64>(loc8, 0x8);
                        if (v35 == 0) {
                            u64 m26;
                            if (v35 != 0) {
                                u32 m22;
                                u32 t17 = __atomic_fetch_sub((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m22 = (u32)(t17 == 0x1u);
                                if (m22 != 0) {
                                    u64 v37 = self->mUnk10;
                                    if (!(v37 == 0)) {
                                        HeapFree((void*)v37);
                                    }
                                }
                                u64 v44 = At<u64>(loc8, 0x8);
                                m26 = v44;
                            } else {
                                m26 = v36;
                            }
                            u64 v45 = At<u64>(loc8, 0x0);
                            self->mUnk08 = v45;
                            self->mUnk10 = m26;
                            u64 v46 = At<u64>(loc8, 0x10);
                            self->mUnk18 = v46;
                            if (!(m26 == 0)) {
                                __atomic_add_fetch((u32*)((u8*)m26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v47 = At<u64>(loc8, 0x8);
                                if (!(v47 == 0)) {
                                    u32 m31;
                                    u32 t30 = __atomic_fetch_sub((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m31 = (u32)(t30 != 0x1u);
                                    if (!(m31 != 0)) {
                                        u64 v48 = At<u64>(loc8, 0x8);
                                        if (!(v48 == 0)) {
                                            HeapFree((void*)v48);
                                        }
                                    }
                                }
                            }
                        } else {
                            if ((u8*)v35 == (u8*)v36) {
                                u64 v55 = At<u64>(loc8, 0x0);
                                self->mUnk08 = v55;
                                u64 v56 = At<u64>(loc8, 0x10);
                                self->mUnk18 = v56;
                                u32 m37;
                                u32 t39 = __atomic_fetch_sub((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m37 = (u32)(t39 != 0x1u);
                                if (!(m37 != 0)) {
                                    u64 v57 = At<u64>(loc8, 0x8);
                                    if (!(v57 == 0)) {
                                        HeapFree((void*)v57);
                                    }
                                }
                            } else {
                                u64 m47;
                                if (v35 != 0) {
                                    u32 m43;
                                    u32 t48 = __atomic_fetch_sub((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m43 = (u32)(t48 == 0x1u);
                                    if (m43 != 0) {
                                        u64 v64 = self->mUnk10;
                                        if (!(v64 == 0)) {
                                            HeapFree((void*)v64);
                                        }
                                    }
                                    u64 v71 = At<u64>(loc8, 0x8);
                                    m47 = v71;
                                } else {
                                    m47 = v36;
                                }
                                u64 v72 = At<u64>(loc8, 0x0);
                                self->mUnk08 = v72;
                                self->mUnk10 = m47;
                                u64 v73 = At<u64>(loc8, 0x10);
                                self->mUnk18 = v73;
                                if (!(m47 == 0)) {
                                    __atomic_add_fetch((u32*)((u8*)m47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v74 = At<u64>(loc8, 0x8);
                                    if (!(v74 == 0)) {
                                        u32 m52;
                                        u32 t61 = __atomic_fetch_sub((u32*)((u8*)v74 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m52 = (u32)(t61 != 0x1u);
                                        if (!(m52 != 0)) {
                                            u64 v75 = At<u64>(loc8, 0x8);
                                            if (!(v75 == 0)) {
                                                HeapFree((void*)v75);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            u32 t70 = (u32)((u32)l1 + 0x1u);
            if (t70 != t2) {
                l1 = (u64)t70;
                continue;
            } else {
                break;
            }
        }
    }
}
