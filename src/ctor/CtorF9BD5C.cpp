// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

void Fn_710005BEA8(void*, u64) __asm__("Fn_710005BEA8");
void Fn_7100DD45C0(u64, void*, u64, u64) __asm__("Fn_7100DD45C0");
Pair2 Fn_7100E13640(void*) __asm__("Fn_7100E13640");
u64 Fn_7100E13958(void*, void*) __asm__("Fn_7100E13958");
void Fn_7100F9C7C4(void*, u64) __asm__("Fn_7100F9C7C4");
void Fn_7100F9CB70(void*, u64, u64) __asm__("Fn_7100F9CB70");
void Fn_7101032ED0(void*) __asm__("Fn_7101032ED0");
void Fn_7101032ED4(void*, f32) __asm__("Fn_7101032ED4");
void Fn_7101032F18(void*, f32) __asm__("Fn_7101032F18");
Result Fn_71011D9B44(u64, f32) __asm__("Fn_71011D9B44");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void Fn_FinishAudioSlot(void*) __asm__("_Z15FinishAudioSlotPKj");
void Fn_Init433D8(void*, void*) __asm__("_Z9Init433D8P8Obj433D8Ph");
u64 Fn_SoundOfVoice(u64) __asm__("_Z12SoundOfVoiceP9SlotVoice");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjF9BD5C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0xB4];
    u16 mUnk104;  // 0x104
    u8 mPad106[0x9A];
    u32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x4];
    u64 mUnk1A8;  // 0x1A8
    u8 mPad1B0[0x34];
    f32 mUnk1E4;  // 0x1E4
    f32 mUnk1E8;  // 0x1E8
    f32 mUnk1EC;  // 0x1EC
    f32 mUnk1F0;  // 0x1F0
    u8 mPad1F4[0xC];
    u64 mUnk200;  // 0x200
    u32 mUnk208;  // 0x208
    u8 mPad20C[0x4];
    u64 mUnk210;  // 0x210
};

u64 InitF9BD5C(ObjF9BD5C* self, u64 a1, f32 f0);

// 0x7100F9BD5C
u64 InitF9BD5C(ObjF9BD5C* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x70];
    Pair2 p0 = Fn_7100E13640((u8*)self + 0x1A0);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 m49;
    if ((((u32)r0 >> 0) & 1) == 0) {
        u64 v0 = (u64)(s32)self->mUnk208;
        self->mUnk1A0 = 0xFFFFFFFF;
        u64 v1 = self->mUnk210;
        At<u64>(frame, 0x0) = v1;
        At<u64>(frame, 0x8) = v0;
        Fn_7100F9CB70((frame + 0x0), y0, JUNK_X(2));
        u64 v2 = self->mUnk48;
        u64 m4;
        if (v2 == 0) {
            m4 = v2;
        } else {
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x10);
            u64 r2 = ((u64 (*)(u64, void*, u64))v4)(v2, (u8*)self + 0x40, 0x0);
            m4 = r2;
        }
        m49 = m4;
    } else {
        f32 v5 = self->mUnk1E4;
        f32 t0 = v5 + f0;
        u32 v6 = (u32)self->mUnk104;
        self->mUnk1E4 = t0;
        f32 m6;
        if ((u32)(v6 & 0x3u) == 0) {
            m6 = t0;
        } else {
            u64 v7 = self->mUnk20;
            u64 v8 = At<u64>((void*)v7, 0x38);
            Fn_710005BEA8((u8*)self + 0x1A0, v8);
            f32 v9 = self->mUnk1E4;
            m6 = v9;
        }
        u64 v10 = self->mUnk1A8;
        new ((frame + 0x0)) Result(Fn_71011D9B44(v10, m6));
        Fn_memcpy((u8*)self + 0x1B0, (frame + 0x0), 0x30);
        Fn_7101032ED0((frame + 0x0));
        f32 v11 = self->mUnk1EC;
        f32 t1 = __builtin_fabsf(v11);
        if (!(t1 < 3.0517578125e-05f)) {
            Fn_7101032ED4((u8*)self + 0x1B0, v11);
        }
        f32 v12 = self->mUnk1F0;
        f32 v13 = self->mUnk1E8;
        f32 t2 = v12 * v13;
        f32 t3 = t2 + -1.0f;
        f32 t4 = __builtin_fabsf(t3);
        if (!(t4 < 3.0517578125e-05f)) {
            Fn_7101032F18((u8*)self + 0x1B0, t2);
        }
        u32 v14 = self->mUnk1A0;
        At<u32>(frame, 0x3C) = v14;
        Fn_Init433D8((u8*)self + 0x1B0, (frame + 0x3C));
        u64 r10 = Fn_7100E13958((u8*)self + 0x1A0, (u8*)self + 0x84);
        if (!(r10 == 0)) {
            u64 r11 = Fn_SoundOfVoice(r10);
            if (!(r11 == 0)) {
                u64 v15 = At<u64>((void*)r11, 0x48);
                if (!(v15 == 0)) {
                    u64 v16 = At<u64>((void*)v15, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x10);
                    u64 r12 = ((u64 (*)(u64))v17)(v15);
                    if (!((u32)r12 != 0x44554150u)) {
                        u64 v18 = At<u64>((void*)v15, 0x80);
                        if (!(v18 == 0)) {
                            Fn_7100F9C7C4(self, v15);
                            Fn_7100DD45C0(v15, (u8*)self + 0x208, JUNK_X(2), JUNK_X(3));
                        }
                    }
                }
            }
        }
        u64 v19 = self->mUnk200;
        u64 v20 = At<u64>((void*)v19, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x38);
        u64 r15 = ((u64 (*)(u64))v21)(v19);
        u64 m43;
        if ((((u32)r15 >> 0) & 1) == 0) {
            m43 = r15;
        } else {
            Fn_FinishAudioSlot((u8*)self + 0x1A0);
            self->mUnk1A0 = 0xFFFFFFFF;
            u64 r17 = Fn_CEntityComponent_SendState(self, 0x6E18983D, a1);
            m43 = r17;
        }
        m49 = m43;
    }
    return m49;
}
