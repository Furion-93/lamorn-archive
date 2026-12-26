// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_710041FA40(u64) __asm__("Fn_710041FA40");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj135C698 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

struct Ret135C698 {
    u8 mPad0[0x18];
};

Ret135C698 Get135C698(Obj135C698* self, u64 a1, u64 a2, u64 a3);

// 0x710135C698
Ret135C698 Get135C698(Obj135C698* self, u64 a1, u64 a2, u64 a3) {
    u64 m6;
    u64 m5;
    u64 m3;
    u64 m1;
    Ret135C698 ret;
    if (((u32)At<u8>((u8*)self->mUnk30, 0x19D)) == 0) {
        RawMemcpy(&ret, At<u64>((u8*)self->mUnk20, 0x38), 0x30);  // cold
        return ret;
    }
    if ((u32)a2 == 1) {
        if ((u32)((u32)a3 + 1) == 0) {  // cold
            m6 = self->mUnk20;
        } else {
            u64 t0 = (u64)((u64)a3 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
            u8* v5 = At<u8*>(t2, 0);
            if (v5 == 0) {
                m5 = self->mUnk20;
            } else {
                if (At<u32>(v5, 0x18) != (u32)a3) {
                    m3 = self->mUnk20;
                } else {
                    u32 t3 = (u32)(((u32)At<u8>(v5, 0x1C)) & 6);
                    if (t3 != 2) {
                        m1 = self->mUnk20;
                    } else {
                        u64 v11 = At<u64>(v5, 0x20);
                        m1 = v11 != 0 ? v11 : self->mUnk20;
                    }
                    m3 = m1;
                }
                m5 = m3;
            }
            m6 = m5;
        }
        RawMemcpy(&ret, At<u64>(m6, 0x38), 0x30);  // cold
        return ret;
    }
    new (&ret) Result(Fn_710041FA40(a1));
    return ret;
}
