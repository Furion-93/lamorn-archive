// Update of a camera framing component: a loader state machine (+0x6F98: the view's resolved target guid,
// its resources and assets, Init219B0C) and then, by the camera mode (+0x6F9C), a free mode
// (Fn_710087F44C / Fn_710087E688), the framing mode (orientation from the view matrix and the configured
// pitch, the bounding box of the tracked entities and the distance that keeps it in view, rate-limited) or
// the pick mode (bounding box of the visible scene entities, a ray pick of the nearest one, its guid
// change fired as connections, state notifications and a request event). Names are guesses.
#include <arm_neon.h>

#include "ui/Component.h"
#include "util/FastMath.h"
#include "util/Heap.h"
#include "util/Product.h"

extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);
extern "C" f32 tanf(f32);
extern "C" f32 atan2f(f32, f32);

template <typename T>
[[gnu::always_inline]] static inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

struct GuidCF {
    u64 a, b;
};
struct Vec3CF {
    f32 x, y, z;
};
struct BoxCF {
    Vec3CF min, max;
};

extern const GuidCF kNoGuidCF __asm__("g_71013C1A40");
extern const BoxCF kEmptyBoxCF __asm__("g_71013C2E70");
extern const f32 kZeroBoxCF[6] __asm__("g_71013C2E88");
extern const f32 kInvTwoPiCF __asm__("g_71013BEE04");
extern const f32 kTwoPiCF __asm__("g_71013BE478");
extern const f32 kPiCF __asm__("g_71013BED30");
extern const f32 kDegToRadCF __asm__("g_71013BEF24");
extern const f32 kInv360CF __asm__("g_71013BED94");
extern const f32 kMinusTwoPiCF __asm__("g_71013BEC34");
extern const f32 kHalfPiCF __asm__("g_71013BE9B0");
extern const f32 kEpsCF __asm__("g_71013BEEAC");

void DestroyResCF(void* p) __asm__("Fn_7100019F00");                                        // 0x7100019F00
void ResolveCF(GuidCF* g, void* owner, void* res) __asm__("Fn_7100881A74");                // 0x7100881A74
void BindAssetCF(void* src, void* owner, void* ref) __asm__("Fn_71008C4D68");              // 0x71008C4D68
void BindAsset2CF(void* src, void* owner, void* ref) __asm__("Fn_710091E37C");             // 0x710091E37C
void* ResReadyCF(void* res) __asm__("Fn_7100D152DC");                                       // 0x7100D152DC
void* operator new[](size_t size, const char* tag, void* heap);
void* AssetGetCF(void* ref) __asm__("_ZN8AssetRef3GetEv");                                 // 0x7100058990
void FinishLoadCF(void* self, void* ctx, u64 none) __asm__("_Z10Init219B0CP9Obj219B0CPhm");  // 0x7100219B0C
void FreeModeCF(void* self, void* ctx, f32 dt) __asm__("Fn_710087F44C");                    // 0x710087F44C
void OrbitModeCF(void* self, void* ctx, f32 dt) __asm__("Fn_710087E688");                   // 0x710087E688
void FollowCF(void* self, void* ctx, f32 dt) __asm__("Fn_710087F95C");                      // 0x710087F95C
void ApplyCF(void* self, void* ctx) __asm__("Fn_710087FF48");                               // 0x710087FF48
GuidCF* FindGuidCF(GuidCF* first, GuidCF* last, const void* key) __asm__("Fn_71001B1EF0");  // 0x71001B1EF0
u8* RecordFlagCF(void* rec, void* item) __asm__("Fn_710021AB40");                           // 0x710021AB40

void CameraFrame1328E8C(u8* self, u8* ctx, f32 dt) __asm__("fn_7101328E8C");

namespace {

[[gnu::always_inline]] inline bool IsSet(const GuidCF& g) {
    return (g.a | g.b) != 0;
}
[[gnu::always_inline]] inline u8* Tables(u8* ctx) {
    return At<u8*>(At<u8*>(ctx, 0x10), 8);
}

// the view's target entry: follow the links of entries that are not final (+0x2C != 1)
[[gnu::always_inline]] inline const GuidCF* ResolveView(u8* view, u8* list) {
    s32 n = At<s32>(list, 0);
    u8* items = At<u8*>(list, 8);
    const GuidCF* key = &At<GuidCF>(view, 0x40);
    if (n == 0)
        return nullptr;
    for (;;) {
        u64 ka = key->a, kb = key->b;
        u8* e = items;
        u8* found = nullptr;
        for (s64 left = (s64)n * 0x258; left; left -= 0x258, e += 0x258) {
            if (At<u64>(e, 0) == ka && At<u64>(e, 8) == kb) {
                found = e;
                break;
            }
        }
        if (!found)
            return nullptr;
        if (At<s32>(found, 0x2C) == 1)
            return (const GuidCF*)found;
        key = &At<GuidCF>(found, 0xA0);
    }
}

// an asset ref {ref, ?, loaded, data}: fetch the data once the asset is there
[[gnu::always_inline]] inline bool FetchAsset(u8* self, s64 off) {
    if (At<void*>(self, off + 0x10))
        return true;
    if (!At<u8>(self, off + 8))
        return false;
    void** o = __atomic_load_n((void***)(At<u8*>(self, off) + 0x38), __ATOMIC_ACQUIRE);
    if (!o || !*o)
        return false;
    void* v = At<void*>(AssetGetCF(self + off), 8);
    At<void*>(self, off + 0x10) = v;
    return v != nullptr;
}

// the f32 of every active item of the given kind, from the current distance
[[gnu::always_inline]] inline void UpdateItems(u8* self, u8* cam) {
    bool alt = At<u32>(self, 0x6FA4) != 0;
    f32* cur = alt ? &At<f32>(cam, 0x34) : &At<f32>(cam, 0x10);
    s64 offA = alt ? 0x3C4 : 0x3A0;
    s64 offB = alt ? 0x350 : 0x34C;
    s32 n = At<s32>(self, 0x268);
    if (n) {
        u8* cfg = At<u8*>(self, 0x30);
        f32 v = At<f32>(cfg, offB) * (*cur / At<f32>(cfg, offA));
        u32 kind = alt;
        for (u8* it = self + 0x288, *end = it + (s64)n * 0x90; it != end; it += 0x90) {
            if (*it && At<u32>(it, -0x18) == kind)
                At<f32>(it, -4) = v;
        }
    }
}

// pitch of the view matrix's forward column
[[gnu::always_inline]] inline f32 ViewPitch(const f32* m, f32 len) {
    f32 d = __builtin_fabsf(len) < kEpsCF ? m[5] : m[10];
    f32 y = d < 0.0f ? -len : len;
    return atan2f(-m[8], y);
}
[[gnu::always_inline]] inline f32 Wrap2Pi(f32 a) {
    f32 k = (f32)(s32)(a * kInvTwoPiCF);
    a = a - k * kTwoPiCF;
    return a < 0.0f ? a + kTwoPiCF : a;
}

}  // namespace

