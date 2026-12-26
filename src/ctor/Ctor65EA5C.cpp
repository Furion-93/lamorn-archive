// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_7100217728[] __asm__("g_7100217728");
extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 Vtable_71017CB5F0[] __asm__("g_71017CB5F0");
void Fn_7100248D1C(void*, void*, void*, void*) __asm__("_ZN10SmallArrayIjLi32EE6InsertEPKjS2_S2_");
u64 Fn_71002490A4(void*, void*, u64, u64) __asm__("_ZN10SmallArrayIbLi32EE6InsertEPKbS2_S2_");
u64 Fn_710065ED28(void*, void*) __asm__("Fn_710065ED28");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj65EA5C {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x644];
    u8 mUnk714;  // 0x714
    u8 mPad715[0x3];
    u64 mUnk718;  // 0x718
    u64 mUnk720;  // 0x720
    u32 mUnk728;  // 0x728
    u8 mPad72C[0x40];
    f32 mUnk76C;  // 0x76C
    u16 mUnk770;  // 0x770
    u8 mPad772[0x2];
    u32 mUnk774;  // 0x774
    u16 mUnk778;  // 0x778
    u8 mPad77A[0x1A];
    u32 mUnk794;  // 0x794
    u32 mUnk798;  // 0x798
    u8 mUnk79C;  // 0x79C
    u8 mPad79D[0x3];
    u32 mUnk7A0;  // 0x7A0
    u8 mPad7A4[0x84];
    u64 mUnk828;  // 0x828
    u64 mUnk830;  // 0x830
    void* mUnk838;  // 0x838
    u32 mUnk840;  // 0x840
    u8 mUnk844;  // 0x844
    u8 mPad845[0x3];
    u32 mUnk848;  // 0x848
    u8 mPad84C[0x24];
    u64 mUnk870;  // 0x870
    u64 mUnk878;  // 0x878
    void* mUnk880;  // 0x880
    u8 mPad888[0x8];
    u64 mUnk890;  // 0x890
    u64 mUnk898;  // 0x898
    u64 mUnk8A0;  // 0x8A0
    u64 mUnk8A8;  // 0x8A8
    u32 mUnk8B0;  // 0x8B0
    u8 mPad8B4[0xC];
    u32 mUnk8C0;  // 0x8C0
    u8 mPad8C4[0x524];
    u64 mUnkDE8;  // 0xDE8
    u8 mUnkDF0;  // 0xDF0
    u8 mUnkDF1;  // 0xDF1
};

struct Arg1_65EA5C {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x20];
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x7];
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
    u64 mUnk58;  // 0x58
};

void Fn_710065EA5C(Obj65EA5C* self, Arg1_65EA5C* a1) __asm__("Fn_710065EA5C");

// 0x710065EA5C
void Fn_710065EA5C(Obj65EA5C* self, Arg1_65EA5C* a1) {
    alignas(8) u8 loc8[0x108];
    self->mVtable = Vtable_71017BDA60;
    self->mUnk08 = (u8)((u32)a1->mUnk40);
    self->mUnk10 = a1->mUnk48;
    a1->mUnk40 = 0;
    self->mUnk18 = a1->mUnk18;
    self->mUnk1C = (u8)(self->mUnk1C & 0xF8u);
    u32 v4 = (u32)a1->mUnk3C;
    self->mUnk20 = 0;
    self->mUnk1C = (u8)(0xD0u | (v4 << 3));
    self->mUnk28 = (u8)((u32)a1->mUnk50);
    self->mUnk30 = a1->mUnk58;
    a1->mUnk50 = 0;
    self->mVtable = Vtable_71017CB5F0;
    self->mUnk714 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk720 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk728 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnk80 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk88 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk90 = 0;
    self->mUnk98 = 0;
    self->mUnk718 = 0xFFFFFFFF00000001;
    self->mUnk70 = G_7100217728;
    self->mUnk78 = 0;
    self->mUnkA0 = 0;
    self->mUnkA8 = 0;
    self->mUnkB0 = 0;
    self->mUnkB8 = 0;
    self->mUnkC0 = 0;
    self->mUnkC8 = 0;
    RawMemcpy((u8*)self + 0x72C, kIdentity, 0x30);
    u8* v7 = (u8*)self->mUnk30;
    At<u64>(self, 0x75C) = 0;
    At<u64>(self, 0x764) = 0;
    f32 v8 = At<f32>(v7, 0xC4);
    self->mUnk774 = 0xFFFFFFFF;
    self->mUnk770 = 1;
    self->mUnk76C = v8;
    RawMemset(loc8, 0, 0xF8);
    At<void*>(loc8, 0xE8) = (loc8 + 0xB4);
    u64 v9 = At<u64>(kNoRef, 0);
    u64 v10 = At<u64>(kNoRef, 0x8);
    At<void*>(loc8, 0xA0) = (loc8 + 0xC);
    self->mUnk778 = 0;
    At<u64>(loc8, 0xD8) = 0;
    At<u64>(loc8, 0xE0) = 0;
    At<u64>(self, 0x77C) = 0xFFFFFFFF;
    At<u64>(self, 0x784) = v9;
    u32 v11 = At<u32>(kNoRef, 0x10);
    At<u64>(self, 0x78C) = v10;
    self->mUnk798 = 0;
    self->mUnk79C = 0;
    self->mUnk7A0 = 0;
    self->mUnk830 = 0;
    self->mUnk828 = 0;
    self->mUnk838 = (u8*)self + 0x7A4;
    self->mUnk794 = v11;
    At<u64>(loc8, 0xF8) = 0;
    At<u64>(loc8, 0x100) = 0;
    Fn_7100248D1C((u8*)self + 0x798, (u8*)self + 0x7A4, loc8 + 0xC, loc8 + 0xC);
    u64 v12 = At<u64>(loc8, 0xE8);
    u64 v13 = (u64)(s32)At<u32>(loc8, 0xA8);
    self->mUnk840 = 0;
    self->mUnk844 = 0;
    self->mUnk848 = 0;
    self->mUnk870 = 0;
    self->mUnk878 = 0;
    self->mUnk880 = (u8*)self + 0x84C;
    Fn_71002490A4((u8*)self + 0x840, (u8*)self + 0x84C, v12, v12 + v13);
    self->mUnk890 = At<u64>(loc8, 0xF8);
    u64 v15 = At<u64>(loc8, 0x100);
    u8* v16 = At<u8*>(loc8, 0xE0);
    u64 v17 = At<u64>(kNoRef, 0);
    u64 v18 = At<u64>(kNoRef, 0x8);
    self->mUnk8A0 = v17;
    self->mUnk8A8 = v18;
    self->mUnk898 = v15;
    self->mUnk8B0 = At<u32>(kNoRef, 0x10);
    At<u64>(self, 0x8B4) = 0xFFFFFFFFFFFFFFFF;
    if (v16 != 0) {
        HeapFree(v16);  // cold
    }
    u8* v26 = At<u8*>(loc8, 0x98);
    if (v26 != 0) {
        HeapFree(v26);  // cold
    }
    u8* v33 = (u8*)self->mUnk30;
    self->mUnk8C0 = 0;
    self->mUnkDE8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkDF0 = 0;
    self->mUnkDF1 = (u8)At<u8>(v33, 0xC8);
    if (At<u8>(v33, 0xC8) != 0) {
        if (At<u8>(v33, 0xCA) != 0) {
            Fn_710065ED28((u8*)self + 0xD0, v33 + 0x8);  // cold
        }
    }
}
