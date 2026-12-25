// Arc polygon: places points on an arc and computes the weighted polygon centroid.
#include "types.h"
#include "util/FastMath.h"

extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);

struct ArcPoint4AA0FC {
    u8 pad0[0xC];
    f32 x, y, z;
    u8 pad18[0x28];
    f32 w;
};
static_assert(sizeof(ArcPoint4AA0FC) == 0x44);

struct ArcPolygon4AA0FC {
    s32 count;
    ArcPoint4AA0FC* points;
    f32 cx, cy;
    f32 result;  // 0 ok, 1 too few points, 2 zero area
    u8 pad1C[0x1C];
    f32 radiusLow;   // +0x38
    f32 radiusHigh;  // +0x3C
};

static inline f32 Fsel(f32 c, f32 a, f32 b) {
    return c >= 0.0f ? a : b;
}

void BuildArcPolygon4AA0FC(ArcPolygon4AA0FC* s, f32 a, f32 b, f32 angle, f32 sweep);  // 0x71004AA0FC

// M: point count computed as a branch before the count check and the radius field address kept per
// iteration in the original; LLVM 19 folds both (select / hoisted offsets).
// 0x71004AA0FC
[[gnu::cold]] void BuildArcPolygon4AA0FC(ArcPolygon4AA0FC* s, f32 a, f32 b, f32 angle, f32 sweep) {
    s32 n = s->count;
    if (!(__builtin_fabsf(sweep + -6.2831855f) < 1e-05f))
        n = n - 1;
    f32 cx = 0.0f, cy = 0.0f, result;
    if (s->count < 1) {
        result = 1.0f;
    } else {
        f32 step = sweep / (f32)n;
        for (s32 i = 0; i < s->count; ++i) {
            f32 c = cosf(angle) * a;
            f32* rp = angle > 1.5707964f ? &s->radiusLow : &s->radiusHigh;
            f32 r = c * (*rp * b);
            f32 sn = sinf(angle);
            angle = step + angle;
            ArcPoint4AA0FC* p = &s->points[i];
            p->y = r;
            p->z = 0.0f;
            f32 t = Fsel(-1.0f - sn, -1.0f, sn);
            t = Fsel(t + -1.0f, 1.0f, t);
            p->x = t * a;
        }
        result = 1.0f;
        s32 count = s->count;
        if (count >= 3) {
            ArcPoint4AA0FC* pts = s->points;
            f32 area = 0.0f;
            s32 prev = count - 1;
            for (s32 j = 0; j < count; prev = j, ++j) {
                ArcPoint4AA0FC* q = &pts[prev];
                ArcPoint4AA0FC* p = &pts[j];
                f32 qx = q->w * q->x;
                f32 qy = q->w * q->y;
                f32 px = p->w * p->x;
                f32 py = p->w * p->y;
                f32 cross = qx * py - px * qy;
                cx += (qx + px) * cross;
                cy += (qy + py) * cross;
                area += cross;
            }
            if (area == 0.0f) {
                result = 2.0f;
                cx = 0.0f;
                cy = 0.0f;
            } else {
                result = 0.0f;
                f32 inv = FastRecip(area * 3.0f);
                cx *= inv;
                cy *= inv;
            }
        }
    }
    s->result = result;
    s->cx = cx;
    s->cy = cy;
}