namespace {

// orientation from the view matrix's pitch and the configured yaw (+0x38C, degrees)
[[gnu::always_inline]] inline void Orient(u8* self, u8* cam, const f32* m) {
    f32 sq = Product(m[0], m[0]) + Product(m[4], m[4]);
    f32 len = 0.0f;
    if (sq > 0.0f)
        len = sq * FastRsqrt(sq);
    f32 pitch = Wrap2Pi(ViewPitch(m, len));
    f32 h1 = pitch * 0.5f;
    f32 c1 = cosf(h1);
    f32 s1 = sinf(h1);
    f32 y1 = s1 * 0.0f;
    f32 h2 = At<f32>(At<u8*>(self, 0x30), 0x38C) * kDegToRadCF * 0.5f;
    f32 c2 = cosf(h2);
    f32 s2 = sinf(h2);
    f32 z2 = s2 * 0.0f;
    // (c1, s1, y1, y1) * (c2, z2, s2, z2)
    At<f32>(cam, 0) = c1 * c2 - (y1 * z2 + (y1 * s2 + s1 * z2));
    At<f32>(cam, 4) = c1 * s2 + y1 * c2 + s1 * z2 - z2 * y1;
    At<f32>(cam, 8) = c1 * z2 + s1 * c2 + y1 * s2 - z2 * y1;
    At<f32>(cam, 0xC) = c1 * z2 + y1 * c2 + y1 * z2 - s2 * s1;
}

[[gnu::always_inline]] inline bool BitSet(const u32* bits, u32 nbits, s32 i) {
    return i != -1 && (u32)i < nbits && (bits[(u64)(u32)i >> 5] >> (i & 31) & 1);
}

// a copy of a bit vector {nbits, words, cap, data}
[[gnu::always_inline]] inline u32* CopyBits(u8* src) {
    s32 n = At<s32>(src, 0x3F0);
    s32 cap = At<s32>(src, 0x3F4);
    u32* d = cap ? (u32*)operator new[]((u64)(s64)cap * 4, "NA(0)", nullptr) : nullptr;
    const u32* s = At<u32*>(src, 0x3F8);
    for (s64 i = 0; i < n; ++i)
        d[i] = s[i];
    return d;
}

// the box of an entity of the scene: its shared bounds (or none) and its bit index
[[gnu::always_inline]] inline void EntityBox(u8* item, bool alt, f32* out, s32* idx) {
    u8* sp = item + (alt ? 0x58 : 0x48);
    *idx = At<s32>(item, alt ? 0x2C : 0x28);
    u8* obj = At<u8*>(sp, 0);
    RefCounted* owner = At<RefCounted*>(sp, 8);
    owner->AddRef();
    const f32* b = obj ? At<f32*>(obj, 0x30) : kZeroBoxCF;
    for (s32 k = 0; k < 6; ++k)
        out[k] = b[k];
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // cold
}

[[gnu::always_inline]] inline void Extend(BoxCF* b, const f32* p) {
    b->min.x = __builtin_fminf(b->min.x, p[0]);
    b->min.y = __builtin_fminf(b->min.y, p[1]);
    b->min.z = __builtin_fminf(b->min.z, p[2]);
    b->max.x = __builtin_fmaxf(b->max.x, p[0]);
    b->max.y = __builtin_fmaxf(b->max.y, p[1]);
    b->max.z = __builtin_fmaxf(b->max.z, p[2]);
}

[[gnu::always_inline]] inline void CountDown(u8* cam, f32 dt) {
    f32 t = At<f32>(cam, 0x334) - dt;
    At<f32>(cam, 0x334) = t >= 0.0f ? t : 0.0f;
}

// framing: keep the tracked entities' box in view
[[gnu::always_inline]] inline void Frame(u8* self, u8* ctx, f32 dt, u8* view, u8* cam) {
    At<GuidCF>(self, 0x6F38) = At<GuidCF>(view, 0x40);
    u8* camObj = At<u8*>(Tables(ctx), 0x7F5D0);
    {
        u8* sub = At<u8*>(camObj, 0x1A0);
        const f32* m = sub ? (const f32*)(sub + 0x10) : (const f32*)camObj;
        At<f32>(cam, 0x40) = m[7];
        At<f32>(cam, 0x44) = m[11];
        At<f32>(cam, 0x3C) = m[3];
        At<u32>(self, 0x6FD8) = At<u32>(cam, 0x44);
        At<u64>(self, 0x6FD0) = At<u64>(cam, 0x3C);
    }
    FollowCF(self, ctx, dt);
    ApplyCF(self, ctx);
    UpdateItems(self, cam);
    if (At<u32>(self, 0x6FA4)) {
        const f32* m = *(const f32**)(Tables(ctx) + 0x7F5D0);
        f32 sq = Product(m[0], m[0]) + Product(m[4], m[4]);
        f32 len = 0.0f;
        if (sq > 0.0f)
            len = sq * FastRsqrt(sq);
        f32 a = Wrap2Pi(ViewPitch(m, len) + kPiCF);
        f32 h = a * 0.5f;
        f32 c = cosf(h);
        f32 sn = sinf(h);
        f32 z = sn * 0.0f;
        At<f32>(cam, 0x24) = c;
        At<f32>(cam, 0x28) = z;
        At<f32>(cam, 0x2C) = z;
        At<f32>(cam, 0x30) = sn;
        return;
    }
    Orient(self, cam, *(const f32**)(Tables(ctx) + 0x7F5D0));
    u8* scene = At<u8>(self, 0xE0) ? At<u8*>(self, 0xD8) : nullptr;
    GuidCF* first = At<GuidCF*>(scene, 0x20);
    GuidCF* it = FindGuidCF(first, first + At<s32>(scene, 0x18), self + 0x6F38);
    first = At<GuidCF*>(scene, 0x20);
    if (it == first + At<s32>(scene, 0x18) || !At<u8*>(scene, 0x30))
        goto done;
    {
        u8* items = At<u8*>(scene, 0x30);
        u8* tab2 = At<u8*>(Tables(ctx), 0x81C20);
        u8* rec = nullptr;
        bool none = true;
        f32 b[6] = {0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f};
        if (tab2) {
            GuidCF* f2 = At<GuidCF*>(tab2, 0x190);
            GuidCF* it2 = FindGuidCF(f2, f2 + At<s32>(tab2, 0x188), self + 0x6F28);
            f2 = At<GuidCF*>(tab2, 0x190);
            if (it2 != f2 + At<s32>(tab2, 0x188) && At<u8*>(tab2, 0x1A0)) {
                s64 k1 = it - first;
                rec = At<u8*>(tab2, 0x1A0) + (it2 - f2) * 0xF8;
                u8* r = RecordFlagCF(rec + 0x50, items + k1 * 0x68);
                s32 idx;
                EntityBox(items + k1 * 0x68, r && *r, b, &idx);
                none = false;
            }
        }
        u8* bitsrc = At<u8*>(self, 0xC0);
        u32 nbits = At<u32>(bitsrc, 0x3E8);
        u32* bits = CopyBits(bitsrc);
        u8* cfg = At<u8*>(self, 0x30);
        Vec3CF ext = {At<f32>(cfg, 0x2A0), At<f32>(cfg, 0x2A4), At<f32>(cfg, 0x2A8)};
        BoxCF box = {{b[0], b[1], b[2]}, {b[3], b[4], b[5]}};
        f32 lim[6] = {b[0] - ext.x, b[1] - ext.y, b[2] - ext.z, b[3] + ext.x, b[4] + ext.y, b[5] + ext.z};
        f32 cx = (b[0] + b[3]) * 0.5f;
        f32 cy = (b[1] + b[4]) * 0.5f;
        f32 cz = (b[2] + b[5]) * 0.5f;
        s32 n = At<s32>(view, 0x50);
        if (n) {
            GuidCF* g = At<GuidCF*>(view, 0x58);
            GuidCF* gend = g + n;
            if (none) {
                for (; g != gend; ++g) {
                    GuidCF* f = At<GuidCF*>(scene, 0x20);
                    FindGuidCF(f, f + At<s32>(scene, 0x18), g);
                }
            } else {
                for (; g != gend; ++g) {
                    GuidCF* f = At<GuidCF*>(scene, 0x20);
                    GuidCF* hit = FindGuidCF(f, f + At<s32>(scene, 0x18), g);
                    f = At<GuidCF*>(scene, 0x20);
                    u8* its = At<u8*>(scene, 0x30);
                    if (hit == f + At<s32>(scene, 0x18) || !its)
                        continue;
                    u8* item = its + (hit - f) * 0x68;
                    u8* r = RecordFlagCF(rec + 0x50, item);
                    f32 e[6];
                    s32 idx;
                    EntityBox(item, r && *r, e, &idx);
                    if (!BitSet(bits, nbits, idx))
                        continue;
                    if (lim[0] > e[3] || lim[1] > e[4] || lim[2] > e[5] || e[0] > lim[3] || e[1] > lim[4] ||
                        e[2] > lim[5])
                        continue;
                    Extend(&box, &e[0]);
                    Extend(&box, &e[3]);
                }
            }
        }
        {
            f32 dx = b[3] - b[0], dy = b[4] - b[1], dz = b[5] - b[2];
            f32 q = (dx * dx + dy * dy + dz * dz) * 0.25f;
            f32 r0 = 0.0f;
            if (q > 0.0f)
                r0 = q * FastRsqrt(q);
            f32 ex = cx - box.min.x, ex2 = box.max.x - cx;
            f32 ey = cy - box.min.y, ey2 = box.max.y - cy;
            f32 ez = cz - box.min.z, ez2 = box.max.z - cz;
            ex = ex - ex2 >= 0.0f ? ex : ex2;
            ey = ey - ey2 >= 0.0f ? ey : ey2;
            ez = ez - ez2 >= 0.0f ? ez : ez2;
            f32 s = ey * ey + ex * ex + ez * ez;
            f32 r1 = 0.0f;
            if (s > 0.0f)
                r1 = s * FastRsqrt(s);
            f32 radius = (r1 - r0) * 0.5f + r0;
            u8* cf = At<u8*>(self, 0x30);
            f32 d = radius * At<f32>(cf, 0x384);
            f32 fov = At<f32>(cam, 0x14) * kInv360CF;
            f32 dist = d * tanf(fov * kMinusTwoPiCF * 0.5f + kHalfPiCF);
            f32 cap = At<f32>(cf, 0x37C);
            dist = dist - cap >= 0.0f ? cap : dist;
            if (!At<u8>(cam, 0x368)) {
                f32 cur = At<f32>(cam, 0x10);
                f32 step = At<f32>(cf, 0x380) * dt;
                if (!(__builtin_fabsf(cur - dist) < step)) {
                    At<f32>(cam, 0x10) = cur + (cur < dist ? step : -step);
                    goto freeBits;
                }
            }
            At<f32>(cam, 0x10) = dist;
            At<u8>(cam, 0x368) = 0;
        }
    freeBits:
        if (bits)
            HeapFree(bits);
    }
done:
    CountDown(cam, dt);
}

}  // namespace

