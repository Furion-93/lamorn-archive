// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017C3980[] __asm__("g_71017C3980");
extern u8 G_71017DEED8[] __asm__("g_71017DEED8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71007CAB08(u64, u64) __asm__("Fn_71007CAB08") NOCAPTURE;
u64 Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv") NOCAPTURE;
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C") NOCAPTURE;
u64 Fn_FindEnumValue(void*, u64) __asm__("_Z13FindEnumValuePK12EnumMapTablej");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
u64 Fn_Get54BB7C(void*, u64) __asm__("_Z9Get54BB7CP9Obj54BB7Cm");
void Fn_IdObj786834_C1Ev(void*) __asm__("_ZN11IdObj786834C1Ev") NOCAPTURE;
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj7CA8CC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void Fn_71007CA8CC(Obj7CA8CC* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_71007CA8CC");

// 0x71007CA8CC
void Fn_71007CA8CC(Obj7CA8CC* self, u64 a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0xA0];
    u64 v0 = At<u64>(a2, 0x0);
    if (!(v0 == 0)) {
        u32 v1 = At<u32>((void*)v0, 0x8);
        if (!(v1 != 0x8DAC8AE3u)) {
            u64 v2 = self->mUnk10;
            u64 t0 = (u64)((0xA62A133D00000000ull & ~(u64)0xFFFFFFFF) | (((u64)a3 >> 0) & 0xFFFFFFFF));
            At<void*>(frame, 0x90) = (u8*)v2 + 0x20;
            At<u64>(frame, 0x98) = t0;
            Pair2 p0 = Fn_FindEntry50B01C((frame + 0x90));
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u64 v3 = At<u64>(frame, 0x90);
            At<u64>(frame, 0x80) = r0;
            At<u64>(frame, 0x88) = y0;
            u64 v4 = At<u64>((void*)v3, 0x18);
            u64 v5 = (u64)(s32)At<u32>((void*)v3, 0x10);
            u64 t1 = (u64)(v4 + (v5 << 6));
            if (!(t1 == y0)) {
                u64 v6 = (u64)Got_7101822E08;
                u64 l0 = y0;
                for (;;) {
                    u64 v7 = At<u64>((void*)l0, 0x20);
                    u32 v8 = At<u32>((void*)v0, 0xC);
                    u32 v9 = At<u32>((void*)v7, 0x8);
                    if (!(v8 != v9)) {
                        u64 r1 = Fn_Get54BB7C(self, a1);
                        u32 v10 = At<u32>((void*)v0, 0x20);
                        u64 r2 = Fn_FindEnumValue((u8*)r1 + 0x3F8, (u64)v10);
                        if (!((u64)(r2 & 0xFF00000000ull) == 0)) {
                            u64 v11 = self->mUnk20;
                            u32 v12 = self->mUnk18;
                            At<u8>(frame, 0x7C) = 0x1;
                            At<u32>(frame, 0x48) = v12;
                            u64 v13 = At<u64>((void*)v11, 0x38);
                            Fn_memcpy((frame + 0x4C), v13, 0x30);
                            Fn_IdObj786834_C1Ev((frame + 0x28));
                            u64 r5 = Fn_Get54BB7C(self, a1);
                            u32 v14 = At<u32>((void*)v0, 0x20);
                            u64 t2 = (u64)((r5 == 0x0ull) ? 0x0ull : (u64)((u64)r5 + 0x3F8));
                            new ((frame + 0x10)) Result(Fn_71007CAB08(t2, (u64)v14));
                            u64 v15 = At<u64>(frame, 0x10);
                            u64 v16 = At<u64>(frame, 0x18);
                            At<u64>(frame, 0x30) = v15;
                            At<u64>(frame, 0x38) = v16;
                            u32 v17 = At<u32>(frame, 0x20);
                            At<u32>(frame, 0x40) = v17;
                            u64 r7 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
                            At<void*>((void*)r7, 0x10) = G_71017DEED8;
                            At<u32>((void*)r7, 0x8) = 0x1;
                            At<void*>((void*)r7, 0x0) = G_71017C3980;
                            u32 v18 = At<u32>(frame, 0x40);
                            At<u32>((void*)r7, 0x28) = v18;
                            u64 v19 = At<u64>(frame, 0x30);
                            u64 v20 = At<u64>(frame, 0x38);
                            At<u64>((void*)r7, 0x18) = v19;
                            At<u64>((void*)r7, 0x20) = v20;
                            At<void*>(frame, 0x0) = (u8*)r7 + 0x10;
                            At<u64>(frame, 0x8) = r7;
                            __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            Fn_FireConnection(self, a1, l0, (frame + 0x0), (frame + 0x48));
                            u64 v21 = At<u64>(frame, 0x8);
                            u32 m3;
                            u32 t8 = __atomic_sub_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m3 = t8;
                            if ((s32)m3 <= (s32)0x0u) {
                                u64 v22 = At<u64>(frame, 0x8);  // cold
                                u64 v23 = At<u64>((void*)v22, 0x0);  // cold
                                u64 v24 = At<u64>((void*)v23, 0x8);  // cold
                                ((void (*)(u64))v24)(v22);  // cold
                            }
                            u32 m11;
                            u32 t12 = __atomic_sub_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m11 = t12;
                            if ((s32)m11 <= (s32)0x0u) {
                                u64 v25 = At<u64>((void*)v6, 0x0);  // cold
                                u64 v26 = At<u64>((void*)v25, 0x8);  // cold
                                ((void (*)(u64))v26)(v6);  // cold
                            }
                        }
                    }
                    Fn_FilteredIterator_Next((frame + 0x80));
                    u64 v27 = At<u64>(frame, 0x88);
                    if (v27 != t1) {
                        l0 = v27;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
}
