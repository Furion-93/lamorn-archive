// Builds the triangle grid of a shape's footprint: the shape (+8) gives its bounds (vcall +0x98) and level
// (vcall +0xA8, -1: nothing); the footprint is the bounds' x / y half extents (at least a minimum from vcall
// +0xD0 +4 times 0x71013BE78C) around their centre, in grid cells of the level (scale 0x71013C3578, cell size
// 0x71013C3548, origin vcall +0xD0 -> +0x148 -> +0x28) whose odd rows are shifted by half a cell. Every grid point
// (InitED960, then vcall +0x78) becomes a vertex, every cell two triangles (winding by the row's parity).
// Returns the number of triangles. Names are guesses.
// Status M: equiv.py no difference (95 % covered) apart from a stack word past the key handed to a callee (another
// local); with the pointee compare cut to 16 bytes EQUAL, mutants 12/20 strongly and 7 weakly different.
#include "memory/Alloc.h"
#include "util/Heap.h"

struct Vec3ED28C {
    f32 x, y, z;
};
struct TriED28C {
    u32 a, b, c;
};

template <class T>
struct ArrayED28C {
    s32 mCount;
    s32 mCapacity;
    T* mData;

    [[gnu::always_inline]] void ReserveFor(s64 need) {
        if ((u32)mCapacity >= (u32)need)
            return;
        T* fresh = (T*)operator new[](need * 12, "NA(0)", nullptr);
        if (mCount) {
            T* src = mData;
            T* dst = fresh;
            for (s64 n = (s64)mCount * 12; n; n -= 12)
                *dst++ = *src++;
        }
        HeapFree(mData);
        mData = fresh;
        mCapacity = (s32)need;
    }
};

struct BoxED28C {
    f32 mMin[3];
    f32 mMax[3];
};
struct GridKeyED28C {
    s32 x, y;
};

struct ShapeInfoED28C {
    u8 _000[4];
    f32 mMinExtent;  // 0x004
    u8 _008[0x140];
    u8* mGrid;       // 0x148, +0x28: origin
};

struct ShapeED28C {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual Vec3ED28C Adjust(const Vec3ED28C* p);  // 0x78
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual BoxED28C GetBounds();                   // 0x98
    virtual void UnkA0();
    virtual s32 GetLevel(const BoxED28C* box);      // 0xA8
    virtual void UnkB0();
    virtual void UnkB8();
    virtual void UnkC0();
    virtual void UnkC8();
    virtual ShapeInfoED28C* GetInfo();              // 0xD0
    virtual void* GetSampler();                     // 0xD8
};

struct OwnerED28C {
    u8 _00[8];
    ShapeED28C* mShape;  // 0x08
};

extern const f32 g_71013BE78C __asm__("g_71013BE78C");
extern const f32 g_71013C3578[] __asm__("g_71013C3578");  // grid scale per level
extern const f32 g_71013C3548[] __asm__("g_71013C3548");  // cell size per level

Vec3ED28C SamplePointED28C(void* sampler, u64 level, const GridKeyED28C* key) __asm__("_Z9InitED960P8ObjED960mm");
void GrowVertsED28C(ArrayED28C<Vec3ED28C>* a, s64 cap) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
void GrowTrisED28C(ArrayED28C<TriED28C>* a, s64 cap) __asm__("_Z17ReserveVec3BA1C0CP15Vec3ArrayBA1C0Cm");
void PushTriED28C(ArrayED28C<TriED28C>* a, const TriED28C* t) __asm__("Fn_710101F954");

s32 Fn_71000ED28C(OwnerED28C* self, void* unused, ArrayED28C<Vec3ED28C>* verts, ArrayED28C<TriED28C>* tris)
    __asm__("Fn_71000ED28C");

[[gnu::always_inline]] static inline void PushVertED28C(ArrayED28C<Vec3ED28C>* a, Vec3ED28C v) {
    s32 n = a->mCount;
    if (n >= a->mCapacity) {
        GrowVertsED28C(a, a->mCapacity == 0 ? 4 : a->mCapacity * 2);
        n = a->mCount;
    }
    a->mCount = n + 1;
    a->mData[n] = v;
}

