// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100238F34[] __asm__("g_7100238F34");
Result Fn_710054AE34(void*, void*) __asm__("Fn_710054AE34");

struct Obj54AD0C {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x4];
    u32 mUnk8C;  // 0x8C
};

u64 Fn_710054AD0C(Obj54AD0C* self, u64 a1, u64 a2) __asm__("Fn_710054AD0C");

// 0x710054AD0C
u64 Fn_710054AD0C(Obj54AD0C* self, u64 a1, u64 a2) {
    alignas(8) u8 loc38[0x18];
    alignas(16) u8 loc0[0x38];
    u64 v0 = self->mUnk48;
    if (v0 != 0) {
        ((void (*)(u64, void*, u64))At<u64>(At<u8*>(v0, 0), 0x10))(v0, (u8*)self + 0x40, (u64)((u32)a2 & 1));
    }
    u64 v3 = self->mUnk80;
    if ((((u32)a2 >> 0) & 1) != 0) {
        u64 m8;
        if (v3 != 0) {
            m8 = v3;
        } else {
            u8* t2 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)self->mUnk8C & 0x1FFFFull)));
            u8* t3 = (u8*)((u64)(t2) + 0x570160ull);
            u64 v5 = At<u64>(t3, 0);
            ((void (*)(u64))(At<u64>(At<u8*>(v5, 0), 0x10)))(v5);
            u8* v9 = At<u8*>(At<u8*>(v5, 0x2E8), 0);
            At<void*>(loc0, 0) = self;
            At<void*>(loc0, 0x8) = G_7100238F34;
            At<u64>(loc0, 0x10) = 0;
            At<u64>(loc0, 0x18) = 0;
            new (loc38) Result(Fn_710054AE34(v9 + 0x6F8, loc0));
            u64 v10 = At<u64>(loc38, 0);
            At<u64>(loc38, 0) = 0;
            u64 v11 = self->mUnk80;
            u64 m6;
            if ((u8*)v11 != (u8*)v10) {
                self->mUnk80 = v10;  // warm 10
                u64 m4;  // warm 10
                if (v11 == 0) {  // warm 10
                    m4 = v11;
                } else {  // warm 10
                    ((void (*)(u64))(At<u64>(At<u8*>(v11, 0), 0x8)))(v11);
                    u64 v14 = At<u64>(loc38, 0);
                    u64 m2;
                    if (v14 == 0) {
                        m2 = v14;
                    } else {
                        At<u64>(loc38, 0) = 0;
                        u64 r4 = ((u64 (*)(u64))(At<u64>(At<u8*>(v14, 0), 0x8)))(v14);
                        m2 = r4;
                    }
                    m4 = m2;
                }
                m6 = m4;  // warm 10
            } else {
                m6 = v11;
            }
            m8 = m6;
        }
        return m8;
    } else {
        if (v3 == 0) {
            return v3;
        } else {
            ((void (*)(u64))(At<u64>(At<u8*>(v3, 0), 0x10)))(v3);
            u64 v19 = self->mUnk80;
            if (v19 == 0) {
                return v19;
            } else {
                self->mUnk80 = 0;
                u64 v21 = (u64)VtableEntry(v19, 0x8);
                return ((u64 (*)(u64, u64))v21)(v19, v21);
            }
        }
    }
}
