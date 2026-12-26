// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7101315758[] __asm__("g_7101315758");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 kIdentity[] __asm__("g_71013C0168");
extern u64 G_7101822E08 __asm__("g_7101822E08");
void Fn_710033BB38(void*, u64) __asm__("Fn_710033BB38");
u64 Fn_7100379748(void*, void*) __asm__("Fn_7100379748") NOCAPTURE;
void ConstructCylinder(void*, void*, void*, void*, u64, f32, f32, f32, f32, f32,
                       f32) __asm__("Fn_710052FF7C") NOCAPTURE;
Floats4f Fn_7100B26248(u64, void*) __asm__("Fn_7100B26248") NOCAPTURE;
Result Fn_7100B262C0(void*) __asm__("Fn_7100B262C0") NOCAPTURE;
u64 Fn_7100B26478(u64, u64) __asm__("Fn_7100B26478");

struct ObjB26080 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x3C];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

u64 InitB26080(ObjB26080* self, u64 a1);

// 0x7100B26080
u64 InitB26080(ObjB26080* self, u64 a1) {
    alignas(16) u8 frame[0x80];
    u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)self->mUnk18 & 0x1FFFFull)));
    u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
    u64 v1 = At<u64>(t2, 0);
    ((void (*)(u64))VtableEntry(v1, 0x10))(v1);
    u64 r1 = Fn_7100B26478(At<u64>(v1, 0x20), a1);
    u64 m18;
    if (r1 == 0) {
        m18 = r1;
    } else {
        At<void*>(frame, 0x10) = self;
        At<void*>(frame, 0x18) = G_7101315758;
        At<u64>(frame, 0x20) = 0;
        At<u64>(frame, 0x28) = 0;
        Floats4f r2 = Fn_7100B26248(r1, frame + 0x10);
        At<u64>(frame, 0x4) = FloatPair(0.0f, 10.0f);
        At<u32>(frame, 0xC) = 0;
        ConstructCylinder(frame + 0x10, G_71013BFA7C, frame + 0x4, kIdentity, 1, 1.0f, r2.f1, r2.f2, r2.f3, 0.0f, 0.0f);
        new (frame + 0x70) Result(Fn_7100B262C0(frame + 0x10));
        if (self->mUnk58 != At<u64>(frame, 0x70)) {
            if ((s32)DROP_REF_COUNT(self->mUnk60) <= 0) {
                u64 v8 = self->mUnk60;  // cold
                ((void (*)(u64))VtableEntry(v8, 0x8))(v8);  // cold
            }
            u64 v11 = At<u64>(frame, 0x70);
            u64 v12 = At<u64>(frame, 0x78);
            u64 v13 = G_7101822E08;
            self->mUnk58 = v11;
            self->mUnk60 = v12;
            At<u64>(frame, 0x70) = 0;
            At<u64>(frame, 0x78) = v13;
            ADD_REF_COUNT(v13);
        }
        if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x78)) <= 0) {
            u64 v15 = At<u64>(frame, 0x78);  // cold
            ((void (*)(u64))VtableEntry(v15, 0x8))(v15);  // cold
        }
        Fn_710033BB38((u8*)self + 0x20, 1);
        u64 v18 = self->mUnk58;
        u64 v19 = self->mUnk60;
        At<u64>(frame, 0x10) = v18;
        At<u64>(frame, 0x18) = v19;
        ADD_REF_COUNT(v19);
        u64 r8 = Fn_7100379748((u8*)self + 0x20, frame + 0x10);
        u32 m11 = DROP_REF_COUNT(At<u64>(frame, 0x18));
        u64 m16;
        if ((s32)m11 <= 0) {
            u64 v21 = At<u64>(frame, 0x18);  // warm 1
            u64 r9 = ((u64 (*)(u64))VtableEntry(v21, 0x8))(v21);  // warm 1
            m16 = r9;  // warm 1
        } else {
            m16 = r8;
        }
        m18 = m16;
    }
    return m18;
}
