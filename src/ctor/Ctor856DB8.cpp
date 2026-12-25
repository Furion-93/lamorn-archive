// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

void Fn_7100065950(u64, void*, u64, void*) __asm__("Fn_7100065950");
Result Fn_7100734984(void*) __asm__("Fn_7100734984");
u64 Fn_7100856F5C(u64) __asm__("Fn_7100856F5C");
void Fn_710085709C(u64, void*, u64) __asm__("Fn_710085709C");
u64 Fn_ParamEntity856FB0(u64, void*) __asm__("_Z17ParamEntity856FB0PK8ParamSetP11EntityWorld");
u64 Fn_Values856F20_Contains(u64, u64) __asm__("_ZNK12Values856F208ContainsEj");

struct Obj856DB8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x70];
    u32 mUnk88;  // 0x88
};

void Fn_7100856DB8(Obj856DB8* self, u8* a1) __asm__("Fn_7100856DB8");

// 0x7100856DB8
void Fn_7100856DB8(Obj856DB8* self, u8* a1) {
    alignas(16) u8 frame[0x90];
    u32 v0 = self->mUnk88;
    u64 m6;
    u64 m3;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (!ent0) {
        m3 = 0x0;  // cold
    } else {
        u64 m1;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m1 = m0;
        m3 = m1;
    }
    m6 = m3;
    u64 r0 = Fn_7100856F5C(m6);
    u64 v4 = self->mUnk10;
    At<void*>(frame, 0x70) = self;
    At<void*>(frame, 0x78) = (u8*)a1 + 0x38;
    At<u64>(frame, 0x88) = 0x0;
    At<void*>(frame, 0x68) = (u8*)v4 + 0x40;
    At<u32>(frame, 0x80) = 0xD04D6737;
    new ((frame + 0x0)) Result(Fn_7100734984((frame + 0x68)));
    u64 v5 = At<u64>(frame, 0x0);
    u64 v6 = At<u64>(frame, 0x8);
    if (!(v5 == v6)) {
        for (;;) {
            u32 v7 = At<u32>(frame, 0x60);
            if (!((u32)(v7 + 0x1u) == 0)) {
                u64 t4 = (u64)((u64)v7 & 0x1FFFFull);
                u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                u64 v8 = At<u64>((void*)t6, 0x0);
                if (!(v8 == 0)) {
                    u32 v9 = At<u32>((void*)v8, 0x18);
                    if (!(v9 != v7)) {
                        u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                        u32 t7 = (u32)(v10 & 0x6u);
                        if (!(t7 != 0x2u)) {
                            u64 v11 = At<u64>((void*)v8, 0x20);
                            if (!(v11 == 0)) {
                                u64 r2 = Fn_ParamEntity856FB0(v11, a1);
                                if (!(r2 == 0)) {
                                    u32 v12 = At<u32>((void*)r2, 0x18);
                                    u64 r3 = Fn_Values856F20_Contains(r0, (u64)v12);
                                    if ((((u32)r3 >> 0) & 1) != 0) {
                                        Fn_710085709C(r0, a1, r2);  // cold
                                    }
                                }
                            }
                        }
                    }
                }
            }
            u64 v13 = At<u64>(frame, 0x8);
            u64 v14 = At<u64>(frame, 0x10);
            Fn_7100065950(v14, (frame + 0x0), v13, (frame + 0x18));
            u64 v15 = At<u64>(frame, 0x0);
            u64 v16 = At<u64>(frame, 0x8);
            if (v15 != v16) {
                continue;
            } else {
                break;
            }
        }
    }
}
