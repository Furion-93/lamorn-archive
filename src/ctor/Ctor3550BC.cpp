// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

void Fn_710035521C(void*, u64, void*, void*, u64, f32) __asm__("Fn_710035521C");
Result Fn_7100355898(void*, u64, f32) __asm__("Fn_7100355898");

struct Obj3550BC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB4];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x18];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x2B8];
    u8 mUnk3BC;  // 0x3BC
    u8 mPad3BD[0x196];
    u8 mUnk553;  // 0x553
};

struct Ret3550BC {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret3550BC Fn_71003550BC(Obj3550BC* self, u64 a1, f32 f0) __asm__("Fn_71003550BC");

// 0x71003550BC
Ret3550BC Fn_71003550BC(Obj3550BC* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    Ret3550BC ret;
    u32 v0 = (u32)self->mUnk553;
    if (v0 == 0) {
        new (&ret) Result(Fn_7100355898(self, a1, f0));  // warm 10
        return ret;  // warm 10
    } else {
        u64 v1 = (u64)(s32)self->mUnk100;
        u64 v2 = self->mUnkF8;
        u64 t1 = (u64)&((Elem10*)((u8*)v2))[v1];
        u64 v3 = At<u64>((void*)t1, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x70);
        u64 r1 = ((u64 (*)(u64))v5)(v3);
        if ((((u32)r1 >> 0) & 1) == 0) {
            new (&ret) Result(Fn_7100355898(self, a1, f0));  // cold
            return ret;  // cold
        } else {
            u32 v6 = self->mUnkDC;
            u64 m31;
            u64 m23;
            EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v6, 0xD0368513u);
            if (!ent0) {
                m23 = 0x0;  // cold
            } else {
                u64 m15;
                u64 m7;
                u64 m0;
                u64 v7 = (u64)ent0;
                m0 = v7;
                m7 = m0;
                m15 = m7;
                m23 = m15;
            }
            m31 = m23;
            u32 v12 = (u32)self->mUnk3BC;
            void* m34;
            u64 m33;
            if (v12 != 0) {
                u64 v13 = self->mUnk20;  // cold
                u64 v14 = At<u64>((void*)v13, 0x38);  // cold
                m34 = (u8*)self + 0x3B0;  // cold
                m33 = v14;  // cold
            } else {
                u64 v15 = self->mUnk20;
                u64 v16 = At<u64>((void*)v15, 0x38);
                m34 = (u8*)v16 + 0x3C;
                m33 = v16;
            }
            u64 v17 = At<u64>((void*)m34, 0x0);
            u32 v18 = At<u32>((void*)m34, 0x8);
            At<u64>(frame, 0x0) = v17;
            At<u32>(frame, 0x8) = v18;
            Fn_710035521C((u8*)self + 0x170, m31, (frame + 0x0), (u8*)m33 + 0x3C, 0x1, f0);
            u64 v19 = At<u64>(frame, 0x0);
            ret.mUnk0C = 0x1;
            ret.mUnk00 = v19;
            u32 v20 = At<u32>(frame, 0x8);
            ret.mUnk08 = v20;
            return ret;
        }
    }
}
