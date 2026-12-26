// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 G_71017BDB50[] __asm__("g_71017BDB50");
void Advance(u64, void*, u64, void*) __asm__("Fn_7100065950");
Result Fn_7100734984(void*) __asm__("Fn_7100734984");
void Fn_71007349CC(void*, u64, void*, u64, void*) __asm__("Fn_71007349CC");
u64 FindEntity42418C(u64, void*, u64) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");

struct Obj73482C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
};

struct Arg2_73482C {
    u64 mUnk00;  // 0x00
};

void Fn_710073482C(Obj73482C* self, u8* a1, Arg2_73482C* a2) __asm__("Fn_710073482C");

// 0x710073482C
void Fn_710073482C(Obj73482C* self, u8* a1, Arg2_73482C* a2) {
    alignas(16) u8 frame[0xE0];
    u8* v0 = (u8*)a2->mUnk00;
    if (v0 != 0) {
        if (At<u32>(v0, 0x8) == 0x65F276DDu) {
            u32 v2 = At<u32>(v0, 0x10);
            At<void*>(frame, 0xA8) = G_71017BDB50;
            u8* v3 = (u8*)self->mUnk10;
            At<void*>(frame, 0x70) = self;
            At<void*>(frame, 0x78) = (u8*)a1 + 0x38;
            At<u32>(frame, 0x80) = v2;
            At<void*>(frame, 0x68) = v3 + 0x40;
            At<void*>(frame, 0x88) = (frame + 0xA8);
            new (frame) Result(Fn_7100734984(frame + 0x68));
            u64 v5 = At<u64>(frame, 0x8);
            if (At<u64>(frame, 0) != v5) {
                u64 l0 = v5;
                for (;;) {
                    u32 v6 = At<u32>(frame, 0x60);
                    u64 m6;
                    if ((u32)(v6 + 1) == 0) {
                        m6 = l0;
                    } else {
                        u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v6 & 0x1FFFFull)]);
                        u8* v7 = At<u8*>(t2, 0);
                        u64 m5;
                        if (v7 == 0) {
                            m5 = l0;
                        } else {
                            u32 v8 = At<u32>(v7, 0x18);
                            u64 m4;
                            if (v8 != v6) {
                                m4 = l0;
                            } else {
                                u32 t3 = At<u8>(v7, 0x1C) & 6;
                                u64 m3;
                                if (t3 != 2) {
                                    m3 = l0;
                                } else {
                                    u64 v10 = At<u64>(v7, 0x20);
                                    u64 m2;
                                    if (v10 == 0) {
                                        m2 = l0;
                                    } else {
                                        u64 v11 = self->mUnk80;
                                        u64 m1;
                                        if (v11 == 0) {
                                            u8* r1 = (u8*)FindEntity42418C(self->mUnk20, a1, l0);  // cold
                                            u64 m0;  // cold
                                            if (r1 == 0) {  // cold
                                                m0 = 0;  // cold
                                            } else {
                                                m0 = At<u64>(r1, 0xB8);  // cold
                                            }
                                            m1 = m0;  // cold
                                        } else {
                                            m1 = v11;
                                        }
                                        u32 v14 = At<u32>(v0, 0xC);
                                        Fn_71007349CC(a1, v10, (u8*)m1 + 0x3F8, (u64)v14, (u8*)self + 0x124);
                                        m2 = At<u64>(frame, 0x8);
                                    }
                                    m3 = m2;
                                }
                                m4 = m3;
                            }
                            m5 = m4;
                        }
                        m6 = m5;
                    }
                    Advance(At<u64>(frame, 0x10), frame, m6, frame + 0x18);
                    u64 v18 = At<u64>(frame, 0x8);
                    if (At<u64>(frame, 0) == v18) {
                        break;
                    }
                    l0 = v18;
                }
            }
        }
    }
}