struct RayCF {
    Vec3CF mOrigin;  // 0x00
    u8 _0C[0x18];
    Vec3CF mDir;     // 0x24
    u8 _30[4];
};
static_assert(sizeof(RayCF) == 0x34);
struct RayRetCF {
    RayCF mRay;
    u8 _34[4];
};
struct OptVec3CF {
    Vec3CF v;
    bool has;
};
struct IdListCF {
    s32 mCount;
    s32 mCapacity;  // 0x04, read by the callee
    u8* mData;  // 0x14-byte entries
};
// a refcounted string {data, owner {cap, refs}, length}
struct StrOwnerCF {
    u64 mCap;
    s32 mRefs;
};
struct StrCF {
    char* mData;
    StrOwnerCF* mOwner;
    u64 mLength;
};

void ModeAltCF(void* self, void* ctx, f32 dt) __asm__("Fn_71007542C4");  // 0x71007542C4
void ModeBaseCF(void* self, void* ctx) __asm__("_Z9Get921984P9Obj921984Ph");                     // 0x7100921984
RayRetCF PickRayCF(void* self) __asm__("_Z11Init132CAB0P10Obj132CAB0");                          // 0x710132CAB0
void PickDoneCF(void* self, void* ctx, void* tab, RayRetCF* ray) __asm__("_Z11Init132CCC8P10Obj132CCC8PhS1_S1_");
void SelectCF(void* self, void* ctx, GuidCF* g, u64 request) __asm__("_Z11Init132D320P10Obj132D320PhS1_m");
void* KnownCF(void* set, GuidCF* g) __asm__("fn_710132C870");                                    // 0x710132C870
bool PointGuidCF(void* tab, OptVec3CF* p, u64* a, u64* b, GuidCF* out) __asm__("Fn_71001B2D04");  // 0x71001B2D04
void CollectIdsCF(void* tab, u32 kind, IdListCF* out) __asm__("Fn_710018F940");                // 0x710018F940
u32 GuidFindACF(void* owner, const GuidCF* g) __asm__("_ZNK12GuidMapOwner5FindAEPK4Guid");      // 0x71001B32D0
void BoxHitCF(RayRetCF* ray, BoxCF* box, Vec3CF* hit, f32* t) __asm__("Fn_71003AEF10");           // 0x71003AEF10
u32 RayMeshCF(RayCF* ray, void* mesh, bool custom, Vec3CF* normal, f32* t, bool* back)
    __asm__("_Z13RayMeshB6D770P9RayB6D770PK10MeshB6D770bP9AudioVec3PfPb");  // 0x7100B6D770
GuidCF* AliasCF(void* map, GuidCF* g) __asm__("Fn_7100EC9188");                                  // 0x7100EC9188
void BroadcastCF(void* view, void* ctx, void* evt) __asm__("Fn_7100241B50");                    // 0x7100241B50
void IndexNameCF(StrCF* out, s64 idx) __asm__("Fn_7100D3BF00");                                  // 0x7100D3BF00
void SetLinkCF(void* comp, void* ctx, u32 v, void* msg) __asm__("_ZN20CIntCounterComponent8SetValueEP12StateContextiP10SenderInfo");                // 0x710011D1C8
void LinkChangedCF(void* comp, void* ctx, void* msg) __asm__("_ZN20CIntCounterComponent9FireValueEP12StateContextP10SenderInfo");                  // 0x71004061D4
void NotifyStateCF(void* comp, void* ctx, SenderInfo* s) __asm__("_ZN20CBoolSwitchComponent9FireValueEP12StateContextP10SenderInfo");               // 0x71003C747C
void DestroyEventCF(void* p) __asm__("Fn_71000C4DC4");                                           // 0x71000C4DC4

extern u32 gKeyPickCF __asm__("g_7101A9E41C");
extern u32 gKeyHitCF __asm__("g_7101A9E418");
extern u32 gKeyNoneCF __asm__("g_7101A9C768");
extern u32 gKeySelCF __asm__("g_7101A9E468");
extern u32 gKeyUnselCF __asm__("g_7101A9E46C");
extern const u8 kEventRefCF[0x30] __asm__("g_71013C0168");
extern const char kEmptyStrCF[] __asm__("g_71013A57F2");
extern const u8 kEventDataCF[0x14] __asm__("g_71013CB294");
extern u8 gEventVtA_CF[] __asm__("g_71017DF7C8");
extern u8 gEventVtB_CF[] __asm__("g_71017E14B8");
extern u8 gEventVtC_CF[] __asm__("g_71017E1550");
extern u8 gEventVtD_CF[] __asm__("g_71017DEED8");
extern u8 gEventVtE_CF[] __asm__("g_71017E05A8");
extern const f32 kRayDirCF[4] __asm__("g_71013BE320");
extern const f32 kUpXYCF[2] __asm__("g_71013BF300");
extern const f32 kSegmentEpsilon;  // 0x71013BE960

