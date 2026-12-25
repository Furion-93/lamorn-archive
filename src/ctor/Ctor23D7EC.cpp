// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CFA74[] __asm__("g_71013CFA74");
Floats3f Fn_7100372B80(void*, u64) __asm__("Fn_7100372B80");
Floats3f Fn_Get23DB30(void*, void*, void*) __asm__("_Z9Get23DB30P9Obj23DB30PhS1_");

struct Obj23D7EC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

void Fn_710023D7EC(Obj23D7EC* self, u8* a1, u8* a2) __asm__("Fn_710023D7EC");

// 0x710023D7EC
void Fn_710023D7EC(Obj23D7EC* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    u32 v0 = At<u32>(a2, 0x14);
    void* m49;
    if (v0 > 0x7u) {
        m49 = self;
    } else {
        void* m42;
        switch (v0) {
            case 7:
            {
                u64 v1 = At<u64>(a2, 0x0);
                u64 v2 = At<u64>(a2, 0x8);
                At<u64>(frame, 0x0) = v1;
                At<u64>(frame, 0x8) = v2;
                u64 v3 = At<u64>(a2, 0x10);
                u64 v4 = At<u64>(a2, 0x18);
                At<u64>(frame, 0x10) = v3;
                At<u64>(frame, 0x18) = v4;
                Floats3f r0 = Fn_Get23DB30(a1, self, (frame + 0x0));
                u64 xj0_0 = JUNK_X(0);
                At<f32>(a2, 0x0) = r0.f0;
                At<f32>(a2, 0x4) = r0.f1;
                At<f32>(a2, 0x8) = r0.f2;
                m42 = self;
            }
            break;
            case 0:
            {
                u64 v5 = self->mUnk20;
                u64 v6 = At<u64>((void*)v5, 0x38);
                f32 v7 = At<f32>((void*)v6, 0x8);
                f32 v8 = At<f32>((void*)v6, 0x18);
                f32 v9 = At<f32>((void*)v6, 0x28);
                At<f32>(a2, 0x0) = v7;
                At<f32>(a2, 0x4) = v8;
                At<f32>(a2, 0x8) = v9;
                m42 = self;
            }
            break;
            case 1:
            {
                m42 = self;
            }
            break;
            case 5:
            case 6:
            {
                u32 v10 = At<u32>(a2, 0xC);  // count 400
                EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v10);  // count 400
                if (ent0) {  // count 400
                    u64 v11 = (u64)ent0;
                    u64 v14 = At<u64>((void*)v11, 0x20);
                    if (v14 != 0) {
                        u64 v15 = At<u64>((void*)v14, 0x38);
                        f32 v16 = At<f32>((void*)v15, 0x8);
                        f32 v17 = At<f32>((void*)v15, 0x18);
                        f32 v18 = At<f32>((void*)v15, 0x28);
                        At<f32>(a2, 0x0) = v16;
                        At<f32>(a2, 0x4) = v17;
                        At<f32>(a2, 0x8) = v18;
                    }
                }
                m42 = self;  // count 400
            }
            break;
            case 4:
            {
                u64 v19 = At<u64>(a1, 0x6F0298);  // cold
                u64 v20 = At<u64>((void*)v19, 0x8);  // cold
                u64 v21 = At<u64>((void*)v20, 0x188);  // cold
                u64 m24;  // cold
                if (v21 != 0) {  // cold
                    m24 = (u64)((u64)v21 + 0x18);
                } else {  // cold
                    u64 v22 = At<u64>((void*)v20, 0x190);
                    u64 t4 = (u64)((v22 == 0x0ull) ? (u64)((u64)v20 + 0x8) : (u64)((u64)v22 + 0x18));
                    m24 = t4;
                }
                u32 v23 = At<u32>((void*)m24, 0x0);  // cold
                u64 t5 = (u64)((u64)v23 & 0x1FFFFull);  // cold
                u64 t6 = (u64)((u64)(u64)a1 + (t5 << 4));  // cold
                u64 t7 = (u64)((u8*)t6) + 0x570160ull;  // cold
                u64 v24 = At<u64>((void*)t7, 0x0);  // cold
                u64 v25 = At<u64>((void*)v24, 0x38);  // cold
                f32 v26 = At<f32>((void*)v25, 0x8);  // cold
                f32 v27 = At<f32>((void*)v25, 0x18);  // cold
                f32 v28 = At<f32>((void*)v25, 0x28);  // cold
                At<f32>(a2, 0x0) = v26;  // cold
                At<f32>(a2, 0x4) = v27;  // cold
                At<f32>(a2, 0x8) = v28;  // cold
                m42 = self;  // cold
            }
            break;
            case 3:
            {
                u64 v29 = At<u64>(a1, 0x6F0268);
                u64 v30 = At<u64>((void*)v29, 0x20);
                if (!(v30 == 0)) {
                    Floats3f r1 = Fn_7100372B80(a1, v30);
                    u64 xj1_0 = JUNK_X(0);
                    At<f32>(a2, 0x0) = r1.f0;
                    At<f32>(a2, 0x4) = r1.f1;
                    At<f32>(a2, 0x8) = r1.f2;
                }
                m42 = self;
            }
            break;
            case 2:
            {
                u64 v31 = At<u64>(a1, 0x6F0268);
                u64 v32 = At<u64>((void*)v31, 0x20);
                if (v32 != 0) {
                    u64 v33 = At<u64>((void*)v32, 0x38);
                    f32 v34 = At<f32>((void*)v33, 0x8);
                    f32 v35 = At<f32>((void*)v33, 0x18);
                    f32 v36 = At<f32>((void*)v33, 0x28);
                    At<f32>(a2, 0x0) = v34;
                    At<f32>(a2, 0x4) = v35;
                    At<f32>(a2, 0x8) = v36;
                }
                m42 = self;
            }
            break;
        }
        m49 = m42;
    }
    u64 v37 = At<u64>((void*)m49, 0x30);
    u32 v38 = (u32)At<u8>((void*)v37, 0x29);
    if (!(v38 == 0)) {
        At<u32>(a2, 0x4) = 0x0;
    }
}
