// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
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
extern u8 G_7101825338[] __asm__("g_7101825338");
void Fn_7100B1E390(void*, void*) __asm__("Fn_7100B1E390");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_nn_os(void*) __asm__("_ZN2nn2os15AcquireReadLockEPNS0_20ReaderWriterLockTypeE");
void Fn_nn_os_2(void*) __asm__("_ZN2nn2os15ReleaseReadLockEPNS0_20ReaderWriterLockTypeE");

struct ObjB1DF2C {
    u8 mPad0[0x78];
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x4];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x40];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x40];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u8 mPad128[0x10];
    u32 mUnk138;  // 0x138
};

void InitB1DF2C(ObjB1DF2C* self, u8* a1, u8* a2);

// 0x7100B1DF2C
void InitB1DF2C(ObjB1DF2C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x10];
    u64 v0 = (u64)Got_7101822E08;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v1 = self->mUnkC8;
    u64 v2 = self->mUnkD0;
    void* m42;
    void* m64;
    u64 m104;
    u64 m93;
    u32 m105;
    u64 m126;
    u64 m112;
    u64 m63;
    u64 m101;
    u64 m122;
    u64 m158;
    u64 m179;
    u64 m192;
    void* m188;
    u64 m156;
    u64 m177;
    u64 m189;
    u64 m201;
    void* m206;
    void* m232;
    u64 m205;
    u64 m231;
    void* m321;
    u64 m263;
    u64 m274;
    u64 m296;
    u64 m323;
    u64 m367;
    if ((u8*)v1 == (u8*)v2) {
        m42 = a1;
        goto tail0;
    } else {
        u32 v3 = At<u32>(a1, 0x0);
        u64 l0 = v1;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x10);
            if (v4 == v3) {
                u64 v5 = At<u64>((void*)l0, 0x14);
                u64 v6 = At<u64>(a1, 0x4);
                if ((u8*)v5 != (u8*)v6) {
                    goto tail14;
                } else {
                    u64 v7 = At<u64>((void*)l0, 0x1C);
                    u64 v8 = At<u64>(a1, 0xC);
                    if ((u8*)v7 != (u8*)v8) {
                        goto tail14;
                    } else {
                        u64 v9 = At<u64>((void*)l0, 0x24);
                        u64 v10 = At<u64>(a1, 0x14);
                        if ((u8*)v9 != (u8*)v10) {
                            goto tail14;
                        } else {
                            u64 v11 = At<u64>((void*)l0, 0x2C);
                            u64 v12 = At<u64>(a1, 0x1C);
                            if ((u8*)v11 != (u8*)v12) {
                                goto tail14;
                            } else {
                                u64 v13 = At<u64>((void*)l0, 0x70);
                                if ((u8*)v13 != (u8*)a2) {
                                    goto tail14;
                                } else {
                                    u64 v14 = At<u64>((void*)l0, 0x60);
                                    At<u64>(frame, 0x0) = l0;
                                    if (v14 == 0) {
                                        Fn_7100B1E390((u8*)self + 0xC8, (frame + 0x0));
                                        m42 = a1;
                                        goto tail0;
                                    } else {
                                        ReleaseRefWarm1((void*)v0);
                                        u64 v17 = At<u64>((void*)l0, 0x60);
                                        u64 v18 = At<u64>((void*)l0, 0x68);
                                        __atomic_add_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        Fn_7100B1E390((u8*)self + 0xC8, (frame + 0x0));
                                        if (v17 == 0) {
                                            m64 = a1;
                                            m63 = v18;
                                            goto tail1;
                                        } else {
                                            m192 = v17;
                                            m188 = a2;
                                            m189 = v18;
                                            goto tail7;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                goto tail14;
            }
            tail14:;
            {
                u64 v19 = At<u64>((void*)l0, 0x8);
                if ((u8*)v19 != (u8*)v2) {
                    l0 = v19;
                    continue;
                } else {
                    m42 = a1;
                    goto tail0;
                }
            }
        }
    }
    tail0:;
    {
        m64 = m42;
        m63 = (u64)(u64)G_7101825338;
        goto tail1;
    }
    tail1:;
    {
        u64 v20 = At<u64>(a2, 0x0);
        if (v20 == 0) {
            m296 = m63;
            goto tail12;
        } else {
            Fn_nn_os((u8*)self + 0x48);
            u64 v21 = self->mUnk80;
            u64 v22 = (u64)(s32)self->mUnk78;
            u64 t12 = (u64)(v21 + (u64)(s64)(s32)(u32)v22 * (u64)(s64)(s32)0x28u);
            u32 v23 = At<u32>((void*)m64, 0x0);
            u64 m86;
            if ((s32)(u32)v22 < (s32)0x1u) {
                m86 = v21;
            } else {
                u64 t13 = (u64)&((f32*)(v22))[v22];
                u64 t14 = (u64)(t13 << 3);
                u64 t15 = (u64)(((unsigned __int128)(u64)t14 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t16 = (u64)(t15 >> 5);
                u64 m78;
                u64 l1 = t16;
                u64 l3 = v21;
                for (;;) {
                    u64 t17 = (u64)(l1 >> 1);
                    u64 t18 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                    u64 t19 = (u64)(l1 + t18);
                    u64 t20 = (u64)(l3 + t17 * 0x28ull);
                    u32 v24 = At<u32>((void*)t20, 0x0);
                    u64 t21 = (u64)((v24 < v23) ? t19 : t17);
                    u64 t22 = (u64)((v24 < v23) ? (u64)((u64)t20 + 0x28) : l3);
                    if ((s64)t21 > (s64)0x0ull) {
                        u64 nl1 = t21;
                        u64 nl3 = t22;
                        l1 = nl1;
                        l3 = nl3;
                        continue;
                    } else {
                        m78 = t22;
                        break;
                    }
                }
                m86 = m78;
            }
            m104 = m86;
            m93 = t12;
            m105 = v23;
            m101 = m63;
            goto tail2;
        }
    }
    tail2:;
    {
        if ((u8*)m104 == (u8*)m93) {
            m263 = m101;
            goto tail10;
        } else {
            u32 v25 = At<u32>((void*)m104, 0x0);
            if (v25 <= m105) {
                u64 v26 = At<u64>((void*)m104, 0x8);
                u64 v27 = At<u64>((void*)m104, 0x10);
                u64 v28 = At<u64>((void*)m104, 0x18);
                u64 t23 = (u64)(v26 + (u64)((s64)v28 >> 1));
                u64 m107;
                if ((((u32)v28 >> 0) & 1) == 0) {
                    m107 = v27;
                } else {
                    u64 v29 = At<u64>((void*)t23, 0x0);
                    u64 t24 = (u64)((u8*)v29) + v27;
                    u64 v30 = At<u64>((void*)t24, 0x0);
                    m107 = v30;
                }
                m126 = m107;
                m112 = t23;
                m122 = m101;
                goto tail3;
            } else {
                m263 = m101;
                goto tail10;
            }
        }
    }
    tail3:;
    {
        new ((frame + 0x0)) Result(((Result (*)(u64))m126)(m112));
        u64 v31 = At<u64>(frame, 0x0);
        if (!(v31 == 0)) {
            ReleaseRefWarm1((void*)m122);
            goto tail4;
        }
        m158 = 0x0;
        m156 = m122;
        goto tail5;
    }
    tail4:;
    {
        u64 v34 = At<u64>(frame, 0x0);
        u64 v35 = At<u64>(frame, 0x8);
        At<u64>(frame, 0x0) = 0x0;
        At<u64>(frame, 0x8) = v0;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m158 = v34;
        m156 = v35;
        goto tail5;
    }
    tail5:;
    {
        ReleaseRefAtWarm1((u8*)frame + 0x8);
        m179 = m158;
        m177 = m156;
        goto tail6;
    }
    tail6:;
    {
        Fn_nn_os_2((u8*)self + 0x48);
        if (m179 != 0) {
            m192 = m179;
            m188 = a2;
            m189 = m177;
            goto tail7;
        } else {
            m274 = m177;
            goto tail11;
        }
    }
    tail7:;
    {
        u64 v40 = At<u64>((void*)m192, 0x0);
        u64 v41 = At<u64>((void*)m188, 0x0);
        u64 v42 = At<u64>((void*)v40, 0x18);
        u64 r8 = ((u64 (*)(u64, u64, u64))v42)(m192, v41, 0x0);
        if ((((u32)r8 >> 0) & 1) == 0) {
            __atomic_add_fetch((u32*)((u8*)m189 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            __atomic_add_fetch((u32*)((u8*)m189 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v43 = self->mUnk120;
            u64 v44 = At<u64>((void*)v43, 0x0);
            u64 r9 = Fn_AllocGameMemory(0x28, 0x1, 0x23, 0x0);
            At<u64>((void*)r9, 0x0) = v44;
            At<u64>((void*)r9, 0x8) = v43;
            At<u64>((void*)r9, 0x10) = m192;
            At<u64>((void*)r9, 0x18) = m189;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<void*>((void*)r9, 0x20) = m188;
            u64 v45 = self->mUnk118;
            if ((u8*)v45 == (u8*)v43) {
                self->mUnk118 = r9;
            }
            m201 = r9;
            m206 = (u8*)m189 + 0x8;
            m205 = m189;
            goto tail8;
        } else {
            __atomic_add_fetch((u32*)((u8*)self + 0x144), 0x1u, __ATOMIC_ACQ_REL);
            m321 = m188;
            m323 = m189;
            goto tail13;
        }
    }
    tail8:;
    {
        u64 v46 = At<u64>((void*)m201, 0x0);
        At<u64>((void*)v46, 0x8) = m201;
        u64 v47 = At<u64>((void*)m201, 0x8);
        At<u64>((void*)v47, 0x0) = m201;
        u32 v48 = self->mUnk138;
        u32 t53 = (u32)(v48 + 0x1u);
        self->mUnk138 = t53;
        ReleaseRefWarm100((void*)v0);
        m232 = m206;
        m231 = m205;
        goto tail9;
    }
    tail9:;
    {
        u32 m238;
        u32 t59 = __atomic_sub_fetch((u32*)((u8*)m232), 0x1u, __ATOMIC_ACQ_REL);
        m238 = t59;
        if ((s32)m238 <= (s32)0x0u) {
            u64 v51 = At<u64>((void*)m231, 0x0);
            u64 v52 = At<u64>((void*)v51, 0x8);
            ((void (*)(u64))v52)(m231);
        }
        m367 = m231;
        goto tail20;
    }
    tail10:;
    {
        Fn_nn_os_2((u8*)self + 0x48);
        m274 = m263;
        goto tail11;
    }
    tail11:;
    {
        u64 v53 = At<u64>(a2, 0x0);
        if (!(v53 == 0)) {
            u64 v54 = At<u64>((void*)v53, 0x0);
            u64 v55 = At<u64>((void*)v54, 0x8);
            ((void (*)(u64))v55)(v53);
        }
        m296 = m274;
        goto tail12;
    }
    tail12:;
    {
        __atomic_add_fetch((u32*)((u8*)self + 0x144), 0x1u, __ATOMIC_ACQ_REL);
        m321 = a2;
        m323 = m296;
        goto tail13;
    }
    tail13:;
    {
        HeapFree((void*)(u64)(u64)m321);
        m367 = m323;
        goto tail20;
    }
    tail20:;
    ReleaseRefWarm100((void*)m367);
}