namespace {

[[gnu::always_inline]] inline u32 TypeOf(void* o) {
    return ((u32(*)(void*))(*(void***)o)[2])(o);
}
[[gnu::always_inline]] inline bool IsTypeConn(Connection* c) {
    void* o = At<void*>(c, 0x20);
    return o && TypeOf(o) == 0x0A78C2DD;
}

[[gnu::always_inline]] inline void MakeSender(SenderInfo* s, u8* comp) {
    s->sender = At<u32>(comp, 0x18);
    s->valid = true;
    memcpy(s->ref, At<u8*>(At<u8*>(comp, 0x20), 0x38), sizeof(s->ref));
}

// fire the connections of a state whose target flag (+0x20 -> +8) equals the given one
[[gnu::always_inline]] inline void FireFlagged(u8* self, u8* ctx, u32 key, const u8* flag) {
    SenderInfo sender;
    MakeSender(&sender, self);
    ComponentDef* def = At<ComponentDef*>(self, 0x10);
    Connection* c = def->connections;
    Connection* end = c + def->numConnections;
    if (key == 0) {
        while (c != end && !IsTypeConn(c))
            ++c;
    } else {
        while (c != end && c->state != key)
            ++c;
    }
    while (c != end) {
        if (*flag == At<u8>(At<u8*>(c, 0x20), 8)) {
            TRef<RefCounted> none(&gNullResource);
            ConnectionArgs args(none.mPtr);
            FireConnection((CEntityComponent*)self, (StateContext*)ctx, c, &args, &sender);
        }
        Connection* now = def->connections + def->numConnections;
        ++c;
        if (key == gKeyNoneCF) {
            while (c != now && !IsTypeConn(c))
                ++c;
        } else {
            while (c != now && c->state != key)
                ++c;
        }
    }
}

// fire every connection of a state
[[gnu::always_inline]] inline void FireState(u8* self, u8* ctx, u32 key) {
    SenderInfo sender;
    MakeSender(&sender, self);
    ConnectionArgs args(&gNullResource);
    ComponentDef* def = At<ComponentDef*>(self, 0x10);
    for (Connection *c = def->connections, *end = c + def->numConnections; c != end; ++c) {
        if (c->state == key)
            FireConnection((CEntityComponent*)self, (StateContext*)ctx, c, &args, &sender);
    }
}

[[gnu::always_inline]] inline void Release(StrOwnerCF* o) {
    if (o && __atomic_sub_fetch(&o->mRefs, 1, __ATOMIC_SEQ_CST) == 0)
        HeapFree(o);
}

// take another string's buffer (shared)
[[gnu::always_inline]] inline void Share(StrCF* s, u8* src) {
    StrOwnerCF* o = At<StrOwnerCF*>(src, 8);
    if (s->mOwner && s->mOwner == o) {
        s->mData = At<char*>(src, 0);
        s->mLength = At<u64>(src, 0x10);
        return;
    }
    if (s->mOwner) {
        Release(s->mOwner);
        o = At<StrOwnerCF*>(src, 8);
    }
    s->mOwner = o;
    s->mData = At<char*>(src, 0);
    s->mLength = At<u64>(src, 0x10);
    if (o)
        __atomic_fetch_add(&o->mRefs, 1, __ATOMIC_SEQ_CST);
}

[[gnu::always_inline]] inline void Append(StrCF* s, StrCF* t) {
    u64 tl = t->mLength;
    u64 need = s->mLength + tl + 1;
    u64 cap = need;
    char* d;
    if (s->mOwner && s->mOwner->mRefs == 1 && s->mOwner->mCap >= need) {
        d = s->mData;
    } else {
        if (s->mOwner && s->mOwner->mCap < need) {
            u64 c = s->mOwner->mCap > 8 ? s->mOwner->mCap : 8;
            do {
                cap = c;
                c <<= 1;
            } while (cap < need);
        }
        StrOwnerCF* o = (StrOwnerCF*)operator new[](cap + 0x10, "NA(0)", nullptr);
        o->mCap = cap;
        o->mRefs = 1;
        d = (char*)o + 0x10;
        for (u64 i = 0; i < s->mLength; ++i)
            d[i] = s->mData[i];
        d[s->mLength] = 0;
        Release(s->mOwner);
        s->mData = d;
        s->mOwner = o;
        tl = t->mLength;
    }
    for (u64 i = 0; i < tl; ++i)
        d[s->mLength + i] = t->mData[i];
    s->mLength = s->mLength + t->mLength;
    s->mData[s->mLength] = 0;
    Release(t->mOwner);
}

[[gnu::always_inline]] inline u8* Entity(u8* ctx, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    u8* c = At<u8*>(ctx, 0x570160 + (s64)(h & 0x1FFFF) * 16);
    if (!c || At<u32>(c, 0x18) != h || (At<u8>(c, 0x1C) & 6) != 2)
        return nullptr;
    return c;
}

[[gnu::always_inline]] inline void CallList(u8* n, u8* ctx, void* arg, bool withArg) {
    while (n) {
        u8* obj = At<u8*>(n, 0x18);
        u64 fn = At<u64>(n, 0x20);
        s64 adj = At<s64>(n, 0x28);
        u8* self = obj + (adj >> 1);
        if (adj & 1)
            fn = *(u64*)(At<u8*>(self, 0) + fn);
        n = At<u8*>(n, 0x10);
        if (withArg)
            ((void (*)(void*, void*, void*))fn)(self, ctx, arg);
        else
            ((void (*)(void*, void*))fn)(self, ctx);
    }
}

// lower bound in a sorted table of 0x14-byte entries keyed by their first u32
[[gnu::always_inline]] inline u8* LowerBound(u8* first, s32 n, u32 key) {
    u8* p = first;
    if (n >= 1) {
        u64 len = (u64)((s64)n * 0x14) / 0x14;
        while ((s64)len > 0) {
            u64 half = len >> 1;
            u8* mid = p + half * 0x14;
            if (At<u32>(mid, 0) < key) {
                p = mid + 0x14;
                len = len - half - 1;
            } else {
                len = half;
            }
        }
    }
    return p;
}

}  // namespace

