// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void SetSlotTransform(void*, u64) __asm__("Fn_710005BEA8");
void Fn_7100DD45C0(u64, void*, u64, u64) __asm__("Fn_7100DD45C0");
Pair2 Fn_7100E13640(void*) __asm__("Fn_7100E13640");
u64 Fn_7100E13958(void*, void*) __asm__("Fn_7100E13958");
void Fn_7100F9C7C4(void*, u64) __asm__("Fn_7100F9C7C4");
void Fn_7100F9CB70(void*, u64, u64) __asm__("Fn_7100F9CB70");
void Fn_7101032ED0(void*) __asm__("Fn_7101032ED0");
void Fn_7101032ED4(void*, f32) __asm__("Fn_7101032ED4");
void Fn_7101032F18(void*, f32) __asm__("Fn_7101032F18");
Result Fn_71011D9B44(u64, f32) __asm__("Fn_71011D9B44");
u64 CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void FinishAudioSlot(void*) __asm__("_Z15FinishAudioSlotPKj");
void Init433D8(void*, void*) __asm__("_Z9Init433D8P8Obj433D8Ph");
u64 SoundOfVoice(u64) __asm__("_Z12SoundOfVoiceP9SlotVoice");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjF9BD5C {
    u8 mPad00[0x20];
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
    u64 y0 = p0.y;
    u64 m49;
    if ((((u32)p0.x >> 0) & 1) == 0) {
        u64 v0 = (u64)(s32)self->mUnk208;
        self->mUnk1A0 = 0xFFFFFFFF;
        At<u64>(frame, 0) = self->mUnk210;
        At<u64>(frame, 0x8) = v0;
        Fn_7100F9CB70(frame, y0, JUNK_X(2));
        u64 v2 = self->mUnk48;
        u64 m4;
        if (v2 == 0) {
            m4 = v2;
        } else {
            u64 r2 = ((u64 (*)(u64, void*, u64))VtableEntry(v2, 0x10))(v2, (u8*)self + 0x40, 0);
            m4 = r2;
        }
        m49 = m4;
    } else {
        f32 t0 = self->mUnk1E4 + f0;
        u32 v6 = self->mUnk104;
        self->mUnk1E4 = t0;
        f32 m6;
        if ((u32)(v6 & 3) == 0) {
            m6 = t0;
        } else {
            SetSlotTransform((u8*)self + 0x1A0, At<u64>((u8*)self->mUnk20, 0x38));
            m6 = self->mUnk1E4;
        }
        new (frame) Result(Fn_71011D9B44(self->mUnk1A8, m6));
        RawMemcpy((u8*)self + 0x1B0, frame, 0x30);
        Fn_7101032ED0(frame);
        f32 v11 = self->mUnk1EC;
        if (!(__builtin_fabsf(v11) < 3.0517578125e-05f)) {
            Fn_7101032ED4((u8*)self + 0x1B0, v11);
        }
        f32 t2 = self->mUnk1F0 * self->mUnk1E8;
        if (!(__builtin_fabsf(t2 + -1.0f) < 3.0517578125e-05f)) {
            Fn_7101032F18((u8*)self + 0x1B0, t2);
        }
        At<u32>(frame, 0x3C) = self->mUnk1A0;
        Init433D8((u8*)self + 0x1B0, frame + 0x3C);
        u64 r10 = Fn_7100E13958((u8*)self + 0x1A0, (u8*)self + 0x84);
        if (r10 != 0) {
            u8* r11 = (u8*)SoundOfVoice(r10);
            if (r11 != 0) {
                u64 v15 = At<u64>(r11, 0x48);
                if (v15 != 0) {
                    u64 r12 = ((u64 (*)(u64))VtableEntry(v15, 0x10))(v15);
                    if ((u32)r12 == 0x44554150u) {
                        if (At<u64>(v15, 0x80) != 0) {
                            Fn_7100F9C7C4(self, v15);
                            Fn_7100DD45C0(v15, (u8*)self + 0x208, JUNK_X(2), JUNK_X(3));
                        }
                    }
                }
            }
        }
        u64 v19 = self->mUnk200;
        u64 r15 = ((u64 (*)(u64))VtableEntry(v19, 0x38))(v19);
        u64 m43;
        if ((((u32)r15 >> 0) & 1) == 0) {
            m43 = r15;
        } else {
            FinishAudioSlot((u8*)self + 0x1A0);
            self->mUnk1A0 = 0xFFFFFFFF;
            u64 r17 = CEntityComponent_SendState(self, 0x6E18983D, a1);
            m43 = r17;
        }
        m49 = m43;
    }
    return m49;
}
