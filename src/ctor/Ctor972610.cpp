// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013BF994[] __asm__("g_71013BF994");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_7100321598(u64, u64, u64, u64, u32, u32) __asm__("Fn_7100321598");
u64 Create(void*, u64, void*, u64, u32, u64, u64, f32) __asm__("Fn_7100417CFC");
u64 ContextOf(u64) __asm__("Fn_710049BE64");
u32 GetMask() __asm__("Fn_7100611010");
u64 Fn_71006DCB30(void*, void*, u64, u32, u64, u64, f32) __asm__("Fn_71006DCB30");
u64 Fn_710077449C(u64) __asm__("Fn_710077449C");
void Fn_7100817DD8(void*, void*) __asm__("Fn_7100817DD8");
Result Fn_7100817EE0(u64, u64, u64) __asm__("Fn_7100817EE0");
u32 Fn_71008F133C() __asm__("Fn_71008F133C");
u64 FindEntity5C5260(u64, u64) __asm__("_Z16FindEntity5C5260RK8ParamSetP11EntityWorld");
u32 KeySlots818094_Find(u64, void*) __asm__("_ZNK14KeySlots8180944FindEPK9Key818094");
void ObjectTable89DBB8_Init(void*, u64, u64) __asm__("_ZN17ObjectTable89DBB84InitEPK11World89DBB8");
void Owner903128_Init(void*) __asm__("_ZN11Owner9031284InitEv");
void Fn_String_aSERKS_(void*, void*) __asm__("_ZN6StringaSERKS_");

struct Obj972610 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x70];
    u16 mUnk78;  // 0x78
    u8 mPad7A[0x1E];
    void* mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x1C];
    u8 mUnkD0;  // 0xD0
    u8 mPadD1[0x7];
    u64 mUnkD8;  // 0xD8
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x30];
    u8 mUnk114;  // 0x114
};

struct Arg2_972610 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

struct Arg3_972610 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

void Fn_7100972610(Obj972610* self, u64 a1, Arg2_972610* a2, Arg3_972610* a3) __asm__("Fn_7100972610");

// 0x7100972610
void Fn_7100972610(Obj972610* self, u64 a1, Arg2_972610* a2, Arg3_972610* a3) {
    alignas(16) u8 frame[0x20];
    self->mUnk00 = 0;
    Owner903128_Init((u8*)self + 0x8);
    u32 r1 = Fn_71008F133C();
    self->mUnk98 = G_71013BF994;
    self->mUnkB0 = 0xFFFFFFFE;
    self->mUnk78 = (u16)r1;
    At<u64>(self, 0x7C) = 0;
    At<u64>(self, 0x84) = 0;
    At<u64>(self, 0x8C) = 0;
    self->mUnkD0 = 0;
    self->mUnkD8 = 0;
    self->mUnkE0 = 0xFFFFFFFF;
    self->mUnk114 = 0;
    self->mUnkA0 = 0;
    self->mUnkA8 = 0;
    u64 v0 = a3->mUnk20;
    Fn_String_aSERKS_((u8*)self + 0x98, a2);
    u64 v1 = a2->mUnk38;
    u64 v2 = a2->mUnk40;
    if ((v1 | v2) != 0) {
        u64 r3 = ContextOf(v0);
        new (frame) Result(Fn_7100817EE0(v1, v2, r3));
        Fn_7100817DD8((u8*)self + 0xB8, frame);
        if (At<u8>(frame, 0x18) != 0) {
            Fn_7100019F00(frame);
        }
        if (self->mUnkD0 != 0) {
            At<u64>(frame, 0) = 0x200000002;
            u32 r7 = GetMask();
            u64 r8 = Fn_71006DCB30((u8*)self + 0xB8, frame, 0, 0, 0, (u64)r7, 0.0f);
            u64 v5 = self->mUnkD8;
            if (v5 != r8) {
                self->mUnkD8 = r8;  // cold
                if (v5 != 0) {  // cold
                    ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // cold
                }
            }
        }
    }
    if (!(__builtin_memcmp((u8*)a2 + 0x18, "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0", 16) == 0)) {
        ObjectTable89DBB8_Init((u8*)self + 0x8, a1, v0);
        At<u64>(frame, 0) = 0x200000001;
        u64 r11 = ContextOf(v0);
        u32 r12 = GetMask();
        u64 r13 = Create((u8*)a2 + 0x18, r11, frame, 0, 0, 0, (u64)r12, 0.0f);
        u64 v10 = self->mUnk00;
        u64 m13;
        if (v10 != r13) {
            self->mUnk00 = r13;  // cold
            u64 m11;  // cold
            if (v10 == 0) {  // cold
                m11 = r13;  // cold
            } else {
                ((void (*)(u64))VtableEntry(v10, 0x8))(v10);  // cold
                m11 = self->mUnk00;  // cold
            }
            m13 = m11;  // cold
        } else {
            m13 = r13;
        }
        Fn_7100321598(m13, a1, v0, (u64)(At<u8>(At<u8*>(At<u8*>(v0, 0x90), 0x90), 0x61)), 0, 0);
        if (!(__builtin_memcmp((u8*)a2 + 0x28, "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0", 16) == 0)) {
            u64 r16 = Fn_710077449C(self->mUnk00);
            if (r16 != 0) {
                u32 r17 = KeySlots818094_Find(r16, (u8*)a2 + 0x28);
                self->mUnk78 = (u16)r17;
            }
        }
    }
    u8* r18 = (u8*)FindEntity5C5260(v0, a1);
    if (r18 != 0) {
        self->mUnkE0 = At<u32>(r18, 0x18);
    }
}