namespace {

// the request event the pick mode sends (layout from its stack construction)
struct EventCF {
    u32 mResult;     // 0x00
    u8 mRef[0x30];   // 0x04
    bool mValid;     // 0x34
    u8 _35[3];
    void* mVtA;      // 0x38
    StrCF mName;     // 0x40
    u8 mZero58[0x30];  // 0x58
    u8 mData88[0x14];  // 0x88
    u32 mKind;         // 0x9C
    u8 mZeroA0[0x10];  // 0xA0
    void* mVtB;        // 0xB0
    u8 mDataB8[0x14];  // 0xB8
    u8 _CC[4];
    void* mVtC;        // 0xD0
    u32 mC8;           // 0xD8
    u8 _DC[4];
    void* mVtD;        // 0xE0
    u8 mDataE8[0x14];  // 0xE8
    u8 _FC[4];
    void* mVtE;        // 0x100
    u32 m108;          // 0x108
};
static_assert(__builtin_offsetof(EventCF, mVtE) == 0x100);

[[gnu::always_inline]] inline void Events(u8* self, u8* ctx, u8* cam, u8** tabs, bool alt) {
    bool req = At<u8>(cam, 0x366);
    if (!req && !At<u8>(cam, 0x367))
        return;
    EventCF evt;
    evt.mResult = 0xFFFFFFFF;
    evt.mValid = true;
    memcpy(evt.mRef, kEventRefCF, 0x30);
    *(u64*)&evt.mZeroA0[2] = 0;
    *(u64*)((u8*)&evt + 0x9C) = 0;
    evt.mVtA = gEventVtA_CF;
    evt.mName.mData = (char*)kEmptyStrCF;
    evt.mC8 = 0;
    evt.mName.mOwner = nullptr;
    evt.mName.mLength = 0;
    evt.m108 = 0;
    memcpy(evt.mData88, kEventDataCF, 0x14);
    evt.mVtC = gEventVtC_CF;
    __builtin_memset(evt.mZero58, 0, 0x10);
    evt.mVtB = gEventVtB_CF;
    memcpy(evt.mDataB8, kEventDataCF, 0x14);
    memcpy(evt.mDataE8, kEventDataCF, 0x14);
    evt.mVtE = gEventVtE_CF;
    __builtin_memset(evt.mZero58 + 0x10, 0, 0x20);
    evt.mVtD = gEventVtD_CF;
    if (req) {
        evt.mKind = 0xC;
        void* map = &tabs[1];
        GuidCF* g;
        u8* cfg = At<u8*>(self, 0x30);
        if (IsSet(At<GuidCF>(self, 0x6F88))) {
            g = AliasCF(map, &At<GuidCF>(self, 0x6F88));
        } else if (alt) {
            g = &At<GuidCF>(cfg, 0x64);
        } else if (At<u64>(self, 0x6F48) == At<u64>(self, 0x6F28) && At<u64>(self, 0x6F50) == At<u64>(self, 0x6F30)) {
            g = AliasCF(map, &At<GuidCF>(self, 0x6F38));
        } else {
            g = &At<GuidCF>(self, 0x6F28);
        }
        u8* list = tabs[1];
        u8* e = At<u8*>(list, 8);
        u8* found = nullptr;
        for (s64 left = (s64)At<s32>(list, 0) * 0x258; left; left -= 0x258, e += 0x258) {
            if (At<u64>(e, 0) == g->a && At<u64>(e, 8) == g->b) {
                found = e;
                break;
            }
        }
        if (!found) {
            evt.mResult = 1;
        } else {
            evt.mResult = 0;
            Share(&evt.mName, found + 0x10);
            u8* c = At<u8*>(self, 0x30);
            if (At<u64>(found, 0) == At<u64>(c, 0x64) && At<u64>(c, 0x6C) == At<u64>(found, 8) &&
                At<u32>(c, 0x338) != 0x1344B4AA) {
                u8* tbl = At<u8*>(Tables(ctx), 0x7F5F0);
                u32 key = At<u32>(c, 0x338);
                u8* first = At<u8*>(tbl, 0x50);
                s32 n = At<s32>(tbl, 0x48);
                u8* p = LowerBound(first, n, key);
                bool skip = false;
                if (p != first + (s64)n * 0x14 && !(key < At<u32>(p, 0))) {
                    if (u8* vals = At<u8*>(tbl, 0x60))
                        skip = At<f32>(vals, (p - first) / 0x14 * 0x18) > 0.0f;
                }
                if (!skip)
                    Share(&evt.mName, c + 0x2D0);
            }
            c = At<u8*>(self, 0x30);
            if (At<u64>(found, 0) == At<u64>(c, 0x74) && At<u64>(found, 8) == At<u64>(c, 0x7C) && !alt) {
                s32 idx = At<s32>(cam, 0x358) != -1 ? At<s32>(cam, 0x358) : At<s32>(cam, 0x354);
                if (idx != -1) {
                    StrCF tmp;
                    IndexNameCF(&tmp, idx);
                    Append(&evt.mName, &tmp);
                }
            }
        }
        CallList(At<u8*>(At<u8*>(ctx, 0x30), 0x90), ctx, &evt, true);
        BroadcastCF(At<u8*>(Tables(ctx), 0x7F5D0) + 0x2D8, ctx, &evt);
        SelectCF(self, ctx, &At<GuidCF>(self, 0x6F58), 1);
        At<GuidCF>(self, 0x6F88) = {0, 0};
        At<u8>(cam, 0x366) = 0;
    }
    if (At<u8>(cam, 0x367)) {
        u8* c1 = Entity(ctx, At<u32>(self, 0x6EA0));
        if (c1 && TypeOf(c1) != 0xA7DB53C1)
            c1 = nullptr;
        u8* c2 = Entity(ctx, At<u32>(self, 0x6EA4));
        if (c2 && TypeOf(c2) == 0xA7DB53C1 && c1) {
            u8 msg[0x38];
            At<u32>(msg, 0) = At<u32>(self, 0x18);
            msg[0x34] = 0;
            s32 sel = At<s32>(cam, 0x350);
            u32* link;
            if (sel != -1) {
                link = &At<u32>(cam, 0x350);
                if ((At<u8>(c2, 0x1C) & 0xF8) == 0xD8) {
                    u32 old = At<u32>(c2, 0x50);
                    SetLinkCF(c2, ctx, At<u32>(cam, 0x344), msg);
                    if (old != At<u32>(c2, 0x50))
                        LinkChangedCF(c2, ctx, msg);
                }
            } else {
                if ((At<u8>(c2, 0x1C) & 0xF8) == 0xD8) {
                    u32 old = At<u32>(c2, 0x50);
                    SetLinkCF(c2, ctx, 0, msg);
                    if (old != At<u32>(c2, 0x50))
                        LinkChangedCF(c2, ctx, msg);
                }
                link = &At<u32>(c1, 0x54);
            }
            if ((At<u8>(c1, 0x1C) & 0xF8) == 0xD8) {
                u32 old = At<u32>(c1, 0x50);
                SetLinkCF(c1, ctx, *link, msg);
                if (old != At<u32>(c1, 0x50))
                    LinkChangedCF(c1, ctx, msg);
            }
        }
        At<u8>(cam, 0x367) = 0;
    }
    DestroyEventCF(&evt.mVtA);
}

}  // namespace

