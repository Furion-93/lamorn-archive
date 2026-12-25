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
u64 Fn_71002EE060(u64, void*, u64, u64) __asm__("Fn_71002EE060");
void Fn_71003F418C(u64, void*, u64) __asm__("Fn_71003F418C");
u64 Fn_CInputStream_Read(void*, void*, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReserveArenaShared(u64, u64) __asm__("_Z18ReserveArenaSharedP16ArenaSharedArraym");

struct Obj3F3DD0 {
    u8 mPad0[0x118];
    u32 mUnk118;  // 0x118
    u32 mUnk11C;  // 0x11C
    u64 mUnk120;  // 0x120
};

void Init3F3DD0(Obj3F3DD0* self, u8* a1, u64 a2);

// 0x71003F3DD0
void Init3F3DD0(Obj3F3DD0* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x80];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x10) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x10);  // cold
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
        At<void*>(frame, 0x0) = (u8*)self + 0x8;
        At<void*>(frame, 0x8) = (u8*)self + 0x108;
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0x0;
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
                m12 = v17;  // warm 1
                m11 = v16;  // warm 1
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
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));  // warm 1
                m13 = t6;  // warm 1
            } else {
                m13 = m11;
            }
            if ((s32)m9 > (s32)0xD9036F57u) {
                if (m9 == 0xD9036F58u) {
                    u32 v22 = self->mUnk118;
                    u64 v23 = At<u64>(frame, 0x8);
                    u64 r3 = Fn_71002EE060(v23, a1, a2, (u64)v22);
                    if (!((u32)r3 == 0)) {
                        u64 l2 = 0x0;
                        for (;;) {
                            u32 v24 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x10) = 0x0;
                            u32 m14;
                            if (v24 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);  // warm 1
                                u32 v25 = At<u32>(frame, 0x10);  // warm 1
                                m14 = v25;  // warm 1
                            } else {
                                u64 v26 = At<u64>(a1, 0x20);
                                u64 v27 = At<u64>(a1, 0x8);
                                u64 t7 = (u64)((u8*)v26) + v27;
                                u32 v28 = At<u32>((void*)t7, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v27 + 0x4;
                                u64 v29 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v29 + 0x4;
                                m14 = v28;
                            }
                            u32 v30 = At<u32>(a1, 0x38);
                            u32 m15;
                            if (v30 == 0) {
                                u32 t8 = (u32)__builtin_bswap32(m14);  // warm 1
                                m15 = t8;  // warm 1
                            } else {
                                m15 = m14;
                            }
                            if (m15 == 0) {
                                At<u64>(frame, 0x10) = 0x0;
                                At<u64>(frame, 0x18) = v7;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            } else {
                                new ((frame + 0x10)) Result(Fn_71002EDCB0(a1, (u64)m15, a2));
                            }
                            u64 v31 = At<u64>(frame, 0x10);
                            u64 v32 = At<u64>(frame, 0x18);
                            __atomic_add_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u32 v33 = self->mUnk118;
                            u32 v34 = self->mUnk11C;
                            u32 m20;
                            if ((s32)v33 >= (s32)v34) {
                                u64 v35 = At<u64>(frame, 0x8);  // warm 1
                                u32 t17 = (u32)(v34 << 1);  // warm 1
                                u32 t18 = (u32)((v34 == 0x0u) ? 0x4u : t17);  // warm 1
                                u64 t19 = (u64)(s32)t18;  // warm 1
                                Fn_ReserveArenaShared(v35, t19);  // warm 1
                                u32 v36 = self->mUnk118;  // warm 1
                                m20 = v36;  // warm 1
                            } else {
                                m20 = v33;
                            }
                            u64 v37 = self->mUnk120;
                            u32 t20 = (u32)(m20 + 0x1u);
                            self->mUnk118 = t20;
                            u64 t21 = (u64)(v37 + ((u64)(s32)m20 << 4));
                            At<u64>((void*)t21, 0x0) = v31;
                            At<u64>((void*)t21, 0x8) = v32;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u32 m24;
                            u32 t27 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m24 = t27;
                            if (!((s32)m24 > (s32)0x0u)) {
                                u64 v38 = At<u64>((void*)v7, 0x0);
                                u64 v39 = At<u64>((void*)v38, 0x8);
                                ((void (*)(u64, u64))v39)(v7, 0x0);
                            }
                            u64 v40 = At<u64>(frame, 0x18);
                            u32 m26;
                            u32 t31 = __atomic_sub_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m26 = t31;
                            if ((s32)m26 <= (s32)0x0u) {
                                u64 v41 = At<u64>(frame, 0x18);  // warm 1
                                u64 v42 = At<u64>((void*)v41, 0x0);  // warm 1
                                u64 v43 = At<u64>((void*)v42, 0x8);  // warm 1
                                ((void (*)(u64, u64))v43)(v41, 0x0);  // warm 1
                            }
                            u32 t34 = (u32)((u32)l2 + 0x1u);
                            if (t34 != (u32)r3) {
                                l2 = (u64)t34;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                } else {
                    if (m9 != 0xE5870A8Cu) {
                        Fn_CInputStream_Skip(a1, (u64)m13);  // warm 1
                    } else {
                        u64 v44 = At<u64>(frame, 0x0);
                        Fn_71003F418C(v44, a1, a2);
                    }
                }
            } else {
                if (m9 != 0xCD512887u) {
                    if (m9 != 0xC70EB3CEu) {
                        if (m9 != 0x897A8F19u) {  // warm 1
                            Fn_CInputStream_Skip(a1, (u64)m13);  // warm 1
                        } else {
                            Fn_ReadBool((u8*)self + 0x12D, a1);  // warm 1
                        }
                    } else {
                        Fn_ReadProperty((u8*)self + 0x128, a1);
                    }
                } else {
                    Fn_ReadBool((u8*)self + 0x12C, a1);
                }
            }
            u32 t35 = (u32)((u32)l1 + 0x1u);
            if (t35 != t2) {
                l1 = (u64)t35;
                continue;
            } else {
                break;
            }
        }
    }
}
