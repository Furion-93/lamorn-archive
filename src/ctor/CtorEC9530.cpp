// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100EC9EC8() __asm__("Fn_7100EC9EC8");
Floats4f Fn_MatrixOwner2857D8_SetMatrix(void*, u64) __asm__("_ZN17MatrixOwner2857D89SetMatrixEPK8Matrix34");

struct ObjEC9530 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x68];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x8C];
    f32 mUnk144;  // 0x144
    u8 mPad148[0xC];
    f32 mUnk154;  // 0x154
    u8 mPad158[0xC];
    f32 mUnk164;  // 0x164
};

void InitEC9530(ObjEC9530* self, u8* a1, u8* a2);

// 0x7100EC9530
void InitEC9530(ObjEC9530* self, u8* a1, u8* a2) {
    Fn_7100EC9EC8();
    f32 v0 = At<f32>(a2, 0x0);
    f32 v1 = self->mUnk144;
    f32 t0 = v0 + v1;
    f32 v2 = self->mUnk154;
    u64 v3 = self->mUnk38;
    self->mUnk144 = t0;
    f32 v4 = At<f32>(a2, 0x4);
    f32 t1 = v4 + v2;
    f32 v5 = self->mUnk164;
    self->mUnk154 = t1;
    f32 v6 = At<f32>(a2, 0x8);
    f32 t2 = v6 + v5;
    self->mUnk164 = t2;
    f32 v7 = At<f32>(a2, 0x0);
    f32 v8 = At<f32>((void*)v3, 0xC);
    f32 t3 = v7 + v8;
    f32 v9 = At<f32>((void*)v3, 0x1C);
    At<f32>((void*)v3, 0xC) = t3;
    f32 v10 = At<f32>(a2, 0x4);
    f32 t4 = v10 + v9;
    f32 v11 = At<f32>((void*)v3, 0x2C);
    At<f32>((void*)v3, 0x1C) = t4;
    f32 v12 = At<f32>(a2, 0x8);
    f32 t5 = v12 + v11;
    At<f32>((void*)v3, 0x2C) = t5;
    u64 v13 = self->mUnk38;
    Floats4f r1 = Fn_MatrixOwner2857D8_SetMatrix(self, v13);
    u64 v14 = (u64)(s32)self->mUnkA8;
    if (!((u32)v14 == 0)) {
        u64 v15 = self->mUnkB0;
        u64 t6 = (u64)(v14 << 2);
        f32 l0 = r1.f0;
        f32 l1 = r1.f1;
        f32 l2 = r1.f2;
        f32 l3 = r1.f3;
        u64 l4 = v15;
        u64 l5 = t6;
        for (;;) {
            u32 v16 = At<u32>((void*)l4, 0x0);
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v16);
            if (ent0) {
                u64 v17 = (u64)ent0;
                u64 v20 = At<u64>((void*)v17, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x40);
                ((void (*)(u64, void*, void*))v21)(v17, a1, a2);
            }
            u64 t11 = (u64)(l5 - 0x4ull);
            if (l5 != 0x4ull) {
                u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                u64 nl5 = t11;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
}
