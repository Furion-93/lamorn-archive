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
Result Fn_71002EDCB0(void*, u64, void*) __asm__("Fn_71002EDCB0");
u64 Fn_71002EE060(u64, void*, void*, u64) __asm__("Fn_71002EE060");
void Fn_710034D318(u64, void*, u64) __asm__("Fn_710034D318");
u64 Fn_CInputStream_Read(void*, void*, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_ReadProperties450F94(u64, void*, void*) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReserveArenaShared(u64, u64) __asm__("_Z18ReserveArenaSharedP16ArenaSharedArraym");

struct ObjBE4770 {
    u8 mPad0[0x120];
    u32 mUnk120;  // 0x120
    u32 mUnk124;  // 0x124
    u64 mUnk128;  // 0x128
    u8 mPad130[0x8];
    u8 mUnk138;  // 0x138
};

void InitBE4770(ObjBE4770* self, u8* a1, u8* a2);

// 0x7100BE4770
void InitBE4770(ObjBE4770* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x18];
    alignas(16) u8 loc20[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc20, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc20, 0x0);  // cold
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
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        At<void*>(loc8, 0x8) = (u8*)self + 0x130;
        At<void*>(loc8, 0x10) = (u8*)self + 0x110;
        At<void*>(loc8, 0x0) = (u8*)self + 0x8;
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc20, 0x0) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x4, 0x0);  // cold
                u32 v9 = At<u32>(loc20, 0x0);  // cold
                m8 = v9;  // cold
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
                u32 t4 = (u32)__builtin_bswap32(m8);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc20, 0x0) = 0x0;
            u32 m12;
            u32 m11;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x2, 0x0);  // cold
                u32 v16 = (u32)At<u16>(loc20, 0x0);  // cold
                u32 v17 = At<u32>(a1, 0x38);  // cold
                m12 = v17;  // cold
                m11 = v16;  // cold
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m12 = v14;
                m11 = v20;
            }
            u32 m13;
            if (m12 == 0) {
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));  // cold
                m13 = t6;  // cold
            } else {
                m13 = m11;
            }
            if ((s32)m9 > (s32)0x53F86297u) {
                if (m9 != 0x53F86298u) {
                    if (m9 != 0x5A94DA32u) {
                        Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                    } else {
                        u32 v22 = (u32)At<u8>(a1, 0x29);
                        At<u8>(loc20, 0x0) = 0x0;
                        u32 m15;
                        if (v22 == 0) {
                            Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x1, 0x0);  // cold
                            u32 v23 = (u32)At<u8>(loc20, 0x0);  // cold
                            m15 = v23;  // cold
                        } else {
                            u64 v24 = At<u64>(a1, 0x20);
                            u64 v25 = At<u64>(a1, 0x8);
                            u64 t7 = (u64)((u8*)v24) + v25;
                            u32 v26 = (u32)At<u8>((void*)t7, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v25 + 0x1;
                            u64 v27 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v27 + 0x1;
                            m15 = v26;
                        }
                        u32 t8 = (u32)((m15 != 0x0u) ? 1 : 0);
                        self->mUnk138 = (u8)t8;
                    }
                } else {
                    u64 v28 = At<u64>(loc8, 0x8);
                    Fn_ReadProperties450F94(v28, a1, a2);
                }
            } else {
                if (m9 == 0xE86663A3u) {
                    u64 v29 = At<u64>(a2, 0x0);
                    u64 v30 = At<u64>(loc8, 0x0);
                    Fn_710034D318(v30, a1, v29);
                } else {
                    if (m9 != 0xF4634913u) {
                        Fn_CInputStream_Skip(a1, (u64)m13);  // cold
                    } else {
                        u32 v31 = self->mUnk120;
                        u64 v32 = At<u64>(loc8, 0x10);
                        u64 r8 = Fn_71002EE060(v32, a1, a2, (u64)v31);
                        if (!((u32)r8 == 0)) {
                            u64 l2 = 0x0;
                            for (;;) {
                                u32 v33 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc20, 0x0) = 0x0;
                                u32 m18;
                                if (v33 == 0) {
                                    Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x4, 0x0);  // cold
                                    u32 v34 = At<u32>(loc20, 0x0);  // cold
                                    m18 = v34;  // cold
                                } else {
                                    u64 v35 = At<u64>(a1, 0x20);
                                    u64 v36 = At<u64>(a1, 0x8);
                                    u64 t9 = (u64)((u8*)v35) + v36;
                                    u32 v37 = At<u32>((void*)t9, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v36 + 0x4;
                                    u64 v38 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v38 + 0x4;
                                    m18 = v37;
                                }
                                u32 v39 = At<u32>(a1, 0x38);
                                u32 m19;
                                if (v39 == 0) {
                                    u32 t10 = (u32)__builtin_bswap32(m18);  // cold
                                    m19 = t10;  // cold
                                } else {
                                    m19 = m18;
                                }
                                if (m19 == 0) {
                                    At<u64>(loc20, 0x0) = 0x0;
                                    At<u64>(loc20, 0x8) = v7;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                } else {
                                    new ((loc20 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m19, a2));
                                }
                                u64 v40 = At<u64>(loc20, 0x0);
                                u64 v41 = At<u64>(loc20, 0x8);
                                __atomic_add_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 v42 = self->mUnk120;
                                u32 v43 = self->mUnk124;
                                u32 m24;
                                if ((s32)v42 >= (s32)v43) {
                                    u64 v44 = At<u64>(loc8, 0x10);  // cold
                                    u32 t19 = (u32)(v43 << 1);  // cold
                                    u32 t20 = (u32)((v43 == 0x0u) ? 0x4u : t19);  // cold
                                    u64 t21 = (u64)(s32)t20;  // cold
                                    Fn_ReserveArenaShared(v44, t21);  // cold
                                    u32 v45 = self->mUnk120;  // cold
                                    m24 = v45;  // cold
                                } else {
                                    m24 = v42;
                                }
                                u64 v46 = self->mUnk128;
                                u32 t22 = (u32)(m24 + 0x1u);
                                self->mUnk120 = t22;
                                u64 t23 = (u64)(v46 + ((u64)(s32)m24 << 4));
                                At<u64>((void*)t23, 0x0) = v40;
                                At<u64>((void*)t23, 0x8) = v41;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 m28;
                                u32 t29 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m28 = t29;
                                if (!((s32)m28 > (s32)0x0u)) {
                                    u64 v47 = At<u64>((void*)v7, 0x0);
                                    u64 v48 = At<u64>((void*)v47, 0x8);
                                    ((void (*)(u64, u64))v48)(v7, 0x0);
                                }
                                u64 v49 = At<u64>(loc20, 0x8);
                                u32 m30;
                                u32 t33 = __atomic_sub_fetch((u32*)((u8*)v49 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m30 = t33;
                                if ((s32)m30 <= (s32)0x0u) {
                                    u64 v50 = At<u64>(loc20, 0x8);  // warm 1
                                    u64 v51 = At<u64>((void*)v50, 0x0);  // warm 1
                                    u64 v52 = At<u64>((void*)v51, 0x8);  // warm 1
                                    ((void (*)(u64, u64))v52)(v50, 0x0);  // warm 1
                                }
                                u32 t36 = (u32)((u32)l2 + 0x1u);
                                if (t36 != (u32)r8) {
                                    l2 = (u64)t36;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
            }
            u32 t37 = (u32)((u32)l1 + 0x1u);
            if (t37 != t2) {
                l1 = (u64)t37;
                continue;
            } else {
                break;
            }
        }
    }
}
