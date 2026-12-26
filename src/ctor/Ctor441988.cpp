// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_71000688C4(u64, u32, void*, u64) __asm__("Fn_71000688C4");
u64 Fn_710006914C(void*, void*, u32) __asm__("Fn_710006914C");
Result Fn_7100069CE0(void*, u64, u64, u64) __asm__("Fn_7100069CE0") NOCAPTURE;
void Fn_7100069D1C(void*) __asm__("Fn_7100069D1C") NOCAPTURE;
void Fn_7100069D94(void*, void*) __asm__("Fn_7100069D94") NOCAPTURE;
bool Fn_7100117A50(u64, void*, void*) __asm__("Fn_7100117A50");

struct Obj441988 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u8 mUnk38;  // 0x38
    u8 mPad39[0x3];
    f32 mUnk3C;  // 0x3C
};

u64 Fn_7100441988(Obj441988* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_7100441988");

// 0x7100441988
u64 Fn_7100441988(Obj441988* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x40];
    self->mUnk38 = 1;
    self->mUnk3C = f0;
    if (!(f0 > 0.0f)) {
        if (!(f0 <= 0.0f)) {
            return (u64)self;
        }
        u32 v0 = self->mUnk18;
        u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
        u8* v1 = At<u8*>(t0, 0);
        u64 v2 = At<u64>(v1, 0x788);
        u64 m3;
        u32 m1;
        u64 m2;
        if (v2 == 0) {
            At<u64>(frame, 0x8) = (u64)v0;
            new (frame + 0x28) Result(Fn_7100069CE0(self, (u64)v0, a2, (u64)v0));
            Fn_7100069D94(v1 + 0x788, frame + 0x28);
            Fn_7100069D1C(frame + 0x28);
            u64 v3 = At<u64>(frame, 0x8);
            u64 v4 = At<u64>(v1, 0x788);
            u32 v5 = self->mUnk18;
            m3 = v4;
            m1 = v5;
            m2 = v3;
        } else {
            m3 = v2;
            m1 = v0;
            m2 = (u64)v0;
        }
        u64 t1 = m3 + (u64)(u32)(At<u16>(At<u8*>((u8*)self->mUnk20, 0x90), 0xC)) * (u64)(u32)0x48u;
        return Fn_71000688C4(t1 + 8, (u64)m1, a1, m2);
    }
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        if (!(f0 <= 0.0f)) {
            return (u64)self;
        }
        u32 v10 = self->mUnk18;
        u8* t4 = (u8*)((u64)(a1) + 0x6F0268ull);
        u8* v11 = At<u8*>(t4, 0);
        u64 v12 = At<u64>(v11, 0x788);
        u64 m7;
        u32 m5;
        u64 m6;
        if (v12 == 0) {
            At<u64>(frame, 0x8) = (u64)v10;
            new (frame + 0x28) Result(Fn_7100069CE0(self, (u64)v10, a2, (u64)v10));
            Fn_7100069D94(v11 + 0x788, frame + 0x28);
            Fn_7100069D1C(frame + 0x28);
            u64 v13 = At<u64>(frame, 0x8);
            u64 v14 = At<u64>(v11, 0x788);
            u32 v15 = self->mUnk18;
            m7 = v14;
            m5 = v15;
            m6 = v13;
        } else {
            m7 = v12;
            m5 = v10;
            m6 = (u64)v10;
        }
        u64 t5 = m7 + (u64)(u32)(At<u16>(At<u8*>((u8*)self->mUnk20, 0x90), 0xC)) * (u64)(u32)0x48u;
        return Fn_71000688C4(t5 + 8, (u64)m5, a1, m6);
    }
    u8* t7 = (u8*)((u64)(a1) + 0x6F0268ull);
    u64 v20 = (u64)VtableEntry(t7, 0x788);
    if (v20 == 0) {
        return Fn_710006914C(self, a1, (u64)self->mUnk18);
    }
    bool r9 = Fn_7100117A50(v20, a1, self);
    if (!r9) {
        return Fn_710006914C(self, a1, (u64)self->mUnk18);
    }
    return r9;
}
