// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

void Advance(u64, void*, u64, void*) __asm__("Fn_7100065950");
Result Fn_7100734984(void*) __asm__("Fn_7100734984");
u64 Fn_7100856F5C(u64) __asm__("Fn_7100856F5C");
void Fn_7100A0C9F4(u64, void*, u64) __asm__("Fn_7100A0C9F4");
u64 ParamEntity856FB0(u64, void*) __asm__("_Z17ParamEntity856FB0PK8ParamSetP11EntityWorld");
u64 Values856F20_Contains(u64, u64) __asm__("_ZNK12Values856F208ContainsEj");

struct ObjA0C894 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x70];
    u32 mUnk88;  // 0x88
};

void Fn_7100A0C894(ObjA0C894* self, u8* a1) __asm__("Fn_7100A0C894");

// 0x7100A0C894
void Fn_7100A0C894(ObjA0C894* self, u8* a1) {
    alignas(16) u8 frame[0x90];
    u32 v0 = self->mUnk88;
    u64 m6;
    u64 m3;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (!ent0) {
        m3 = 0;  // cold
    } else {
        m3 = (u64)ent0;
    }
    m6 = m3;
    u64 r0 = Fn_7100856F5C(m6);
    u8* v4 = (u8*)self->mUnk10;
    At<void*>(frame, 0x70) = self;
    At<void*>(frame, 0x78) = (u8*)a1 + 0x38;
    At<u64>(frame, 0x88) = 0;
    At<void*>(frame, 0x68) = v4 + 0x40;
    At<u32>(frame, 0x80) = 0xD04D6737;
    new (frame) Result(Fn_7100734984(frame + 0x68));
    if (At<u64>(frame, 0) != At<u64>(frame, 0x8)) {
        for (;;) {
            u32 v7 = At<u32>(frame, 0x60);
            if (!((u32)(v7 + 1) == 0)) {
                u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v7 & 0x1FFFFull)];
                u64 v8 = At<u64>(t6, 0);
                if (v8 != 0) {
                    if (At<u32>(v8, 0x18) == v7) {
                        if ((At<u8>(v8, 0x1C) & 6) == 2) {
                            u64 v11 = At<u64>(v8, 0x20);
                            if (v11 != 0) {
                                u64 r2 = ParamEntity856FB0(v11, a1);
                                if (r2 != 0) {
                                    u64 r3 = Values856F20_Contains(r0, (u64)At<u32>(r2, 0x18));
                                    if (!((((u32)r3 >> 0) & 1) != 0)) {
                                        Fn_7100A0C9F4(r0, a1, r2);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            Advance(At<u64>(frame, 0x10), frame, At<u64>(frame, 0x8), frame + 0x18);
            if (At<u64>(frame, 0) != At<u64>(frame, 0x8)) {
                continue;
            }
            break;
        }
    }
}