namespace {

// the pick mode
[[gnu::always_inline]] inline void Pick(u8* self, u8* ctx, f32 dt, u8* cam, u8** tabs) {
    u8* st = self + 0x6EA0;
    u8* tab2 = At<u8*>(tabs, 0x2650);
    u8* cfg = At<u8*>(self, 0x30);
    u8 oldPick = At<u8>(cam, 0x364);
    u8 pick = IsSet(At<GuidCF>(self, 0x6F68));
    At<u8>(cam, 0x364) = pick;
    GuidCF* cfgId = &At<GuidCF>(cfg, 0x64);
    bool alt = At<u32>(st, 0x104) != 0;
    bool same = At<u64>(self, 0x6F48) == cfgId->a && At<u64>(self, 0x6F50) == At<u64>(cfg, 0x6C);
    if (oldPick != pick)
        FireFlagged(self, ctx, gKeyPickCF, &At<u8>(cam, 0x364));
    u8 hit;
    if (alt) {
        hit = At<u8>(cam, 0x360) ? 1 : !same;
        At<u8>(cam, 0x365) = hit;
    } else {
        u8 sel = 0;
        hit = 0;
        if (tab2) {
            GuidCF* f = At<GuidCF*>(tab2, 0x190);
            GuidCF* it = FindGuidCF(f, f + At<s32>(tab2, 0x188), cfgId);
            f = At<GuidCF*>(tab2, 0x190);
            if (it != f + At<s32>(tab2, 0x188) && At<u8*>(tab2, 0x1A0)) {
                u8* rec = At<u8*>(tab2, 0x1A0) + (it - f) * 0xF8;
                bool any = At<u8>(rec, 0xC8) != 0;
                for (s64 i = 0, n = At<s32>(rec, 0x10); !any && i < n; ++i)
                    any = At<u8*>(rec, 0x18)[i] != 0;
                for (s64 i = 0, n = At<s32>(rec, 0x38); !any && i < n; ++i)
                    any = At<u8*>(rec, 0x40)[i] != 0;
                if (any) {
                    hit = 1;
                    if (At<u64>(self, 0x6F48) != At<u64>(self, 0x6F28))
                        sel = 1;
                    else if (At<u64>(self, 0x6F50) != At<u64>(self, 0x6F30))
                        sel = 1;
                    else if (!same)
                        sel = 0;
                    else if (!At<u8>(cam, 0x360))
                        sel = 1;
                    else
                        sel = At<s32>(cam, 0x358) != -1;
                }
            }
        }
        At<u8>(cam, 0x365) = sel;
    }
    if (At<u8>(cam, 0x363) != hit) {
        FireFlagged(self, ctx, gKeyHitCF, &hit);
        At<u8>(cam, 0x363) = hit;
    }

    // whether the selected guid is still in view
    u32 state = 0;
    if (IsSet(At<GuidCF>(self, 0x6F58)) && tab2) {
        const void* key = alt ? (const void*)cfgId : (const void*)(self + 0x6F28);
        GuidCF* f = At<GuidCF*>(tab2, 0x190);
        GuidCF* it = FindGuidCF(f, f + At<s32>(tab2, 0x188), key);
        GuidCF* f2 = At<GuidCF*>(tab2, 0x190);
        u8* recs = At<u8*>(tab2, 0x1A0);
        if (it != f2 + At<s32>(tab2, 0x188) && recs) {
            IdListCF ids = {0, 0, nullptr};
            CollectIdsCF(tab2, 0x20, &ids);
            bool found = false;
            u8* tbl = tab2 + 0xA200;
            for (u8* e = ids.mData, *end = ids.mData + (s64)ids.mCount * 0x14; !found && e != end; e += 0x14) {
                s32 n = At<s32>(tbl, 0);
                u8* first = At<u8*>(tbl, 8);
                u8* p = LowerBound(first, n, At<u32>(e, 0));
                if (p == first + (s64)n * 0x14 || At<u32>(e, 0) < At<u32>(p, 0))
                    continue;
                u8* d = At<u8*>(tbl, 0x18);
                if (!d)
                    continue;
                u8* r = d + (p - first) / 0x14 * 0x98;
                if (alt) {
                    OptVec3CF pos;
                    pos.has = false;
                    if (At<u8>(r, 0x80)) {
                        pos.v = At<Vec3CF>(r, 0x84);
                    } else {
                        u8* list = At<u8*>(Tables(ctx), 0x7F5D8);
                        u8* le = At<u8*>(list, 8);
                        u8* hitE = nullptr;
                        for (s64 left = (s64)At<s32>(list, 0) * 0x258; left; left -= 0x258, le += 0x258) {
                            if (At<u64>(le, 0) == At<u64>(r, 0x30) && At<u64>(le, 8) == At<u64>(r, 0x38)) {
                                hitE = le;
                                break;
                            }
                        }
                        if (!hitE)
                            continue;
                        pos.v = {At<f32>(hitE, 0x50), At<f32>(hitE, 0x60), At<f32>(hitE, 0x70)};
                    }
                    pos.has = true;
                    u64 a = 0;
                    struct {
                        u64 b;
                        u8 _08[0x10];
                        GuidCF out;
                    } pg;
                    pg.b = 0;
                    pg.out = {0, 0};
                    if (PointGuidCF(tab2, &pos, &a, &pg.b, &pg.out) && pg.out.a == At<u64>(self, 0x6F58) &&
                        pg.out.b == At<u64>(self, 0x6F60))
                        found = true;
                } else if (At<u64>(r, 0x30) == At<u64>(self, 0x6F58) && At<u64>(r, 0x38) == At<u64>(self, 0x6F60)) {
                    found = true;
                }
            }
            if (!found)
                state = GuidFindACF(recs + (it - f2) * 0xF8, &At<GuidCF>(self, 0x6F58)) != 0xFFFFFFFF ? 2 : 1;
            if (ids.mData)
                HeapFree(ids.mData);
        }
    }
    if (state != At<u32>(cam, 0x328)) {
        u8* c = Entity(ctx, At<u32>(st, 8));
        if (c && TypeOf(c) == 0x05DD288E && At<u8>(c, 0x38) != (state != 0) && !At<u8>(c, 0x39)) {
            At<u8>(c, 0x38) = state != 0;
            At<u8>(c, 0x39) = 1;
            CallList(At<u8*>(c, 0x40), ctx, nullptr, false);
            if (At<u8>(At<u8*>(c, 0x30), 0xA)) {
                SenderInfo s;
                MakeSender(&s, c);
                NotifyStateCF(c, ctx, &s);
            }
            At<u8>(c, 0x39) = 0;
        }
        At<u32>(cam, 0x328) = state;
    }

    if (alt) {
        if (At<u32>(cam, 0x2F4))
            ModeAltCF(self, ctx, dt);
        else
            ModeBaseCF(self, ctx);
        UpdateItems(self, cam);
        RayRetCF ray = PickRayCF(self);
        u8* t2 = At<u8*>(Tables(ctx), 0x81C20);
        if (t2) {
            GuidCF* f = At<GuidCF*>(t2, 0x190);
            GuidCF* it = FindGuidCF(f, f + At<s32>(t2, 0x188), &At<GuidCF>(At<u8*>(self, 0x30), 0x64));
            GuidCF* f2 = At<GuidCF*>(t2, 0x190);
            u8* recs = At<u8*>(t2, 0x1A0);
            if (it != f2 + At<s32>(t2, 0x188) && recs) {
                struct {
                    u64 a;
                    u8 _08[0x28];
                    u64 b;
                    u8 _38[0x10];
                    GuidCF out;
                } pg;
                pg.a = 0;
                pg.b = 0;
                GuidCF& g = pg.out;
                g = {0, 0};
                if (PointGuidCF(t2, (OptVec3CF*)(self + 0x6FF4), &pg.a, &pg.b, &g)) {
                    if (KnownCF(self + 0x6EF0, &g)) {
                        u8* r = RecordFlagCF(recs + (it - f2) * 0xF8, &g);
                        if (!r || !*r)
                            g = {0, 0};
                    } else {
                        g = {0, 0};
                    }
                    if (!(g.a == At<u64>(self, 0x6F58) && g.b == At<u64>(self, 0x6F60))) {
                        SelectCF(self, ctx, &g, 0);
                        FireState(self, ctx, IsSet(g) ? gKeySelCF : gKeyUnselCF);
                        At<GuidCF>(self, 0x6F58) = g;
                    }
                }
            }
        }
        PickDoneCF(self, ctx, tab2, &ray);
        FollowCF(self, ctx, dt);
        ApplyCF(self, ctx);
        Events(self, ctx, cam, tabs, alt);
        return;
    }

    u8* scene = At<u8>(self, 0xE0) ? At<u8*>(self, 0xD8) : nullptr;
    u8* rec = nullptr;
    if (tab2) {
        GuidCF* f = At<GuidCF*>(tab2, 0x190);
        GuidCF* it = FindGuidCF(f, f + At<s32>(tab2, 0x188), self + 0x6F28);
        GuidCF* f2 = At<GuidCF*>(tab2, 0x190);
        rec = it == f2 + At<s32>(tab2, 0x188) ? nullptr : At<u8*>(tab2, 0x1A0) + (it - f2) * 0xF8;
    }
    u8* bitsrc = At<u8*>(self, 0xC0);
    u32 nbits = At<u32>(bitsrc, 0x3E8);
    s32 nwords = At<s32>(bitsrc, 0x3F0);
    u32* bits = CopyBits(bitsrc);
    bool same2 = nbits == At<u32>(st, 0x30) && nwords == At<s32>(st, 0x38);
    if (same2) {
        const u32* old = At<u32*>(self, 0x6EE0);
        for (s64 i = 0; i < nwords; ++i) {
            if (bits[i] != old[i]) {
                same2 = false;
                break;
            }
        }
    }
    if (!same2) {
        BoxCF box = kEmptyBoxCF;
        s32 m = At<s32>(scene, 0x28);
        if (m && rec) {
            for (u8* item = At<u8*>(scene, 0x30), *end = item + (s64)m * 0x68; item != end; item += 0x68) {
                if (!item)
                    continue;
                u8* r = RecordFlagCF(rec + 0x50, item);
                f32 e[6];
                s32 idx;
                EntityBox(item, r && *r, e, &idx);
                if (BitSet(bits, nbits, idx)) {
                    Extend(&box, &e[0]);
                    Extend(&box, &e[3]);
                }
            }
        }
        u8* cf = At<u8*>(self, 0x30);
        f32 px = At<f32>(cf, 0x58), py = At<f32>(cf, 0x5C), pz = At<f32>(cf, 0x60);
        f32 minx = box.min.x - px, miny = box.min.y - py, minz = box.min.z - pz;
        f32 maxx = box.max.x + px, maxy = box.max.y + py, maxz = box.max.z + pz;
        f32 cx = (minx + maxx) * 0.5f;
        f32 cz = (minz + maxz) * 0.5f;
        f32 ty = maxy - maxy;
        f32 rx = maxx - cx, rz = maxz - cz;
        f32 rr = ty * ty + rx * rx + rz * rz;
        f32 radius = 0.0f;
        if (rr > 0.0f)
            radius = rr * FastRsqrt(rr);
        f32 dx = cx - cx, dy = maxy - miny, dz = cz - cz;
        f32 dirxy[2] = {kUpXYCF[0], kUpXYCF[1]};
        f32 dirz = 0.0f;
        f32 half = 0.0f;
        if (((~__builtin_bit_cast(u32, dx) & 0x7F800000) != 0) && ((~__builtin_bit_cast(u32, dy) & 0x7F800000) != 0) &&
            ((~__builtin_bit_cast(u32, dz) & 0x7F800000) != 0) && !(dy * dy + dx * dx + dz * dz < kSegmentEpsilon)) {
            float32x4_t q = vcombine_f32(vset_lane_f32(dy, vdup_n_f32(dx), 1), vset_lane_f32(dz, vdup_n_f32(0.0f), 0));
            float32x2_t lo = vget_low_f32(q);
            float32x2_t hi = vget_high_f32(q);
            float32x2_t sq = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
            sq = vpadd_f32(sq, sq);
            float32x2_t r = vrsqrte_f32(sq);
            r = vmul_f32(r, vrsqrts_f32(sq, vmul_f32(r, r)));
            r = vmul_f32(r, vrsqrts_f32(sq, vmul_f32(r, r)));
            float32x4_t n = vmulxq_lane_f32(q, r, 0);
            dirxy[0] = vgetq_lane_f32(n, 0);
            dirxy[1] = vgetq_lane_f32(n, 1);
            dirz = vgetq_lane_f32(n, 2);
            half = 0.5f * vget_lane_f32(vmul_f32(sq, r), 0);
        }
        At<f32>(self, 0x6EB8) = dirxy[0];
        At<f32>(self, 0x6EBC) = dirxy[1];
        At<s32>(st, 0x38) = 0;
        At<f32>(st, 0x20) = dirz;
        At<f32>(st, 0x24) = half;
        At<u32>(st, 0x30) = nbits;
        At<f32>(st, 0x28) = radius;
        At<f32>(st, 0xC) = (cx + cx) * 0.5f;
        At<f32>(st, 0x10) = (miny + maxy) * 0.5f;
        At<f32>(st, 0x14) = (cz + cz) * 0.5f;
        if (nwords) {
            u32* dst;
            if (At<u32>(st, 0x3C) < (u32)nwords) {
                dst = (u32*)operator new[]((u64)(s64)nwords * 4, "NA(0)", nullptr);
                u32* prev = At<u32*>(self, 0x6EE0);
                for (s64 i = 0, k = At<s32>(st, 0x38); i < k; ++i)
                    dst[i] = prev[i];
                if (At<u32*>(self, 0x6EE0))
                    HeapFree(At<u32*>(self, 0x6EE0));
                At<u32*>(self, 0x6EE0) = dst;
                At<u32>(st, 0x3C) = nwords;
            } else {
                dst = At<u32*>(self, 0x6EE0);
            }
            for (s64 i = 0; i < nwords; ++i)
                dst[i] = bits[i];
            At<s32>(st, 0x38) = nwords;
        } else {
            if (At<u32*>(self, 0x6EE0))
                HeapFree(At<u32*>(self, 0x6EE0));
            At<u64>(st, 0x38) = 0;
            At<u64>(st, 0x40) = 0;
        }
    }

    // the nearest visible entity under the pick ray
    Vec3CF old = At<Vec3CF>(cam, 0x18);
    if (At<u32>(cam, 0x2F4))
        ModeAltCF(self, ctx, dt);
    else
        ModeBaseCF(self, ctx);
    UpdateItems(self, cam);
    u32 changed;
    if (At<u8>(cam, 0x36A)) {
        changed = 0;
    } else {
        Vec3CF now = At<Vec3CF>(cam, 0x18);
        changed = !(__builtin_fabsf(old.x - now.x) < 1e-4f && __builtin_fabsf(old.y - now.y) < 1e-4f &&
                    __builtin_fabsf(old.z - now.z) < 1e-4f);
    }
    RayRetCF ray = PickRayCF(self);
    u8* bsrc = At<u8*>(self, 0xC0);
    s32 pbits = At<s32>(bsrc, 0x3E8);
    s32 pwords = At<s32>(bsrc, 0x3F0);
    u32* vis = CopyBits(bsrc);
    for (s64 i = 0; i < pbits; ++i) {
        u8* b2 = At<u8*>(self, 0xC0);
        if ((u64)i < (u64)(s64)At<s32>(b2, 0x430) && (At<u32*>(b2, 0x440)[i >> 5] & (1u << (i & 31))))
            vis[i >> 5] &= ~(1u << (i & 31));
    }
    bool anyVis = false;
    for (s64 i = 0; i < pwords; ++i) {
        if (vis[i]) {
            anyVis = true;
            break;
        }
    }
    if (anyVis) {
        float32x2_t one = vpadd_f32(vld1_f32(kUpXYCF), vld1_f32(kUpXYCF));
        float32x2_t r = vrsqrte_f32(one);
        r = vmul_f32(r, vrsqrts_f32(one, vmul_f32(r, r)));
        r = vmul_f32(r, vrsqrts_f32(one, vmul_f32(r, r)));
        float32x4_t n = vmulxq_lane_f32(vld1q_f32(kRayDirCF), r, 0);
        f32 best = 3.4028235e38f;
        // kept together like in the original (the box test and the selection get them as one block)
        struct {
            GuidCF bestId;
            u8 _10[4];
            f32 best;
            BoxCF box;
            Vec3CF hitN;
        } pk;
        f32& bestMem = pk.best;
        GuidCF& bestId = pk.bestId;
        bestId = {0, 0};
        BoxCF& box = pk.box;
        Vec3CF& hitN = pk.hitN;
        bestMem = 3.4028235e38f;
        box = kEmptyBoxCF;
        hitN = {vgetq_lane_f32(n, 0), vgetq_lane_f32(n, 1), vgetq_lane_f32(n, 2)};
        s32 m = At<s32>(scene, 0x28);
        u32 found = 0;
        if (m) {
            f32 nx = vgetq_lane_f32(n, 0), ny = vgetq_lane_f32(n, 1), nz = vgetq_lane_f32(n, 2);
            for (u8* item = At<u8*>(scene, 0x30), *end = item + (s64)m * 0x68; item != end; item += 0x68) {
                s32 sel = At<s32>(cam, 0x350);
                if (!(sel == -1 || sel == 0x20 || (At<u32>(item, 0x34) >> sel & 1)))
                    continue;
                u8* r2 = rec && item ? RecordFlagCF(rec + 0x50, item) : nullptr;
                bool alt2 = r2 && *r2;
                u8* sp = item + (alt2 ? 0x58 : 0x48);
                u8* mesh = At<u8*>(sp, 0);
                RefCounted* owner = At<RefCounted*>(sp, 8);
                s32 idx = At<s32>(item, alt2 ? 0x2C : 0x28);
                owner->AddRef();
                if (mesh && BitSet(vis, pbits, idx)) {
                    struct {
                        f32 t;
                        u8 _04[3];
                        bool back;
                        Vec3CF normal;
                    } rh;
                    Vec3CF& normal = rh.normal;
                    f32& t = rh.t;
                    bool& back = rh.back;
                    normal = {nx, ny, nz};
                    t = 0.0f;
                    bool hitIt = false;
                    // a triangle count, not a bool (x86 looks at bit 0 of a bool only)
                    if (((s32 (*)(void*))(*(void***)mesh)[4])(mesh)) {
                        RayCF r3;
                        memcpy(&r3, &ray, 0x34);
                        if (RayMeshCF(&r3, mesh, false, &normal, &t, &back) == 2) {
                            hitIt = true;
                            hitN = normal;
                            bestMem = t;
                            if (t < best) {
                                if (changed) {
                                    At<f32>(cam, 0x18) = Product(t, ray.mRay.mDir.x) + ray.mRay.mOrigin.x;
                                    At<f32>(cam, 0x1C) = Product(t, ray.mRay.mDir.y) + ray.mRay.mOrigin.y;
                                    At<f32>(cam, 0x20) = Product(t, ray.mRay.mDir.z) + ray.mRay.mOrigin.z;
                                }
                                best = t;
                                bestId = At<GuidCF>(item, 0);
                                found = 2;
                            }
                        }
                    }
                    if (!hitIt && !found) {
                        const f32* bb = At<f32*>(mesh, 0x30);
                        Extend(&box, &bb[0]);
                        Extend(&box, &bb[3]);
                    }
                }
                if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    owner->Destroy();  // cold
            }
        }
        if (!found)
            BoxHitCF(&ray, &box, &hitN, &bestMem);
        if (!(bestId.a == At<u64>(self, 0x6F58) && bestId.b == At<u64>(self, 0x6F60))) {
            SelectCF(self, ctx, &bestId, 0);
            FireState(self, ctx, IsSet(bestId) ? gKeySelCF : gKeyUnselCF);
            At<GuidCF>(self, 0x6F58) = bestId;
        }
    }
    if (vis)
        HeapFree(vis);
    PickDoneCF(self, ctx, tab2, &ray);
    FollowCF(self, ctx, dt);
    ApplyCF(self, ctx);
    if (bits)
        HeapFree(bits);
    Events(self, ctx, cam, tabs, alt);
}

}  // namespace

