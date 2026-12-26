// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
Result NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");

struct ObjCC169C {
    u8 mPad00[0x260C];
    u32 mUnk260C;  // 0x260C
};

void Fn_7100CC169C(ObjCC169C* self, u64 a1) __asm__("Fn_7100CC169C");

// 0x7100CC169C
void Fn_7100CC169C(ObjCC169C* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    u8* t0 = (u8*)((u64)((u64)self + 0x2600ull));
    u32 v0 = At<u8>(t0, 0);
    void* m2;
    if (v0 != 0) {
        u8* t1 = (u8*)((u64)((u64)self + 0x25F4ull));
        u64 v1 = At<u64>(t1, 0);
        self->mUnk260C = At<u32>(t1, 0x8);
        u8* t2 = (u8*)((u64)(self) + 0x2604ull);
        At<u64>(t2, 0) = v1;
        if (At<u8>(t0, 0x10) == 0) {
            At<u8>(t0, 0x10) = 1;
        }
        m2 = self;
    } else {
        At<u8>(t0, 0x10) = (u8)v0;
        m2 = self;
    }
    u8* v4 = At<u8*>(m2, 0x20);
    u64 v5 = At<u64>(v4, 0xF0);
    u64 v6 = (u64)(s32)At<u32>(v4, 0xE8);
    u64 m15;
    if ((u32)v6 == 0) {
        u64 m4 = v5 == (v5 + (v6 << 2)) ? (u64)kNoParam : At<u64>(v4, 0xB0) + (v5 - v5);
        m15 = m4;
    } else {
        u64 m8;
        u64 l0 = v5;
        u64 l1 = v6 << 2;
        for (;;) {
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0xE7D5ED8Bu) {
                u64 t7 = (u64)&((f32*)(v5))[v6];
                if (l0 == t7) {
                    m8 = (u64)kNoParam;  // cold
                    break;
                }
                m8 = At<u64>(v4, 0xB0) + (l0 - v5);
                break;
            }
            u64 t10 = l1 - 4;
            if (l1 == 4) {
                m8 = (u64)kNoParam;
                break;
            }
            l0 = nl0;
            l1 = t10;
        }
        m15 = m8;
    }
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, At<u32>(m15, 0), 0xE7D5ED8Bu);
    if (ent0) {
        u8* v18 = At<u8*>((u8*)((u64)ent0), 0x208);
        new (frame) Result(NodeMatrixA7714(At<u64>(At<u8*>(v18, 0), 0x8), (u64)At<u32>(m2, 0x25F0)));
        At<f32>(m2, 0x25F4) = At<f32>(frame, 0xC);
        f32 v23 = At<f32>(frame, 0x1C);
        f32 v24 = At<f32>(frame, 0x2C);
        u32 v25 = At<u8>(t0, 0);
        At<f32>(m2, 0x25F8) = v23;
        At<f32>(m2, 0x25FC) = v24;
        if (v25 == 0) {
            At<u8>(t0, 0) = 1;
        }
    }
}
