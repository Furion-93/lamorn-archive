// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_710044DE04(u64, void*, void*) __asm__("Fn_710044DE04");
void Fn_710067E9E0(u64, u64, void*) __asm__("Fn_710067E9E0");
u64 Fn_7100FD89F0(u64) __asm__("Fn_7100FD89F0");
void Free(u64) __asm__("_Z4FreePv");

struct ObjFD92B0 {
    u8 mPad00[0x18];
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
    if (At<u8>(v0, 0x9D) != 0) {
        if (At<u8>(v0, 0xAB) != 0) {
            u64 v3 = self->mUnk20;
            At<u32>(frame, 0x58) = 0;
            At<u8>(frame, 0x5C) = 0;
            At<u32>(frame, 0x60) = 0;
            At<void*>(frame, 0xF8) = (frame + 0x64);
            At<u64>(frame, 0xE8) = 0;
            At<u64>(frame, 0xF0) = 0;
            Fn_710067E9E0(v3, 0x1383F6D6, frame + 0x58);
            if (!((s32)At<u32>(frame, 0x58) < (s32)1)) {
                u64 v5 = (u64)Got_7101822E08;
                u64 l0 = 0;
                for (;;) {
                    u64 t0 = (u64)((u8*)At<u64>(frame, 0xF8)) + (l0 << 2);
                    u32 v7 = At<u32>(t0, 0);
                    u64 m6;
                    u64 m3;
                    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v7);
                    if (!ent0) {
                        m3 = 0;
                    } else {
                        u64 m1 = (u64)ent0;
                        m3 = m1;
                    }
                    m6 = m3;
                    u64 r1 = Fn_7100FD89F0(m6);
                    if (r1 != 0) {
                        u64 v11 = self->mUnk30;
                        u32 v12 = At<u8>(v11, 0x9D);
                        u64 m8;
                        if (v12 == 0) {
                            m8 = v11;
                        } else {
                            At<u32>(r1, 0xE8) = self->mUnk18;
                            m8 = self->mUnk30;
                        }
                        if (At<u8>(m8, 0x62) != 0) {
                            u32 v17 = self->mUnk18;
                            u64 t5 = (u64)((u8*)At<u64>(frame, 0xF8)) + (l0 << 2);
                            u32 v18 = At<u32>(t5, 0);
                            ADD_REF_COUNT(v5);
                            At<u32>(frame, 0) = v17;
                            At<u32>(frame, 0x4) = v18;
                            At<u32>(frame, 0x8) = v17;
                            At<u8>(frame, 0x3C) = 0;
                            At<u64>(frame, 0x50) = v5;
                            At<u64>(frame, 0x40) = 0xA7E8A08C;
                            At<u64>(frame, 0x48) = 0;
                            ADD_REF_COUNT(v5);
                            Fn_710044DE04(r1, a1, frame);
                            u64 v19 = At<u64>(frame, 0x50);
                            u32 m14;
                            for (;;) {
                                u32 t14 = __atomic_load_n(&At<u32>(v19, 0x8), __ATOMIC_ACQUIRE);
                                u32 t15 = t14 - 1;
                                u32 t16 = t14;
                                u32 t17 = (u32)!__atomic_compare_exchange_n(&At<u32>(v19, 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t17 == 0) {
                                    m14 = t15;
                                    break;
                                }
                            }
                            if ((s32)m14 <= 0) {
                                u64 v20 = At<u64>(frame, 0x50);
                                ((void (*)(u64))VtableEntry(v20, 0x8))(v20);
                            }
                            u32 m18;
                            for (;;) {
                                u32 t18 = __atomic_load_n(&At<u32>(v5, 0x8), __ATOMIC_ACQUIRE);
                                u32 t19 = t18 - 1;
                                u32 t20 = t18;
                                u32 t21 = (u32)!__atomic_compare_exchange_n(&At<u32>(v5, 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t21 == 0) {
                                    m18 = t19;
                                    break;
                                }
                            }
                            if ((s32)m18 <= 0) {
                                ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // cold
                            }
                        }
                    }
                    u64 v25 = (u64)(s32)At<u32>(frame, 0x58);
                    if ((s64)(u64)((u8*)l0 + 0x1) < (s64)v25) {
                        l0 = (u64)l0 + 0x1;
                        continue;
                    }
                    break;
                }
            }
            Free(At<u64>(frame, 0xF0));
        }
    }
    return 0;
}
