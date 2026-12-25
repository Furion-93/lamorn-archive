// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_710044DE04(u64, void*, void*) __asm__("Fn_710044DE04");
void Fn_710067E9E0(u64, u64, void*) __asm__("Fn_710067E9E0");
u64 Fn_7100FD89F0(u64) __asm__("Fn_7100FD89F0");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjFD92B0 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 InitFD92B0(ObjFD92B0* self, u8* a1);

// 0x7100FD92B0
u32 InitFD92B0(ObjFD92B0* self, u8* a1) {
    alignas(16) u8 frame[0x100];
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x9D);
    if (!(v1 == 0)) {
        u32 v2 = (u32)At<u8>((void*)v0, 0xAB);
        if (!(v2 == 0)) {
            u64 v3 = self->mUnk20;
            At<u32>(frame, 0x58) = 0x0;
            At<u8>(frame, 0x5C) = 0x0;
            At<u32>(frame, 0x60) = 0x0;
            At<void*>(frame, 0xF8) = (frame + 0x64);
            At<u64>(frame, 0xE8) = 0x0;
            At<u64>(frame, 0xF0) = 0x0;
            Fn_710067E9E0(v3, 0x1383F6D6, (frame + 0x58));
            u32 v4 = At<u32>(frame, 0x58);
            if (!((s32)v4 < (s32)0x1u)) {
                u64 v5 = (u64)Got_7101822E08;
                u64 l0 = 0x0;
                for (;;) {
                    u64 v6 = At<u64>(frame, 0xF8);
                    u64 t0 = (u64)((u8*)v6) + (l0 << 2);
                    u32 v7 = At<u32>((void*)t0, 0x0);
                    u64 m6;
                    u64 m3;
                    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v7);
                    if (!ent0) {
                        m3 = 0x0;
                    } else {
                        u64 m1;
                        u64 m0;
                        u64 v8 = (u64)ent0;
                        m0 = v8;
                        m1 = m0;
                        m3 = m1;
                    }
                    m6 = m3;
                    u64 r1 = Fn_7100FD89F0(m6);
                    if (!(r1 == 0)) {
                        u64 v11 = self->mUnk30;
                        u32 v12 = (u32)At<u8>((void*)v11, 0x9D);
                        u64 m8;
                        if (v12 == 0) {
                            m8 = v11;
                        } else {
                            u32 v13 = self->mUnk18;
                            At<u32>((void*)r1, 0xE8) = v13;
                            u64 v14 = self->mUnk30;
                            m8 = v14;
                        }
                        u32 v15 = (u32)At<u8>((void*)m8, 0x62);
                        if (!(v15 == 0)) {
                            u64 v16 = At<u64>(frame, 0xF8);
                            u32 v17 = self->mUnk18;
                            u64 t5 = (u64)((u8*)v16) + (l0 << 2);
                            u32 v18 = At<u32>((void*)t5, 0x0);
                            for (;;) {
                                u32 t6 = __atomic_load_n((u32*)((u8*)v5 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t7 = (u32)(t6 + 0x1u);
                                u32 t8 = t6;
                                u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v5 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t9 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            At<u32>(frame, 0x0) = v17;
                            At<u32>(frame, 0x4) = v18;
                            At<u32>(frame, 0x8) = v17;
                            At<u8>(frame, 0x3C) = 0x0;
                            At<u64>(frame, 0x50) = v5;
                            At<u64>(frame, 0x40) = 0xA7E8A08C;
                            At<u64>(frame, 0x48) = 0x0;
                            for (;;) {
                                u32 t10 = __atomic_load_n((u32*)((u8*)v5 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t11 = (u32)(t10 + 0x1u);
                                u32 t12 = t10;
                                u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v5 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t13 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_710044DE04(r1, a1, (frame + 0x0));
                            u64 v19 = At<u64>(frame, 0x50);
                            u32 m14;
                            for (;;) {
                                u32 t14 = __atomic_load_n((u32*)((u8*)v19 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t15 = (u32)(t14 - 0x1u);
                                u32 t16 = t14;
                                u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v19 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t17 != 0) {
                                    continue;
                                } else {
                                    m14 = t15;
                                    break;
                                }
                            }
                            if ((s32)m14 <= (s32)0x0u) {
                                u64 v20 = At<u64>(frame, 0x50);
                                u64 v21 = At<u64>((void*)v20, 0x0);
                                u64 v22 = At<u64>((void*)v21, 0x8);
                                ((void (*)(u64))v22)(v20);
                            }
                            u32 m18;
                            for (;;) {
                                u32 t18 = __atomic_load_n((u32*)((u8*)v5 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t19 = (u32)(t18 - 0x1u);
                                u32 t20 = t18;
                                u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v5 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t21 != 0) {
                                    continue;
                                } else {
                                    m18 = t19;
                                    break;
                                }
                            }
                            if ((s32)m18 <= (s32)0x0u) {
                                u64 v23 = At<u64>((void*)v5, 0x0);  // cold
                                u64 v24 = At<u64>((void*)v23, 0x8);  // cold
                                ((void (*)(u64))v24)(v5);  // cold
                            }
                        }
                    }
                    u64 v25 = (u64)(s32)At<u32>(frame, 0x58);
                    if ((s64)(u64)(u64)((u8*)l0 + 0x1) < (s64)v25) {
                        l0 = (u64)(u64)(u8*)l0 + 0x1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v26 = At<u64>(frame, 0xF0);
            Fn_Free(v26);
        }
    }
    return 0x0;
}
