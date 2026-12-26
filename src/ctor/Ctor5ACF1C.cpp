// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_710137797C[] __asm__("g_710137797C");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
Result Fn_71005AD134(u64, void*) __asm__("Fn_71005AD134");
u64 FindKind7AA90231(u64, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
void Init5AD204(void*, u64) __asm__("_Z10Init5AD204P9Obj5AD204Ph");

struct Obj5ACF1C {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x40];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u32 mUnk70;  // 0x70
    u16 mUnk74;  // 0x74
    u8 mUnk76;  // 0x76
    u8 mPad77[0x1];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x10];
    u8 mUnkAC;  // 0xAC
};

u64 Init5ACF1C(Obj5ACF1C* self, u64 a1, u64 a2, u8* a3);

// 0x71005ACF1C
u64 Init5ACF1C(Obj5ACF1C* self, u64 a1, u64 a2, u8* a3) {
    alignas(8) u8 loc38[0x28];
    alignas(16) u8 loc0[0x38];
    Init5AD204(self, a1);
    self->mUnk68 = 0;
    self->mUnk70 = 0xFFFFFFFF;
    self->mUnk74 = 0;
    self->mUnk76 = 0;
    At<u64>(self, 0xA4) = 0;
    self->mUnkAC = 0;
    self->mUnk88 = 0;
    self->mUnk78 = 0;
    self->mUnk80 = 0;
    u64 r1 = FindKind7AA90231(a1, (u64)At<u32>(a3, 0));
    if (r1 == 0) {
        u64 v1 = self->mUnk20;  // warm 300
        self->mUnk98 = 0;  // warm 300
        self->mUnk90 = 0;  // warm 300
        if (v1 == 0) {  // warm 300
            return v1;
        }  // warm 300
        self->mUnk20 = 0;
        u8* v2 = At<u8*>(v1, 0);
        u64 v3 = At<u64>(v2, 0x8);
        return ((u64 (*)(u64, u64))v3)(v1, v3);
    }
    Floats3f r3 = ((Floats3f (*)(u64, u64, u64))VtableEntry(r1, 0x88))(r1, a1, a2);
    At<f32>(self, 0x90) = r3.f0;
    At<f32>(self, 0x94) = r3.f1;
    At<f32>(self, 0x98) = r3.f2;
    u8* v6 = At<u8*>(r1, 0x20);
    u64 v7 = At<u64>(v6, 0xF0);
    u64 v8 = (u64)(s32)At<u32>(v6, 0xE8);
    u64 m11;
    if ((u32)v8 == 0) {
        u64 m0 = v7 == (v7 + (v8 << 2)) ? (u64)kNoParam : At<u64>(v6, 0xB0) + (v7 - v7);
        m11 = m0;
    } else {
        u64 m4;
        u64 l0 = v7;
        u64 l1 = v8 << 2;
        for (;;) {
            u32 v10 = At<u32>(l0, 0);
            if (v10 == 0x9007569Fu) {
                u64 t4 = (u64)&((f32*)(v7))[v8];
                if (l0 == t4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                m4 = At<u64>(v6, 0xB0) + (l0 - v7);
                break;
            }
            u64 t7 = l1 - 4;
            if (l1 == 4) {
                m4 = (u64)kNoParam;
                break;
            }
            l0 = (u64)l0 + 0x4;
            l1 = t7;
        }
        m11 = m4;
    }
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, At<u32>(m11, 0), 0x9007569Fu);
    if (!ent0) {
        u64 v17 = self->mUnk20;
        if (v17 != 0) {
            self->mUnk20 = 0;
            u8* v18 = At<u8*>(v17, 0);
            ((void (*)(u64))At<u64>(v18, 0x8))(v17);
        }
    } else {
        At<void*>(loc0, 0) = self;
        At<void*>(loc0, 0x8) = G_710137797C;
        At<u64>(loc0, 0x10) = 0;
        At<u64>(loc0, 0x18) = 0;
        new (loc38) Result(Fn_71005AD134((u64)ent0, loc0));
        u64 v33 = At<u64>(loc38, 0);
        At<u64>(loc38, 0) = 0;
        u64 v34 = self->mUnk20;
        if (v34 != v33) {
            self->mUnk20 = v33;
            if (v34 != 0) {
                ((void (*)(u64))VtableEntry(v34, 0x8))(v34);
                u64 v37 = At<u64>(loc38, 0);
                if (v37 != 0) {
                    At<u64>(loc38, 0) = 0;
                    u8* v38 = At<u8*>(v37, 0);
                    ((void (*)(u64))At<u64>(v38, 0x8))(v37);
                }
            }
        }
    }
    u64 v40 = self->mUnk18;
    u8* v42 = At<u8*>(v40, 0);
    u64 r13 = ((u64 (*)(u64, f32))At<u64>(v42, 0x60))(v40, At<f32>(self, 0x94));
    return r13;
}