[[gnu::always_inline]] static inline void AddTriED28C(ArrayED28C<TriED28C>* a, u32 x, u32 y, u32 z) {
    s32 n = a->mCount;
    if (n >= a->mCapacity) {
        GrowTrisED28C(a, a->mCapacity == 0 ? 4 : a->mCapacity * 2);
        n = a->mCount;
    }
    a->mCount = n + 1;
    a->mData[n] = {x, y, z};
}

// the shift of a row: half a cell on odd rows, by the fraction of the scaled coordinate
[[gnu::always_inline]] static inline f32 RowShiftED28C(f32 t, f32 cell) {
    s32 fi = (s32)__builtin_floorf(t);
    f32 frac = __builtin_fabsf(t - (f32)fi);
    if (fi & 1)
        frac = 1.0f - frac;
    return cell * frac * 0.5f;
}

// 0x71000ED28C
s32 Fn_71000ED28C(OwnerED28C* self, void* unused, ArrayED28C<Vec3ED28C>* verts, ArrayED28C<TriED28C>* tris) {
    (void)unused;
    BoxED28C box = self->mShape->GetBounds();
    f32 x0 = box.mMin[0], y0 = box.mMin[1], x1 = box.mMax[0], y1 = box.mMax[1];
    s32 level = self->mShape->GetLevel(&box);
    if (level == -1)
        return 0;
    f32 hy = (y1 - y0) * 0.5f;
    f32 hx = (x1 - x0) * 0.5f;
    f32 cy = (y0 + y1) * 0.5f;
    f32 cx = (x0 + x1) * 0.5f;
    ShapeInfoED28C* info = self->mShape->GetInfo();
    f32 minExt = info->mMinExtent * g_71013BE78C;
    f32 scale = g_71013C3578[level];
    f32 cell = g_71013C3548[level];
    f32 ex = hx - minExt >= 0.0f ? hx : minExt;
    f32 ey = hy - minExt >= 0.0f ? hy : minExt;
    f32 xmin = cx - ex, xmax = cx + ex;
    f32 ymin = cy - ey, ymax = cy + ey;
    const f32* origin = (const f32*)(info->mGrid + 0x28);
    s32 i0 = (s32)(scale * (xmin + RowShiftED28C(scale * ymin, cell) - origin[0]));
    s32 j0 = (s32)(scale * (ymin - origin[1]));
    [[gnu::nodebug]] f32 shift1 = RowShiftED28C(scale * ymax, cell);
    s32 j1 = (s32)(scale * (ymax - origin[1]));
    s32 rows = j1 - j0;
    s32 i1 = (s32)(scale * (xmax + shift1 - origin[0]));
    s32 cols = i1 - i0;
    s32 tris2 = (cols + 1) * (rows + 1) * 2;
    verts->ReserveFor((s64)verts->mCount + (cols + 2) * (rows + 2));
    tris->ReserveFor((s64)tris->mCount + tris2);
    s32 base = verts->mCount;
    void* sampler = self->mShape->GetSampler();
    if (rows + 1 < 0 || cols + 1 < 0)
        return tris2;
    for (s32 r = 0;; r++) {
        s32 j = j0 + r;
        if (r < rows + 1) {
            bool odd = j % 2 == 1;
            for (s32 c = 0; c != cols + 2; c++) {
                GridKeyED28C key = {i0 + c, j};
                Vec3ED28C p = SamplePointED28C(sampler, (u32)level, &key);
                Vec3ED28C v = self->mShape->Adjust(&p);
                PushVertED28C(verts, v);
                if (c < cols + 1) {
                    u32 a = base + c;
                    u32 below = base + cols + c + 2;
                    if (odd) {
                        TriED28C t = {a, a + 1, below};
                        PushTriED28C(tris, &t);
                        t = {below, a + 1, below + 1};
                        PushTriED28C(tris, &t);
                    } else {
                        AddTriED28C(tris, a, below + 1, below);
                        AddTriED28C(tris, a, a + 1, below + 1);
                    }
                }
            }
            base += cols + 2;
        } else {
            for (s32 i = i0; i != i1 + 2; i++) {
                GridKeyED28C key = {i, j};
                Vec3ED28C p = SamplePointED28C(sampler, (u32)level, &key);
                Vec3ED28C v = self->mShape->Adjust(&p);
                PushVertED28C(verts, v);
            }
            base += i1 + 2 - i0;
        }
        if (r == rows + 1)
            break;
    }
    return tris2;
}
