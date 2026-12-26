// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 Fn_710003C9BC(void*, f32, f32, f32) __asm__("Fn_710003C9BC");
void Fn_71002A567C(u64, void*, void*) __asm__("Fn_71002A567C");
void Fn_71004D1564(u64, void*, u32, u32) __asm__("Fn_71004D1564");
u32 Fn_7100784AB8(u64, void*) __asm__("Fn_7100784AB8");
u64 CastEntity(u64) __asm__("Fn_7100784AC8");
struct F4 { f32 a, b, c, d; };
F4 Fn_7100784B10(void*, void*, f32) __asm__("Fn_7100784B10");
u64 FindEntity53E2F0(u64, void*) __asm__("_Z16FindEntity53E2F0RK8ParamSetP11EntityWorld");

struct Obj7848E8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x2D0];
    u64 mUnk2F8;  // 0x2F8
    u64 mUnk300;  // 0x300
};

void Fn_71007848E8(Obj7848E8* self, u8* a1) __asm__("Fn_71007848E8");

// 0x71007848E8
void Fn_71007848E8(Obj7848E8* self, u8* a1) {
    alignas(8) u8 loc8[0x38];
    u64 r0 = FindEntity53E2F0(self->mUnk20, a1);
    if (r0 != 0) {
        u64 v1 = At<u64>((u8*)a1 + (u64)0x6F02B8ull, 0x0);
        if (v1 != 0) {
            u32* rec0 = FindRecord((RecordTable*)v1, At<u32>(r0, 0x140));
            if (rec0) {
                u8* v3 = (u8*)((u64)rec0);
                u32 r1 = Fn_7100784AB8(r0, a1);
                u64 m4;
                if ((u32)((u32)r1 + 1) == 0) {
                    goto tail0;  // cold
                }
                {
                    u8* t4 = (u8*)((u64)((u64)a1 + ((u64)(u32)((u32)r1 & 0x1FFFFu) << 4)));
                    u64 v5 = At<u64>(t4 + (u64)0x570160ull, 0x0);
                    if (v5 == 0) {
                        goto tail0;  // cold
                    }
                    if (At<u32>(v5, 0x18) != (u32)r1) {
                        goto tail0;  // cold
                    }
                    if ((At<u8>(v5, 0x1C) & 6) != 2) {
                        goto tail0;  // cold
                    }
                    m4 = v5;
                    goto tail2;
                }
                tail0:;
                {
                    m4 = 0;
                }
                tail2:;
                u8* r2 = (u8*)CastEntity(m4);
                if (r2 != 0) {
                    At<u8>(r2, 0x15C) = 0;  // cold
                }
                u64 v8 = self->mUnk2F8;
                u64 v9 = self->mUnk300;
                At<u64>(loc8, 0x28) = v8;
                At<u64>(loc8, 0x30) = v9;
                ADD_REF_COUNT(v9);
                Fn_71002A567C(r0, a1, loc8 + 0x28);
                ReleaseRefAtWarm1((u8*)loc8 + 0x30);
                Fn_71004D1564(r0, a1, 3, 0);
                f32 v15 = At<f32>(kEpsilon, 0);
                f32 t15 = __builtin_fabsf(At<f32>(v3, 0x118));
                if (!(t15 < v15)) {
                    u64 v16 = At<u64>(v3, 0x18);  // warm 1
                    At<u32>(v3, 0x118) = 0;  // warm 1
                    At<u64>(v3, 0x18) = v16 | 0x80000ull;  // warm 1
                }
                u32 v18 = At<u8>(At<u8*>(r0, 0x30), 0x22D);
                F4 sc;
                if (v18 != 0) {
                    u64 v19 = self->mUnk2F8;
                    At<u32>(loc8, 0x20) = 0;
                    At<u64>(loc8, 0x18) = 0;
                    new (loc8) Result(((Result (*)(u64, f32, f32))VtableEntry(v19, 0x18))(v19, t15, v15));
                    sc = Fn_7100784B10(loc8, loc8 + 0x18, At<f32>(v3, 0x24));
                } else {
                    sc.a = sc.b = sc.c = 1.0f;
                }
                Fn_710003C9BC(v3 + 0x10, sc.a, sc.b, sc.c);
            }
        }
    }
}
