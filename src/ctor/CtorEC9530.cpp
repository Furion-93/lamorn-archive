// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

void Fn_7100EC9EC8() __asm__("Fn_7100EC9EC8");
Floats4f MatrixOwner2857D8_SetMatrix(void*, u64) __asm__("_ZN17MatrixOwner2857D89SetMatrixEPK8Matrix34");

struct ObjEC9530 {
    u8 mPad00[0x38];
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
[[gnu::cold]] void InitEC9530(ObjEC9530* self, u8* a1, u8* a2) {
    Fn_7100EC9EC8();
    u64 matrix = self->mUnk38;
    self->mUnk144 = At<f32>(a2, 0) + self->mUnk144;
    self->mUnk154 = At<f32>(a2, 4) + self->mUnk154;
    self->mUnk164 = At<f32>(a2, 8) + self->mUnk164;
    At<f32>(matrix, 0xC) = At<f32>(a2, 0) + At<f32>(matrix, 0xC);
    At<f32>(matrix, 0x1C) = At<f32>(a2, 4) + At<f32>(matrix, 0x1C);
    At<f32>(matrix, 0x2C) = At<f32>(a2, 8) + At<f32>(matrix, 0x2C);
    MatrixOwner2857D8_SetMatrix(self, self->mUnk38);
    s32 count = (s32)self->mUnkA8;
    if (count != 0) {
        u32* it = (u32*)self->mUnkB0;
        EntityEntry* table = ((EntityWorld*)a1)->mEntries;
        for (u32* end = it + count; it != end; ++it) {
            EntityBase* e = FindLiveEntityIn(table, *it);
            if (e)
                ((void (*)(u64, void*, void*))VtableEntry(e, 0x40))((u64)e, a1, a2);
        }
    }
}