// M: equiv on tools/synth/CameraFrame1328E8C.py: 0 different at 74 % / 72 %, only a weak note (garbage in the
// uninitialized name buffer Fn_7100D3BF00 gets), 16 of 24 mutants strong; blocks and spills differ
// 0x7101328E8C
void CameraFrame1328E8C(u8* self, u8* ctx, f32 dt) {
    u8* st = self + 0x6EA0;
    u8* cam = self + 0x6FB8;
    switch (At<u32>(st, 0xF8)) {
    case 0:
        if (At<u8>(self, 0xE0))
            DestroyResCF(self + 0xC8);
        At<u8>(self, 0xE0) = 0;
        At<u64>(self, 0x6F28) = 0;
        At<u64>(self, 0x6F30) = 0;
        At<u32>(st, 0xF8) = 1;
        [[fallthrough]];
    case 1: {
        u8** tabs = (u8**)(Tables(ctx) + 0x7F5D0);
        u8* v = At<u8*>(tabs[0], 0x1A0);
        if (!v)
            return;
        const GuidCF* res = ResolveView(v, tabs[1]);
        const GuidCF* r = res ? res : &kNoGuidCF;
        if (!r->a && !r->b)
            return;
        At<GuidCF>(self, 0x6F38) = At<GuidCF>(v, 0x40);
        At<GuidCF>(self, 0x6F48) = *r;
        if (IsSet(At<GuidCF>(self, 0x6F78))) {
            At<GuidCF>(self, 0x6F28) = At<GuidCF>(self, 0x6F78);
            At<GuidCF>(self, 0x6F78) = {0, 0};
        } else {
            u8* cfg = At<u8*>(self, 0x30);
            if (!(At<s32>(cam, 0x358) == -1 && At<s32>(cam, 0x354) == -1 &&
                  At<u64>(self, 0x6F48) == At<u64>(cfg, 0x64) && At<u64>(self, 0x6F50) == At<u64>(cfg, 0x6C)))
                At<GuidCF>(self, 0x6F28) = *r;
        }
        At<u32>(st, 0xF8) = 2;
    }
        [[fallthrough]];
    case 2: {
        u8* owner = At<u8*>(At<u8*>(self, 0x20), 0x90) + 0x10;
        if (IsSet(At<GuidCF>(self, 0x6F28))) {
            u8* list = At<u8*>(Tables(ctx), 0x7F5D8);
            u8* e = At<u8*>(list, 8);
            for (s64 left = (s64)At<s32>(list, 0) * 0x258; left; left -= 0x258, e += 0x258) {
                if (At<u64>(e, 0) == At<u64>(self, 0x6F28) && At<u64>(e, 8) == At<u64>(self, 0x6F30)) {
                    GuidCF id = {At<u64>(e, 0x34), At<u64>(e, 0x3C)};
                    ResolveCF(&id, owner, self + 0xC8);
                    break;
                }
            }
            BindAssetCF(At<u8*>(self, 0x30) + 8, owner, self + 0x180);
            BindAssetCF(At<u8*>(self, 0x30) + 0x18, owner, self + 0x1A0);
            BindAssetCF(At<u8*>(self, 0x30) + 0x28, owner, self + 0x1C0);
        }
        BindAsset2CF(At<u8*>(self, 0x30) + 0xB8, owner, self + 0x1F8);
        BindAsset2CF(At<u8*>(self, 0x30) + 0x2E8, owner, self + 0x218);
        At<u32>(st, 0xF8) = 3;
    }
        [[fallthrough]];
    case 3:
        if (IsSet(At<GuidCF>(self, 0x6F28))) {
            if (!ResReadyCF(self + 0xC8))
                return;
            if (!FetchAsset(self, 0x180) || !FetchAsset(self, 0x1A0) || !FetchAsset(self, 0x1C0))
                return;
        }
        if (!FetchAsset(self, 0x1F8))
            return;
        if (At<u8>(self, 0x230) && !FetchAsset(self, 0x218))
            return;
        At<u32>(st, 0xF8) = 4;
        FinishLoadCF(self, ctx, !IsSet(At<GuidCF>(self, 0x6F28)));
        [[fallthrough]];
    case 4:
        if (IsSet(At<GuidCF>(self, 0x6F78))) {
            At<u32>(st, 0xF8) = 0;
            return;
        }
        break;
    default:
        return;
    }

    u8** tabs = (u8**)(Tables(ctx) + 0x7F5D0);
    u8* view = At<u8*>(tabs[0], 0x1A0);
    if (view) {
        const GuidCF* res = ResolveView(view, tabs[1]);
        const GuidCF* r = res ? res : &kNoGuidCF;
        if (r->a != At<u64>(self, 0x6F48) || r->b != At<u64>(self, 0x6F50)) {
            At<u32>(st, 0xF8) = 0;
            return;
        }
    }
    u32 mode = At<u32>(st, 0xFC);
    switch (mode) {
    case 0:
    case 1:
    case 2:
        if (!view)
            return;
        if ((mode & ~4u) == 2) {
            At<GuidCF>(self, 0x6F38) = At<GuidCF>(view, 0x40);
            FollowCF(self, ctx, dt);
            return;
        }
        Frame(self, ctx, dt, view, cam);
        return;
    case 3:
        Pick(self, ctx, dt, cam, tabs);
        return;
    case 4:
    case 5:
    case 6:
    case 7:
        FreeModeCF(self, ctx, dt);
        return;
    case 8:
    case 9:
        OrbitModeCF(self, ctx, dt);
        return;
    default:
        return;
    }
}
