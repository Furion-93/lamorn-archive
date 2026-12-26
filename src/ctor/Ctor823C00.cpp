// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017CAD98[] __asm__("g_71017CAD98");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_7100092874(u64, void*, u32) __asm__("Fn_7100092874");
void Fn_7101002F7C(void*, void*, u64) __asm__("Fn_7101002F7C");
void MatrixOwner2857D8_SetMatrix(u64, void*) __asm__("_ZN17MatrixOwner2857D89SetMatrixEPK8Matrix34");
Pair2 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj823C00 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x5C0];
    u64 mUnk5F8;  // 0x5F8
    u8 mPad600[0x278];
    u64 mUnk878;  // 0x878
    void* mUnk880;  // 0x880
    u8 mPad888[0x10];
    u8 mUnk898;  // 0x898
};

struct Arg2_823C00 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x30];
    u8 mUnk3C;  // 0x3C
};

void Fn_7100823C00(Obj823C00* self, u8* a1, Arg2_823C00* a2) __asm__("Fn_7100823C00");

// 0x7100823C00
void Fn_7100823C00(Obj823C00* self, u8* a1, Arg2_823C00* a2) {
    alignas(16) u8 frame[0x10];
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
        u32 v1 = (u32)a2->mUnk3C;
        void* m87;
        if (v1 == 0) {
            m87 = a1;
        } else {
            u8* t1 = (u8*)((u64)(a1) + 0x6F02B8ull);
            u64 v2 = At<u64>(t1, 0);
            if (v2 != 0) {
                u32 v4 = At<u32>((u8*)(self->mUnk5F8), 0x140);
                if (!((u32)(v4 + 1) == 0)) {
                    u8* t3 = (u8*)((u64)(v2 + (((u64)v4 & 0x7FFull) << 3)));
                    u8* v5 = (u8*)(At<u64>(t3, 0x10));
                    if ((u64)v5 != 0) {
                        if (At<u32>(v5, 0) == v4) {
                            Fn_7100092874((u64)v5, (u8*)a2 + 0xC, 0);
                        }
                    }
                }
            }
            MatrixOwner2857D8_SetMatrix(self->mUnk20, (u8*)a2 + 0xC);
            m87 = a1;
        }
        Fn_7101002F7C(self, m87, (u64)a2->mUnk08);
        ReleaseRefAt((u8*)self + 0x880);
        self->mUnk878 = 0;
        self->mUnk880 = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
        u8* v13 = (u8*)(self->mUnk30);
        u8* v14 = (u8*)(At<u64>(v13, 0x88));
        u64 m128;
        u64 m113;
        u64 m125;
        u8* m127;
        if ((u64)v14 == 0) {
            At<u8>(frame, 0) = 0;  // warm 10
            At<u64>(frame, 0x8) = 0;  // warm 10
            m113 = (u64)(v13 + 0x88);  // warm 10
            goto tail0;  // warm 10
        }
        {
            u64 v16 = At<u64>((u8*)(At<u64>(v14, 0)), 0x28);
            new (frame) Result(((Result (*)(u64, void*))v16)((u64)v14, v13 + 0x88));
            if (At<u8>(frame, 0) == 0) {
                m113 = 0;  // cold
                goto tail0;  // cold
            }
            u64 v18 = At<u64>(frame, 0x8);
            At<u8>(frame, 0) = 0;
            if (v18 == 0) {
                m113 = 0;  // cold
                goto tail0;  // cold
            }
            Pair2 p5 = AllocTagged(0x18, kAllocTag, 0);
            u8* r5 = (u8*)(p5.x);
            At<u32>(r5, 0x8) = 1;
            At<void*>(r5, 0) = Vtable_71017CAD98;
            At<u64>(r5, 0x10) = v18;
            m128 = v18;
            m125 = p5.y;
            m127 = r5;
            goto tail2;
        }
        tail0:;
        {
            ADD_REF_COUNT(kEmptyOwner);
            m128 = 0;
            m125 = m113;
            m127 = (u8*)((u64)kEmptyOwner);
        }
        tail2:;
        u64 v19 = self->mUnk878;
        u8* m151;
        u64 m149;
        if (v19 == m128) {
            m151 = m127;
            m149 = m125;
        } else {
            u32 m132 = DROP_REF_COUNT(At<u64>(self, 0x880));
            u64 m138;
            if ((s32)m132 > 0) {
                m138 = m125;
            } else {
                u8* v21 = (u8*)(At<u64>(self, 0x880));
                u64 v23 = At<u64>((u8*)(At<u64>(v21, 0)), 0x8);
                Pair2 p6 = ((Pair2 (*)(u64, u64))v23)((u64)v21, m125);
                m138 = p6.y;
            }
            self->mUnk878 = m128;
            At<u64>(self, 0x880) = (u64)m127;
            ADD_REF_COUNT(kEmptyOwner);
            m151 = (u8*)((u64)kEmptyOwner);
            m149 = m138;
        }
        u32 m155 = DROP_REF_COUNT(m151);
        u64 m161;
        if ((s32)m155 > 0) {
            m161 = m149;
        } else {
            u64 v25 = At<u64>((u8*)(At<u64>(m151, 0)), 0x8);
            Pair2 p7 = ((Pair2 (*)(u64, u64))v25)((u64)m151, m149);
            m161 = p7.y;
        }
        if (At<u8>(frame, 0) != 0) {
            u8* v27 = (u8*)(At<u64>(frame, 0x8));  // cold
            if ((u64)v27 != 0) {  // cold
                u64 v29 = At<u64>((u8*)(At<u64>(v27, 0)), 0x8);  // cold
                ((void (*)(u64, u64))v29)((u64)v27, m161);  // cold
            }
        }
        u8* v30 = (u8*)(self->mUnk878);
        if ((u64)v30 != 0) {
            u64 v32 = At<u64>((u8*)(At<u64>(v30, 0)), 0x20);
            ((u64 (*)(u64, void*, void*))v32)((u64)v30, self, m87);
            self->mUnk898 = 1;
        }
    }
}
