// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern ENGINE_API u8 G_71017BDB50[] __asm__("g_71017BDB50");
void Fn_7100065950(u64, void*, u64, void*) __asm__("Fn_7100065950");
Result Fn_7100734984(void*) __asm__("Fn_7100734984");
void Fn_71007349CC(void*, u64, void*, u64, void*) __asm__("Fn_71007349CC");
u64 Fn_FindEntity42418C(u64, void*, u64) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");

struct Obj73482C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
};

void Fn_710073482C(Obj73482C* self, u8* a1, u8* a2) __asm__("Fn_710073482C");

// 0x710073482C
void Fn_710073482C(Obj73482C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xE0];
    u64 v0 = At<u64>(a2, 0x0);
    if (!(v0 == 0)) {
        u32 v1 = At<u32>((void*)v0, 0x8);
        if (!(v1 != 0x65F276DDu)) {
            u32 v2 = At<u32>((void*)v0, 0x10);
            At<void*>(frame, 0xA8) = G_71017BDB50;
            u64 v3 = self->mUnk10;
            At<void*>(frame, 0x70) = self;
            At<void*>(frame, 0x78) = (u8*)a1 + 0x38;
            At<u32>(frame, 0x80) = v2;
            At<void*>(frame, 0x68) = (u8*)v3 + 0x40;
            At<void*>(frame, 0x88) = (frame + 0xA8);
            new ((frame + 0x0)) Result(Fn_7100734984((frame + 0x68)));
            u64 v4 = At<u64>(frame, 0x0);
            u64 v5 = At<u64>(frame, 0x8);
            if (!(v4 == v5)) {
                u64 l0 = v5;
                for (;;) {
                    u32 v6 = At<u32>(frame, 0x60);
                    u64 m6;
                    if ((u32)(v6 + 0x1u) == 0) {
                        m6 = l0;
                    } else {
                        u64 t0 = (u64)((u64)v6 & 0x1FFFFull);
                        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
                        u64 v7 = At<u64>((void*)t2, 0x0);
                        u64 m5;
                        if (v7 == 0) {
                            m5 = l0;
                        } else {
                            u32 v8 = At<u32>((void*)v7, 0x18);
                            u64 m4;
                            if (v8 != v6) {
                                m4 = l0;
                            } else {
                                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                                u32 t3 = (u32)(v9 & 0x6u);
                                u64 m3;
                                if (t3 != 0x2u) {
                                    m3 = l0;
                                } else {
                                    u64 v10 = At<u64>((void*)v7, 0x20);
                                    u64 m2;
                                    if (v10 == 0) {
                                        m2 = l0;
                                    } else {
                                        u64 v11 = self->mUnk80;
                                        u64 m1;
                                        if (v11 == 0) {
                                            u64 v12 = self->mUnk20;  // cold
                                            u64 r1 = Fn_FindEntity42418C(v12, a1, l0);  // cold
                                            u64 m0;  // cold
                                            if (r1 == 0) {  // cold
                                                m0 = 0x0;  // cold
                                            } else {
                                                u64 v13 = At<u64>((void*)r1, 0xB8);  // cold
                                                m0 = v13;  // cold
                                            }
                                            m1 = m0;  // cold
                                        } else {
                                            m1 = v11;
                                        }
                                        u32 v14 = At<u32>((void*)v0, 0xC);
                                        Fn_71007349CC(a1, v10, (u8*)m1 + 0x3F8, (u64)v14, (u8*)self + 0x124);
                                        u64 v15 = At<u64>(frame, 0x8);
                                        m2 = v15;
                                    }
                                    m3 = m2;
                                }
                                m4 = m3;
                            }
                            m5 = m4;
                        }
                        m6 = m5;
                    }
                    u64 v16 = At<u64>(frame, 0x10);
                    Fn_7100065950(v16, (frame + 0x0), m6, (frame + 0x18));
                    u64 v17 = At<u64>(frame, 0x0);
                    u64 v18 = At<u64>(frame, 0x8);
                    if (v17 != v18) {
                        l0 = v18;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
}
