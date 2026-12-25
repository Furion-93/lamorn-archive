#pragma once
// Bounding box visibility against plane sets: the view frustum (optionally one per layer) and zone
// volumes (up to four zones per object). Planes point outwards. Inlined into 0x71000AEC90,
// 0x71000D0700 and 0x71000F5BA0; names are guesses.
#include "types.h"

struct CullAABB {
    f32 min[3];
    f32 max[3];
};

struct CullPlane {
    f32 nx, ny, nz, d;
};

struct CullPlaneSet {
    u32 count;             // 0x00
    CullPlane planes[12];  // 0x04
    u8 _C4[4];
    u8 enabled;            // 0xC8, bit per plane
    u8 _C9[3];
};
static_assert(sizeof(CullPlaneSet) == 0xCC);

struct CullFrustums {
    CullPlaneSet main;          // 0x000
    u8 _0CC[4];
    const u8* layerSet;         // 0x0D0, plane set per layer
    u8 _0D8[8];
    CullPlaneSet* layerSets;    // 0x0E0
    void* hasLayerSets;         // 0x0E8
    const u8* zoneSet;          // 0x0F0, plane set per zone (0xFF: none)
    void* hasZones;             // 0x0F8
    CullPlaneSet* zoneSets;     // 0x100
    void* _108;                 // 0x108, without it objects outside zones are hidden
    const u8* zoneMode;         // 0x110, 1: hide what is completely inside the zone
    u8 _118[8];
    u8 layerMask;               // 0x120
    u8 excludeMask;             // 0x121
    bool useMasks;              // 0x122
};

struct CullObject {
    u8 _00[0x2C];
    u32 zones;   // 0x2C, four zone ids, 0xFF ends the list
    u8 _30[4];
    u8 layer;    // 0x34
    u8 flags;    // 0x35, bit 3: ignore zones
};

static inline bool CullOutside(const CullPlane& p, const CullAABB& b) {
    f32 x = p.nx >= 0.0f ? b.min[0] : b.max[0];
    f32 y = p.ny >= 0.0f ? b.min[1] : b.max[1];
    f32 z = p.nz >= 0.0f ? b.min[2] : b.max[2];
    return p.d <= x * p.nx + y * p.ny + z * p.nz;
}

static inline bool CullInsideAll(const CullPlaneSet* s, const CullAABB& b) {
    u32 n = s->count;
    u32 mask = s->enabled;
    for (u32 i = 0; i < n; i++, mask >>= 1) {
        if ((mask & 1) && CullOutside(s->planes[i], b))
            return false;
    }
    return true;
}

// 0: outside one of the planes, 1: completely inside all of them, 2: crossing
static inline int CullClassify(const CullPlaneSet* s, const CullAABB& b) {
    int result = 1;
    for (u32 i = 0; i < s->count; i++) {
        if (!(s->enabled >> i & 1))
            continue;
        const CullPlane& p = s->planes[i];
        if (CullOutside(p, b))
            return 0;
        if (result == 1) {
            f32 x = p.nx >= 0.0f ? b.max[0] : b.min[0];
            f32 y = p.ny >= 0.0f ? b.max[1] : b.min[1];
            f32 z = p.nz >= 0.0f ? b.max[2] : b.min[2];
            result = x * p.nx + y * p.ny + z * p.nz >= p.d ? 2 : 1;
        }
    }
    return result;
}

static inline __attribute__((always_inline)) bool CullIsVisible(const CullObject* obj, const CullFrustums* fs,
                                                               const CullAABB& box) {
    bool ignoreZones = (obj->flags & 8) != 0;
    u32 zones = ignoreZones ? 0xFFFFFFFFu : obj->zones;
    u32 layer = ignoreZones ? 0 : obj->layer;
    if (zones == 0xFFFFFFFFu || fs->hasZones == nullptr)
        return CullInsideAll(fs->hasLayerSets ? &fs->layerSets[fs->layerSet[layer]] : &fs->main, box);
    bool visible = fs->zoneMode[zones & 0xFF] != 0;
    if (fs->_108 == nullptr && !visible)
        return false;
    if (visible && !CullInsideAll(fs->hasLayerSets ? &fs->layerSets[fs->layerSet[layer]] : &fs->main, box))
        return false;
#pragma unroll
    for (int k = 0; k < 4; k++) {
        u32 zone = zones >> (k * 8) & 0xFF;
        if (zone == 0xFF)
            break;
        u32 set = fs->zoneSet[zone];
        if (set == 0xFF)
            continue;
        const CullPlaneSet* s = &fs->zoneSets[set];
        if (fs->zoneMode[zone] == 1) {
            if (CullClassify(s, box) == 1)
                return false;
        } else if (!visible) {
            visible = CullInsideAll(s, box);
        }
    }
    return visible;
}

bool IsBoxVisible(const CullObject* obj, const CullFrustums* fs, const CullAABB* box);  // 0x71000AEC90
bool IsBoxVisibleMasked(const CullObject* obj, const CullFrustums* fs, u8 mask, const CullAABB* box);  // 0x71000F5BA0

class CullBoundsSource {
public:
    virtual ~CullBoundsSource();
    virtual void _10();
    virtual CullAABB GetBounds() const;  // +0x18
    u8 _08[0x30];
    u8 mask;  // 0x38
};

bool IsVisible(const CullObject* obj, const CullFrustums* fs, const CullBoundsSource* src);  // 0x71000D0700
