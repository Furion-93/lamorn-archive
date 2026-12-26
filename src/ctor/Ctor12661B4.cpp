// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

u64 Fn_7100153C3C(u64, u64, u32, u64, u32, f32, f32, f32, f32) __asm__("Fn_7100153C3C");
void Fn_71005F8B74(u64, u64) __asm__("Fn_71005F8B74");
u64 Fn_7100B41220(u64) __asm__("Fn_7100B41220");
Floats3f Fn_7101264C60(void*) __asm__("Fn_7101264C60");
Floats3f AxisOwner173D8C_GetLinkedAxis(u64, u64, u32, f32, f32,
                                       f32) __asm__("_ZNK15AxisOwner173D8C13GetLinkedAxisEP11EntityWorldi");
void Init1264B04(void*, u64, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z11Init1264B04P10Obj1264B04mfffffff");

struct Obj12661B4 {
    u8 mPad00[0x144];
    u32 mUnk144;  // 0x144
    u8 mPad148[0x8];
    u32 mUnk150;  // 0x150
    u8 mPad154[0x138];
    u32 mUnk28C;  // 0x28C
    u8 mPad290[0x4D3];
    u8 mUnk763;  // 0x763
};

u64 Fn_71012661B4(Obj12661B4* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_71012661B4");

// 0x71012661B4
u64 Fn_71012661B4(Obj12661B4* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    void* m42;
    if ((u32)a2 == 2) {
        self->mUnk763 = 0;  // warm 1
        u32 v0 = self->mUnk150;  // warm 1
        u64 m6;  // warm 1
        u64 m3;  // warm 1
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);  // warm 1
        if (!ent0) {  // warm 1
            m3 = 0;
        } else {  // warm 1
            u64 v1 = (u64)ent0;
            m3 = v1;
        }
        m6 = m3;  // warm 1
        u64 r0 = Fn_7100B41220(m6);  // warm 1
        Fn_71005F8B74(r0, a1);  // warm 1
        m42 = self;  // warm 1
    } else {
        void* m35;
        if ((u32)a2 == 1) {
            u32 v4 = self->mUnk28C;
            if (!((v4 - 1) > 1)) {
                Floats3f r2 = Fn_7101264C60(self);  // cold
                Init1264B04(self, a1, r2.f0, r2.f1, r2.f2, 0.0f, 1.0f, 0.0f, f0);  // cold
            }
            u32 v5 = self->mUnk150;
            u64 m20;
            u64 m17;
            EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v5);
            if (!ent1) {
                m17 = 0;
            } else {
                u64 m15 = (u64)ent1;
                m17 = m15;
            }
            m20 = m17;
            u64 r4 = Fn_7100B41220(m20);
            Fn_71005F8B74(r4, a1);
            m35 = self;
        } else {
            void* m28;
            if ((u32)a2 != 0) {
                m28 = self;
            } else {
                u32 v9 = self->mUnk144;  // cold
                self->mUnk763 = 1;  // cold
                u64 t9 = (u64)v9 & 0x1FFFFull;  // cold
                u8* t10 = (u8*)((u64)((Stride<16>*)(u64)a1 + t9));  // cold
                u8* t11 = (u8*)((u64)(t10) + 0x570160ull);  // cold
                u64 v10 = At<u64>(t11, 0);  // cold
                Floats3f r6 = ((Floats3f (*)(u64))VtableEntry(v10, 0x10))(v10);  // cold
                Floats3f r7 = AxisOwner173D8C_GetLinkedAxis(v10, a1, 3, r6.f0, r6.f1, r6.f2);  // cold
                f32 t12 = __builtin_elementwise_fma(r7.f0, 0.0f, r7.f1);  // cold
                f32 t13 = __builtin_elementwise_fma(r7.f2, 0.0f, t12);  // cold
                if (!(!(t13 > 0.0f))) {  // cold
                    self->mUnk28C = 1;
                }
                m28 = self;  // cold
            }
            m35 = m28;
        }
        m42 = m35;
    }
    u32 v13 = At<u32>(m42, 0x140);
    u8* t15 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v13 & 0x1FFFFull)));
    u8* t16 = (u8*)((u64)(t15) + 0x570160ull);
    u64 v14 = At<u64>(t16, 0);
    u64 v16 = (u64)VtableEntry(v14, 0x10);
    Floats4f r8 = ((Floats4f (*)(u64, f32, f32, f32, f32))v16)(v14, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
    u8* v17 = At<u8*>(v14, 0x2E8);
    return Fn_7100153C3C(At<u64>(v17, 0), a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0, r8.f1, r8.f2, r8.f3);
}
