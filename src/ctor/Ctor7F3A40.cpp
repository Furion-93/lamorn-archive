// Hand-written from the original (the generated version duplicated the shared tails).
#include "types.h"
#include <arm_neon.h>

struct Floats3f {
    f32 f0, f1, f2;
};

// Fn_71007F3DFC builds this where x8 points; valid at +0xC
struct Res7F3DFC {
    f32 x, y, z;
    u8 valid;
    u8 mPad[0xB];
};

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Res7F3DFC Fn_71007F3DFC(u8*, u8*) __asm__("Fn_71007F3DFC");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj7F3A40 {
    u8 mPad0[0x20];
    u8* mUnk20;  // 0x20
};

[[gnu::always_inline]] inline u32 TypeOf7F3A40(u8* e) {
    return ((u32 (*)(u8*))At<void*>(At<u8*>(e, 0x0), 0x10))(e);
}

// the entity of a2's link with this tag, if it is live and of that type
[[gnu::always_inline]] inline u8* FindLinked7F3A40(u8* a1, u8* a2, u32 tag) {
    u32* ids = At<u32*>(a2, 0xF0);
    s32 n = At<s32>(a2, 0xE8);
    u32* end = ids + n;
    u32* p = ids;
    for (; p != end; p++) {
        if (*p == tag)
            break;
    }
    u32* slot = p == end ? (u32*)G_71013CE3C0 : (u32*)(At<u8*>(a2, 0xB0) + ((u8*)p - (u8*)ids));
    u32 h = *slot;
    if (h == 0xFFFFFFFFu)
        return nullptr;
    u8* e = At<u8*>(a1 + (u64)(h & 0x1FFFF) * 16, 0x570160);
    if (e == nullptr || At<u32>(e, 0x18) != h || (At<u8>(e, 0x1C) & 6) != 2)
        return nullptr;
    if (TypeOf7F3A40(e) != tag || TypeOf7F3A40(e) != tag)
        return nullptr;
    return e;
}

Floats3f Get7F3A40(Obj7F3A40* self, u8* a1, u8* a2);

// 0x71007F3A40
Floats3f Get7F3A40(Obj7F3A40* self, u8* a1, u8* a2) {
    // one buffer like the original's frame: the result of Fn_71007F3DFC, then the vectors handed to SafeNormalized
    alignas(16) u8 buf[0x30];
    Floats3f r = {0.0f, 0.0f, 0.0f};
    u8* e = FindLinked7F3A40(a1, a2, 0xB692D28Bu);
    if (e != nullptr) {
        Res7F3DFC& res = *new (buf) Res7F3DFC(Fn_71007F3DFC(e, a1));
        if (res.valid != 0) {
            f32* v = (f32*)(buf + 0x10);
            f32 x = res.x, z = res.z;
            v[0] = x;
            v[1] = 0.0f;
            v[2] = z;
            r = Fn_SafeNormalized(v);
            if (r.f0 != 0.0f || r.f1 != 0.0f || r.f2 != 0.0f)
                return r;
        }
    }
    u8* e2 = FindLinked7F3A40(a1, a2, 0x21C57D2Bu);
    if (e2 != nullptr) {
        u8* table = At<u8*>(a1, 0x6F02B8);
        if (table != nullptr) {
            u32 h = At<u32>(e2, 0x140);
            if (h != 0xFFFFFFFFu) {
                u8* o = At<u8*>(table + (u64)(h & 0x7FF) * 8, 0x10);
                if (o != nullptr && At<u32>(o, 0x0) == h) {
                    f32 x = At<f32>(o, 0x84);
                    r = {0.0f, 0.0f, 0.0f};
                    if ((~__builtin_bit_cast(u32, x) & 0x7F800000u) != 0) {
                        f32 z = At<f32>(o, 0x8C);
                        if ((~__builtin_bit_cast(u32, z) & 0x7F800000u) != 0 &&
                            !(__builtin_elementwise_fma(z, z, __builtin_elementwise_fma(x, x, 0.0f)) <
                              G_71013BE960)) {
                            float32x2_t xz = {x, 0.0f};
                            float32x2_t zz = {z, 0.0f};
                            float32x4_t v = vcombine_f32(xz, zz);
                            float32x2_t sq = vadd_f32(vmul_f32(zz, zz), vmul_f32(xz, xz));
                            float32x2_t len2 = vpadd_f32(sq, sq);
                            float32x2_t k = vrsqrte_f32(len2);
                            k = vmul_f32(k, vrsqrts_f32(len2, vmul_f32(k, k)));
                            k = vmul_f32(k, vrsqrts_f32(len2, vmul_f32(k, k)));
                            float32x4_t n = vmulxq_lane_f32(v, k, 0);
                            r = {vgetq_lane_f32(n, 0), vgetq_lane_f32(n, 1), vgetq_lane_f32(n, 2)};
                        }
                    }
                }
            }
        }
    }
    if (r.f0 != 0.0f || r.f1 != 0.0f || r.f2 != 0.0f)
        return r;
    u8* to = At<u8*>(self->mUnk20, 0x38);
    u8* from = At<u8*>(a2, 0x38);
    f32* v = (f32*)buf;
    v[0] = At<f32>(to, 0x3C) - At<f32>(from, 0x3C);
    v[1] = 0.0f;
    v[2] = At<f32>(to, 0x44) - At<f32>(from, 0x44);
    return Fn_SafeNormalized(v);
}
