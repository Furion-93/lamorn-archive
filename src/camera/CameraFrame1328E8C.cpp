// Update of the map in the pause menu (component MapModelViewer, see ui/MapModelViewer.h; not a camera of the game, as
// the name of this file says). First the map to show is found and its models are loaded (mLoadState). Then mViewState
// says what happens:
// - 0 to 2: the map follows the player; the area map is seen from the player's side and from so far away that the room
//   with its neighbours fits into the picture (2: only the markers are kept up to date)
// - 3: the player moves a cursor over the map; the room under it is chosen, for which the title, the level and the
//   connected components are told
// - 4 to 7 a free view, 8 and 9 one that goes round the map, both in functions of their own
// Names are guesses, except those of the messages (tools/assets/known).
#include <arm_neon.h>

#include "ui/MapModelViewer.h"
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

using namespace map;

extern const Guid kNoGuid __asm__("g_71013C1A40");
extern const Box kEmptyBox __asm__("g_71013C2E70");
extern const f32 kZeroBox[6] __asm__("g_71013C2E88");
extern const f32 kInvTwoPi __asm__("g_71013BEE04");
extern const f32 kTwoPi __asm__("g_71013BE478");
extern const f32 kPi __asm__("g_71013BED30");
extern const f32 kDegToRad __asm__("g_71013BEF24");
extern const f32 kInv360 __asm__("g_71013BED94");
extern const f32 kMinusTwoPi __asm__("g_71013BEC34");
extern const f32 kHalfPi __asm__("g_71013BE9B0");
extern const f32 kEpsilon __asm__("g_71013BEEAC");

void UnloadScene(void* p) __asm__("Fn_7100019F00");                            // 0x7100019F00
void BindScene(Guid* g, void* owner, void* res) __asm__("Fn_7100881A74");      // 0x7100881A74
void BindModel(void* src, void* owner, void* ref) __asm__("Fn_71008C4D68");    // 0x71008C4D68
void BindTexture(void* src, void* owner, void* ref) __asm__("Fn_710091E37C");  // 0x710091E37C
void* IsSceneLoaded(void* res) __asm__("Fn_7100D152DC");                       // 0x7100D152DC
void* operator new[](size_t size, const char* tag, void* heap);
void* GetAsset(void* ref) __asm__("_ZN8AssetRef3GetEv");                                              // 0x7100058990
void FinishLoading(void* self, StateContext* ctx, u64 none) __asm__("_Z10Init219B0CP9Obj219B0CPhm");  // 0x7100219B0C
void UpdateFreeView(void* self, StateContext* ctx, f32 dt) __asm__("Fn_710087F44C");                  // 0x710087F44C
void UpdateOrbitView(void* self, StateContext* ctx, f32 dt) __asm__("Fn_710087E688");                 // 0x710087E688
void UpdateMarkers(void* self, StateContext* ctx, f32 dt) __asm__("Fn_710087F95C");                   // 0x710087F95C
void ApplyView(void* self, StateContext* ctx) __asm__("Fn_710087FF48");                               // 0x710087FF48
Guid* FindGuid(Guid* first, Guid* last, const void* key) __asm__("Fn_71001B1EF0");                    // 0x71001B1EF0
u8* FindRoomFlag(void* rec, void* item) __asm__("Fn_710021AB40");                                     // 0x710021AB40

void UpdateMapModelViewer(MapModelViewer* self, StateContext* ctx, f32 dt) __asm__("fn_7101328E8C");

namespace {

[[gnu::always_inline]] inline bool IsSet(const Guid& g) { return (g.mLow | g.mHigh) != 0; }
[[gnu::always_inline]] inline bool IsSame(const Guid& a, const Guid& b) {
    return a.mLow == b.mLow && a.mHigh == b.mHigh;
}
[[gnu::always_inline]] inline MapTables* TablesOf(StateContext* ctx) {
    return (MapTables*)(At<u8*>(At<u8*>(ctx, 0x10), 8) + 0x7F5D0);
}

[[gnu::always_inline]] inline MapEntry* FindEntry(const MapEntryList* list, const Guid& id) {
    MapEntry* e = list->mEntries;
    for (s64 left = list->mCount; left; --left, ++e) {
        if (IsSame(e->mId, id))
            return e;
    }
    return nullptr;
}

// the map a room belongs to
[[gnu::always_inline]] inline const Guid* FindMapOf(const CurrentRoom* room, const MapEntryList* list) {
    s32 count = list->mCount;
    MapEntry* entries = list->mEntries;
    const Guid* key = &room->mId;
    if (count == 0)
        return nullptr;
    for (;;) {
        u64 low = key->mLow, high = key->mHigh;
        MapEntry* found = nullptr;
        MapEntry* e = entries;
        for (s64 left = count; left; --left, ++e) {
            if (e->mId.mLow == low && e->mId.mHigh == high) {
                found = e;
                break;
            }
        }
        if (!found)
            return nullptr;
        if (found->mKind == kMap)
            return &found->mId;
        key = &found->mParent;
    }
}

// true once the asset is there
[[gnu::always_inline]] inline bool FetchAsset(Asset* asset) {
    if (asset->mData)
        return true;
    if (!asset->mIsBound)
        return false;
    void** loaded = __atomic_load_n((void***)(asset->mEntry + 0x38), __ATOMIC_ACQUIRE);
    if (!loaded || !*loaded)
        return false;
    void* data = At<void*>(GetAsset(asset), 8);
    asset->mData = data;
    return data != nullptr;
}

// the icons keep their size in the picture, however far away the camera is
[[gnu::always_inline]] inline void UpdateIconScales(MapModelViewer* self, MapCamera* camera) {
    bool isWorld = self->mViewMode != kAreaMap;
    f32* distance = isWorld ? &camera->mWorld.mDistance : &camera->mArea.mDistance;
    s64 minDistanceOffset = isWorld ? offsetof(Settings, mZoomMinDistance) : offsetof(Settings, mAreaMinDistance);
    s64 scaleOffset = isWorld ? offsetof(Settings, mWorldIconScale) : offsetof(Settings, mAreaIconScale);
    s32 count = self->mIconCount;
    if (count) {
        Settings* settings = self->mSettings;
        f32 scale = At<f32>(settings, scaleOffset) * (*distance / At<f32>(settings, minDistanceOffset));
        u32 mode = isWorld;
        for (Icon *icon = self->mIcons, *end = icon + count; icon != end; ++icon) {
            if (icon->mIsActive && icon->mViewMode == mode)
                icon->mScale = scale;
        }
    }
}

// the angle of a matrix around the y axis; `length` is that of the first two rows of its first column
[[gnu::always_inline]] inline f32 YawOf(const f32* m, f32 length) {
    f32 d = __builtin_fabsf(length) < kEpsilon ? m[5] : m[10];
    f32 y = d < 0.0f ? -length : length;
    return atan2f(-m[8], y);
}
[[gnu::always_inline]] inline f32 Wrap2Pi(f32 a) {
    f32 k = (f32)(s32)(a * kInvTwoPi);
    a = a - k * kTwoPi;
    return a < 0.0f ? a + kTwoPi : a;
}

// looks at the area map from the side the player looks from, at the pitch of the settings
[[gnu::always_inline]] inline void LookFromPlayersSide(MapModelViewer* self, MapCamera* camera, const f32* m) {
    f32 square = Product(m[0], m[0]) + Product(m[4], m[4]);
    f32 length = 0.0f;
    if (square > 0.0f)
        length = square * FastRsqrt(square);
    f32 yaw = Wrap2Pi(YawOf(m, length));
    f32 halfYaw = yaw * 0.5f;
    f32 cosYaw = cosf(halfYaw);
    f32 sinYaw = sinf(halfYaw);
    f32 zeroYaw = sinYaw * 0.0f;
    f32 halfPitch = self->mSettings->mPitchDegrees * kDegToRad * 0.5f;
    f32 cosPitch = cosf(halfPitch);
    f32 sinPitch = sinf(halfPitch);
    f32 zeroPitch = sinPitch * 0.0f;
    // the turn around y times the turn around x
    Quat& q = camera->mArea.mRotation;
    q.w = cosYaw * cosPitch - (zeroYaw * zeroPitch + (zeroYaw * sinPitch + sinYaw * zeroPitch));
    q.x = cosYaw * sinPitch + zeroYaw * cosPitch + sinYaw * zeroPitch - zeroPitch * zeroYaw;
    q.y = cosYaw * zeroPitch + sinYaw * cosPitch + zeroYaw * sinPitch - zeroPitch * zeroYaw;
    q.z = cosYaw * zeroPitch + zeroYaw * cosPitch + zeroYaw * zeroPitch - sinPitch * sinYaw;
}

[[gnu::always_inline]] inline bool IsBitSet(const u32* bits, u32 nbits, s32 i) {
    return i != -1 && (u32)i < nbits && (bits[(u64)(u32)i >> 5] >> (i & 31) & 1);
}

[[gnu::always_inline]] inline u32* CopyWords(const Bits* bits) {
    s32 count = bits->mWordCount;
    s32 capacity = bits->mCapacity;
    u32* copy = capacity ? (u32*)operator new[]((u64)(s64)capacity * 4, "NA(0)", nullptr) : nullptr;
    const u32* words = bits->mWords;
    for (s64 i = 0; i < count; ++i)
        copy[i] = words[i];
    return copy;
}

// the box of the model of a room (or an empty one) and its bit in ShownParts
[[gnu::always_inline]] inline void ModelBox(RoomModel* item, bool other, f32* out, s32* bit) {
    MeshRef* mesh = other ? &item->mOtherMesh : &item->mMesh;
    *bit = other ? item->mOtherPartBit : item->mPartBit;
    Mesh* data = mesh->mMesh;
    RefCounted* owner = mesh->mOwner;
    owner->AddRef();
    const f32* b = data ? data->mBox : kZeroBox;
    for (s32 k = 0; k < 6; ++k)
        out[k] = b[k];
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // cold
}

[[gnu::always_inline]] inline void Extend(Box* b, const f32* p) {
    b->mMin.x = __builtin_fminf(b->mMin.x, p[0]);
    b->mMin.y = __builtin_fminf(b->mMin.y, p[1]);
    b->mMin.z = __builtin_fminf(b->mMin.z, p[2]);
    b->mMax.x = __builtin_fmaxf(b->mMax.x, p[0]);
    b->mMax.y = __builtin_fmaxf(b->mMax.y, p[1]);
    b->mMax.z = __builtin_fmaxf(b->mMax.z, p[2]);
}

[[gnu::always_inline]] inline void CountDown(MapCamera* camera, f32 dt) {
    f32 t = camera->mCountdown - dt;
    camera->mCountdown = t >= 0.0f ? t : 0.0f;
}

// mViewState 0 and 1: the map follows the player
[[gnu::always_inline]] inline void ShowPlayer(MapModelViewer* self, StateContext* ctx, f32 dt, CurrentRoom* room,
                                              MapCamera* camera) {
    self->mPlayerRoom = room->mId;
    PlayerPlace* player = TablesOf(ctx)->mPlayer;
    {
        CurrentRoom* current = player->mRoom;
        const f32* m = current ? current->mMatrix.m[0] : player->mMatrix.m[0];
        camera->mWorld.mTarget.y = m[7];
        camera->mWorld.mTarget.z = m[11];
        camera->mWorld.mTarget.x = m[3];
        camera->mArea.mTarget = camera->mWorld.mTarget;
    }
    UpdateMarkers(self, ctx, dt);
    ApplyView(self, ctx);
    UpdateIconScales(self, camera);
    if (self->mViewMode != kAreaMap) {
        const f32* m = TablesOf(ctx)->mPlayer->mMatrix.m[0];
        f32 square = Product(m[0], m[0]) + Product(m[4], m[4]);
        f32 length = 0.0f;
        if (square > 0.0f)
            length = square * FastRsqrt(square);
        f32 yaw = Wrap2Pi(YawOf(m, length) + kPi);
        f32 halfYaw = yaw * 0.5f;
        f32 cosine = cosf(halfYaw);
        f32 sine = sinf(halfYaw);
        f32 zero = sine * 0.0f;
        camera->mWorld.mRotation.w = cosine;
        camera->mWorld.mRotation.x = zero;
        camera->mWorld.mRotation.y = zero;
        camera->mWorld.mRotation.z = sine;
        return;
    }
    LookFromPlayersSide(self, camera, TablesOf(ctx)->mPlayer->mMatrix.m[0]);
    MapScene* scene = self->mHasScene ? self->mScene : nullptr;
    Guid* first = scene->mRooms;
    Guid* playerRoom = FindGuid(first, first + scene->mRoomCount, &self->mPlayerRoom);
    first = scene->mRooms;
    if (playerRoom == first + scene->mRoomCount || !scene->mModels)
        goto done;
    {
        RoomModel* models = scene->mModels;
        MapProgress* progress = TablesOf(ctx)->mProgress;
        MapRecord* record = nullptr;
        bool isUnknown = true;
        f32 own[6] = {0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f};
        if (progress) {
            Guid* maps = progress->mMaps;
            Guid* map = FindGuid(maps, maps + progress->mMapCount, &self->mShownMap);
            maps = progress->mMaps;
            if (map != maps + progress->mMapCount && progress->mRecords) {
                s64 index = playerRoom - first;
                record = progress->mRecords + (map - maps);
                u8* flag = FindRoomFlag(record->mRoomFlags, models + index);
                s32 bit;
                ModelBox(models + index, flag && *flag, own, &bit);
                isUnknown = false;
            }
        }
        ShownParts* parts = self->mParts;
        u32 bitCount = parts->mShown.mCount;
        u32* shown = CopyWords(&parts->mShown);
        Settings* settings = self->mSettings;
        Vec3 extension = {settings->mNeighbourDistance.x, settings->mNeighbourDistance.y,
                          settings->mNeighbourDistance.z};
        Box box = {{own[0], own[1], own[2]}, {own[3], own[4], own[5]}};
        f32 reach[6] = {own[0] - extension.x, own[1] - extension.y, own[2] - extension.z,
                        own[3] + extension.x, own[4] + extension.y, own[5] + extension.z};
        f32 centerX = (own[0] + own[3]) * 0.5f;
        f32 centerY = (own[1] + own[4]) * 0.5f;
        f32 centerZ = (own[2] + own[5]) * 0.5f;
        s32 neighbourCount = room->mNeighbourCount;
        if (neighbourCount) {
            Guid* neighbour = room->mNeighbours;
            Guid* neighbourEnd = neighbour + neighbourCount;
            if (isUnknown) {
                for (; neighbour != neighbourEnd; ++neighbour) {
                    Guid* rooms = scene->mRooms;
                    FindGuid(rooms, rooms + scene->mRoomCount, neighbour);
                }
            } else {
                for (; neighbour != neighbourEnd; ++neighbour) {
                    Guid* rooms = scene->mRooms;
                    Guid* place = FindGuid(rooms, rooms + scene->mRoomCount, neighbour);
                    rooms = scene->mRooms;
                    RoomModel* models = scene->mModels;
                    if (place == rooms + scene->mRoomCount || !models)
                        continue;
                    RoomModel* model = models + (place - rooms);
                    u8* flag = FindRoomFlag(record->mRoomFlags, model);
                    f32 other[6];
                    s32 bit;
                    ModelBox(model, flag && *flag, other, &bit);
                    if (!IsBitSet(shown, bitCount, bit))
                        continue;
                    if (reach[0] > other[3] || reach[1] > other[4] || reach[2] > other[5] || other[0] > reach[3] ||
                        other[1] > reach[4] || other[2] > reach[5])
                        continue;
                    Extend(&box, &other[0]);
                    Extend(&box, &other[3]);
                }
            }
        }
        {
            f32 dx = own[3] - own[0], dy = own[4] - own[1], dz = own[5] - own[2];
            f32 ownSquare = (dx * dx + dy * dy + dz * dz) * 0.25f;
            f32 ownRadius = 0.0f;
            if (ownSquare > 0.0f)
                ownRadius = ownSquare * FastRsqrt(ownSquare);
            f32 ex = centerX - box.mMin.x, ex2 = box.mMax.x - centerX;
            f32 ey = centerY - box.mMin.y, ey2 = box.mMax.y - centerY;
            f32 ez = centerZ - box.mMin.z, ez2 = box.mMax.z - centerZ;
            ex = ex - ex2 >= 0.0f ? ex : ex2;
            ey = ey - ey2 >= 0.0f ? ey : ey2;
            ez = ez - ez2 >= 0.0f ? ez : ez2;
            f32 boxSquare = ey * ey + ex * ex + ez * ez;
            f32 boxRadius = 0.0f;
            if (boxSquare > 0.0f)
                boxRadius = boxSquare * FastRsqrt(boxSquare);
            f32 radius = (boxRadius - ownRadius) * 0.5f + ownRadius;
            Settings* settings = self->mSettings;
            f32 size = radius * settings->mAutoFrameSizeFactor;
            f32 fov = camera->mArea.mFovDegrees * kInv360;
            f32 wanted = size * tanf(fov * kMinusTwoPi * 0.5f + kHalfPi);
            f32 most = settings->mMaxAutoFrameDistance;
            wanted = wanted - most >= 0.0f ? most : wanted;
            if (!camera->mSnapsDistance) {
                f32 distance = camera->mArea.mDistance;
                f32 step = settings->mAutoFrameDistanceRate * dt;
                if (!(__builtin_fabsf(distance - wanted) < step)) {
                    camera->mArea.mDistance = distance + (distance < wanted ? step : -step);
                    goto freeBits;
                }
            }
            camera->mArea.mDistance = wanted;
            camera->mSnapsDistance = false;
        }
    freeBits:
        if (shown)
            HeapFree(shown);
    }
done:
    CountDown(camera, dt);
}

}  // namespace

struct Ray {
    Vec3 mOrigin;  // 0x00
    u8 _0C[0x18];
    Vec3 mDir;  // 0x24
    u8 _30[4];
};
static_assert(sizeof(Ray) == 0x34);
struct CursorRay {
    Ray mRay;
    u8 _34[4];
};
struct MarkerIds {
    s32 mCount;
    s32 mCapacity;  // 0x04, read by the callee
    SortedKey* mData;
};
void UpdateTransition(void* self, StateContext* ctx, f32 dt) __asm__("Fn_71007542C4");  // 0x71007542C4
void HandleInput(void* self, StateContext* ctx) __asm__("_Z9Get921984P9Obj921984Ph");   // 0x7100921984
CursorRay GetCursorRay(void* self) __asm__("_Z11Init132CAB0P10Obj132CAB0");             // 0x710132CAB0
void PickItem(void* self, StateContext* ctx, void* tab, CursorRay* ray) __asm__("_Z11Init132CCC8P10Obj132CCC8PhS1_S1_");
void SelectRoom(void* self, StateContext* ctx, Guid* g, u64 request) __asm__("_Z11Init132D320P10Obj132D320PhS1_m");
void* FindKnownRoom(void* set, Guid* g) __asm__("fn_710132C870");                               // 0x710132C870
bool FindRoomAt(void* tab, PlaceOnMap* p, u64* a, u64* b, Guid* out) __asm__("Fn_71001B2D04");  // 0x71001B2D04
void CollectMarkers(void* tab, u32 kind, MarkerIds* out) __asm__("Fn_710018F940");              // 0x710018F940
u32 FindInRecord(void* owner, const Guid* g) __asm__("_ZNK12GuidMapOwner5FindAEPK4Guid");       // 0x71001B32D0
void HitBox(CursorRay* ray, Box* box, Vec3* hit, f32* t) __asm__("Fn_71003AEF10");              // 0x71003AEF10
u32 HitMesh(Ray* ray, void* mesh, bool custom, Vec3* normal, f32* t,
            bool* back) __asm__("_Z13RayMeshB6D770P9RayB6D770PK10MeshB6D770bP9AudioVec3PfPb");  // 0x7100B6D770
Guid* GetMapOf(void* map, Guid* g) __asm__("Fn_7100EC9188");                                    // 0x7100EC9188
void SendTitle(void* room, StateContext* ctx, void* evt) __asm__("Fn_7100241B50");              // 0x7100241B50
void GetLevelName(Name* out, s64 idx) __asm__("Fn_7100D3BF00");                                 // 0x7100D3BF00
void SetCounter(void* comp, StateContext* ctx, u32 v,
                void* msg) __asm__("_ZN20CIntCounterComponent8SetValueEP12StateContextiP10SenderInfo");  // 0x710011D1C8
void ReportCounter(void* comp, StateContext* ctx, void* msg) __asm__(
    "_ZN20CIntCounterComponent9FireValueEP12StateContextP10SenderInfo");  // 0x71004061D4
void ReportSwitch(void* comp, StateContext* ctx, SenderInfo* s) __asm__(
    "_ZN20CBoolSwitchComponent9FireValueEP12StateContextP10SenderInfo");  // 0x71003C747C
void DestroyTitle(void* p) __asm__("Fn_71000C4DC4");                      // 0x71000C4DC4

extern u32 gSelectionPresenceChanged __asm__("g_7101A9E41C");
extern u32 gEntryFlagChanged __asm__("g_7101A9E418");
extern u32 gNoState __asm__("g_7101A9C768");
extern u32 gCursorOnItem __asm__("g_7101A9E468");
extern u32 gCursorOnNothing __asm__("g_7101A9E46C");
extern const u8 kIdentity[0x30] __asm__("g_71013C0168");
extern const char kEmptyString[] __asm__("g_71013A57F2");
extern const u8 kNoIds[0x14] __asm__("g_71013CB294");
extern u8 gTitleVtA[] __asm__("g_71017DF7C8");
extern u8 gTitleVtB[] __asm__("g_71017E14B8");
extern u8 gTitleVtC[] __asm__("g_71017E1550");
extern u8 gTitleVtD[] __asm__("g_71017DEED8");
extern u8 gTitleVtE[] __asm__("g_71017E05A8");
extern const f32 kUnitY[4] __asm__("g_71013BE320");
extern const f32 kUnitYXY[2] __asm__("g_71013BF300");
extern const f32 kSegmentEpsilon;  // 0x71013BE960

namespace {

[[gnu::always_inline]] inline u32 TypeOf(void* o) { return ((u32(*)(void*))(*(void***)o)[2])(o); }
[[gnu::always_inline]] inline bool HasFlagFilter(Connection* c) {
    void* o = c->filter;
    return o && TypeOf(o) == 0x0A78C2DD;
}

[[gnu::always_inline]] inline void MakeSender(SenderInfo* s, const CEntityComponent* component) {
    s->sender = component->mId;
    s->valid = true;
    memcpy(s->ref, component->mEntity->ref, sizeof(s->ref));
}

// tells the connections of a state that wait for this value of a flag
[[gnu::always_inline]] inline void FireFlagged(MapModelViewer* self, StateContext* ctx, u32 key, const u8* flag) {
    SenderInfo sender;
    MakeSender(&sender, (CEntityComponent*)self);
    ComponentDef* def = self->mDef;
    Connection* c = def->connections;
    Connection* end = c + def->numConnections;
    if (key == 0) {
        while (c != end && !HasFlagFilter(c))
            ++c;
    } else {
        while (c != end && c->state != key)
            ++c;
    }
    while (c != end) {
        if (*flag == ((u8*)c->filter)[8]) {
            TRef<RefCounted> none(&gNullResource);
            ConnectionArgs args(none.mPtr);
            FireConnection((CEntityComponent*)self, ctx, c, &args, &sender);
        }
        Connection* now = def->connections + def->numConnections;
        ++c;
        if (key == gNoState) {
            while (c != now && !HasFlagFilter(c))
                ++c;
        } else {
            while (c != now && c->state != key)
                ++c;
        }
    }
}

// tells all connections of a state
[[gnu::always_inline]] inline void FireState(MapModelViewer* self, StateContext* ctx, u32 key) {
    SenderInfo sender;
    MakeSender(&sender, (CEntityComponent*)self);
    ConnectionArgs args(&gNullResource);
    ComponentDef* def = self->mDef;
    for (Connection *c = def->connections, *end = c + def->numConnections; c != end; ++c) {
        if (c->state == key)
            FireConnection((CEntityComponent*)self, ctx, c, &args, &sender);
    }
}

[[gnu::always_inline]] inline void Release(NameBuffer* o) {
    if (o && __atomic_sub_fetch(&o->mRefs, 1, __ATOMIC_SEQ_CST) == 0)
        HeapFree(o);
}

// makes a name share the buffer of another
[[gnu::always_inline]] inline void Share(Name* to, const Name* from) {
    NameBuffer* buffer = from->mBuffer;
    if (to->mBuffer && to->mBuffer == buffer) {
        to->mData = from->mData;
        to->mLength = from->mLength;
        return;
    }
    if (to->mBuffer) {
        Release(to->mBuffer);
        buffer = from->mBuffer;
    }
    to->mBuffer = buffer;
    to->mData = from->mData;
    to->mLength = from->mLength;
    if (buffer)
        __atomic_fetch_add(&buffer->mRefs, 1, __ATOMIC_SEQ_CST);
}

[[gnu::always_inline]] inline void Append(Name* name, Name* tail) {
    u64 tailLength = tail->mLength;
    u64 need = name->mLength + tailLength + 1;
    u64 capacity = need;
    char* data;
    if (name->mBuffer && name->mBuffer->mRefs == 1 && name->mBuffer->mCapacity >= need) {
        data = name->mData;
    } else {
        if (name->mBuffer && name->mBuffer->mCapacity < need) {
            u64 doubled = name->mBuffer->mCapacity > 8 ? name->mBuffer->mCapacity : 8;
            do {
                capacity = doubled;
                doubled <<= 1;
            } while (capacity < need);
        }
        NameBuffer* buffer = (NameBuffer*)operator new[](capacity + 0x10, "NA(0)", nullptr);
        buffer->mCapacity = capacity;
        buffer->mRefs = 1;
        data = (char*)buffer + 0x10;
        for (u64 i = 0; i < name->mLength; ++i)
            data[i] = name->mData[i];
        data[name->mLength] = 0;
        Release(name->mBuffer);
        name->mData = data;
        name->mBuffer = buffer;
        tailLength = tail->mLength;
    }
    for (u64 i = 0; i < tailLength; ++i)
        data[name->mLength + i] = tail->mData[i];
    name->mLength = name->mLength + tail->mLength;
    name->mData[name->mLength] = 0;
    Release(tail->mBuffer);
}

[[gnu::always_inline]] inline EntityBase* FindComponent(StateContext* ctx, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = ((EntityWorld*)ctx)->mEntries[(s64)(handle & 0x1FFFF)].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

}  // namespace

// a list of member functions to call
struct map::Listener {
    u8 _00[0x10];
    Listener* mNext;  // 0x10
    u8* mObject;      // 0x18
    u64 mFunction;    // 0x20, a pointer to member: address or offset in the vtable, and
    s64 mAdjust;      // 0x28, twice the offset of the object, plus 1 when it is virtual
};

namespace {

[[gnu::always_inline]] inline void CallAll(Listener* listener, StateContext* ctx, void* arg, bool withArg) {
    while (listener) {
        u8* object = listener->mObject;
        u64 function = listener->mFunction;
        s64 adjust = listener->mAdjust;
        u8* self = object + (adjust >> 1);
        if (adjust & 1)
            function = *(u64*)(At<u8*>(self, 0) + function);
        listener = listener->mNext;
        if (withArg)
            ((void (*)(void*, void*, void*))function)(self, ctx, arg);
        else
            ((void (*)(void*, void*))function)(self, ctx);
    }
}

// the first of the sorted keys that is not less than `key`
[[gnu::always_inline]] inline SortedKey* LowerBound(SortedKey* first, s32 count, u32 key) {
    SortedKey* p = first;
    if (count >= 1) {
        u64 length = (u64)(s64)count;
        while ((s64)length > 0) {
            u64 half = length >> 1;
            SortedKey* middle = p + half;
            if (middle->mName < key) {
                p = middle + 1;
                length = length - half - 1;
            } else {
                length = half;
            }
        }
    }
    return p;
}

// tells the name of the map (layout from its construction on the stack)
struct TitleMessage {
    u32 mResult;    // 0x00
    u8 mRef[0x30];  // 0x04
    bool mValid;    // 0x34
    u8 _35[3];
    void* mVtA;        // 0x38
    Name mName;        // 0x40
    u8 mZero58[0x30];  // 0x58
    u8 mData88[0x14];  // 0x88
    u32 mKind;         // 0x9C
    u8 mZeroA0[0x10];  // 0xA0
    void* mVtB;        // 0xB0
    u8 mDataB8[0x14];  // 0xB8
    u8 _CC[4];
    void* mVtC;  // 0xD0
    u32 mC8;     // 0xD8
    u8 _DC[4];
    void* mVtD;        // 0xE0
    u8 mDataE8[0x14];  // 0xE8
    u8 _FC[4];
    void* mVtE;  // 0x100
    u32 m108;    // 0x108
};
static_assert(__builtin_offsetof(TitleMessage, mVtE) == 0x100);

[[gnu::always_inline]] inline void UpdateTitle(MapModelViewer* self, StateContext* ctx, MapCamera* camera,
                                               MapTables* tables, bool isWorld) {
    bool titleChanged = camera->mTitleChanged;
    if (!titleChanged && !camera->mLevelChanged)
        return;
    TitleMessage message;
    message.mResult = 0xFFFFFFFF;
    message.mValid = true;
    memcpy(message.mRef, kIdentity, 0x30);
    *(u64*)&message.mZeroA0[2] = 0;
    *(u64*)((u8*)&message + 0x9C) = 0;
    message.mVtA = gTitleVtA;
    message.mName.mData = (char*)kEmptyString;
    message.mC8 = 0;
    message.mName.mBuffer = nullptr;
    message.mName.mLength = 0;
    message.m108 = 0;
    memcpy(message.mData88, kNoIds, 0x14);
    message.mVtC = gTitleVtC;
    __builtin_memset(message.mZero58, 0, 0x10);
    message.mVtB = gTitleVtB;
    memcpy(message.mDataB8, kNoIds, 0x14);
    memcpy(message.mDataE8, kNoIds, 0x14);
    message.mVtE = gTitleVtE;
    __builtin_memset(message.mZero58 + 0x10, 0, 0x20);
    message.mVtD = gTitleVtD;
    if (titleChanged) {
        message.mKind = 0xC;
        void* entries = &tables->mEntries;
        Guid* id;
        Settings* settings = self->mSettings;
        if (IsSet(self->mTitleMap)) {
            id = GetMapOf(entries, &self->mTitleMap);
        } else if (isWorld) {
            id = &settings->mOverworldRoom;
        } else if (IsSame(self->mPlayerMap, self->mShownMap)) {
            id = GetMapOf(entries, &self->mPlayerRoom);
        } else {
            id = &self->mShownMap;
        }
        MapEntry* found = FindEntry(tables->mEntries, *id);
        if (!found) {
            message.mResult = 1;
        } else {
            message.mResult = 0;
            Share(&message.mName, &found->mName);
            Settings* settings = self->mSettings;
            if (IsSame(found->mId, settings->mOverworldRoom) && settings->mOverworldNameVariable != 0x1344B4AA) {
                GameVariables* variables = TablesOf(ctx)->mVariables;
                u32 key = settings->mOverworldNameVariable;
                SortedKey* first = variables->mKeys;
                s32 count = variables->mCount;
                SortedKey* p = LowerBound(first, count, key);
                bool isKnown = false;
                if (p != first + count && !(key < p->mName)) {
                    if (VariableValue* values = variables->mValues)
                        isKnown = values[p - first].mValue > 0.0f;
                }
                if (!isKnown)
                    Share(&message.mName, &settings->mUnknownOverworldName);
            }
            settings = self->mSettings;
            if (IsSame(found->mId, settings->mAlternateMapRoom) && !isWorld) {
                s32 levelIndex = camera->mNextLevelIndex != -1 ? camera->mNextLevelIndex : camera->mLevelIndex;
                if (levelIndex != -1) {
                    Name levelName;
                    GetLevelName(&levelName, levelIndex);
                    Append(&message.mName, &levelName);
                }
            }
        }
        CallAll(At<Listener*>(At<u8*>(ctx, 0x30), 0x90), ctx, &message, true);
        SendTitle(TablesOf(ctx)->mPlayer->mTitleListeners, ctx, &message);
        SelectRoom(self, ctx, &self->mCursorRoom, 1);
        self->mTitleMap = {0, 0};
        camera->mTitleChanged = false;
    }
    if (camera->mLevelChanged) {
        Counter* level = (Counter*)FindComponent(ctx, self->mLevelCounter);
        if (level && TypeOf(level) != kCounterClass)
            level = nullptr;
        Counter* levelCount = (Counter*)FindComponent(ctx, self->mLevelCountCounter);
        if (levelCount && TypeOf(levelCount) == kCounterClass && level) {
            u8 sender[0x38];
            *(u32*)sender = self->mId;
            sender[0x34] = 0;
            s32 shownLevel = camera->mLevel;
            u32* value;
            if (shownLevel != -1) {
                value = (u32*)&camera->mLevel;
                if ((levelCount->mFlags & 0xF8) == 0xD8) {
                    u32 old = levelCount->mValue;
                    SetCounter(levelCount, ctx, camera->mLevelCount, sender);
                    if (old != levelCount->mValue)
                        ReportCounter(levelCount, ctx, sender);
                }
            } else {
                if ((levelCount->mFlags & 0xF8) == 0xD8) {
                    u32 old = levelCount->mValue;
                    SetCounter(levelCount, ctx, 0, sender);
                    if (old != levelCount->mValue)
                        ReportCounter(levelCount, ctx, sender);
                }
                value = &level->mInitialValue;
            }
            if ((level->mFlags & 0xF8) == 0xD8) {
                u32 old = level->mValue;
                SetCounter(level, ctx, *value, sender);
                if (old != level->mValue)
                    ReportCounter(level, ctx, sender);
            }
        }
        camera->mLevelChanged = false;
    }
    DestroyTitle(&message.mVtA);
}

// mViewState 3: the player moves the cursor
[[gnu::always_inline]] inline void ShowCursor(MapModelViewer* self, StateContext* ctx, f32 dt, MapCamera* camera,
                                              MapTables* tables) {
    MapProgress* progress = tables->mProgress;
    Settings* settings = self->mSettings;
    u8 hadSelection = camera->mHasSelection;
    u8 hasSelection = IsSet(self->mSelectedItem);
    camera->mHasSelection = hasSelection;
    Guid* overworld = &settings->mOverworldRoom;
    bool isWorld = self->mViewMode != kAreaMap;
    bool isOnOverworld = IsSame(self->mPlayerMap, *overworld);
    if (hadSelection != hasSelection)
        FireFlagged(self, ctx, gSelectionPresenceChanged, (const u8*)&camera->mHasSelection);
    u8 entryFlag;
    if (isWorld) {
        entryFlag = camera->mUnk360 ? 1 : !isOnOverworld;
        camera->mCanEnter = entryFlag;
    } else {
        u8 canEnter = 0;
        entryFlag = 0;
        if (progress) {
            Guid* first = progress->mMaps;
            Guid* map = FindGuid(first, first + progress->mMapCount, overworld);
            first = progress->mMaps;
            if (map != first + progress->mMapCount && progress->mRecords) {
                MapRecord* record = progress->mRecords + (map - first);
                bool any = record->mUnkC8;
                for (s64 i = 0, n = record->mFlags10.mCount; !any && i < n; ++i)
                    any = record->mFlags10.mData[i] != 0;
                for (s64 i = 0, n = record->mFlags38.mCount; !any && i < n; ++i)
                    any = record->mFlags38.mData[i] != 0;
                if (any) {
                    entryFlag = 1;
                    if (!IsSame(self->mPlayerMap, self->mShownMap))
                        canEnter = 1;
                    else if (!isOnOverworld)
                        canEnter = 0;
                    else if (!camera->mUnk360)
                        canEnter = 1;
                    else
                        canEnter = camera->mNextLevelIndex != -1;
                }
            }
        }
        camera->mCanEnter = canEnter;
    }
    if (camera->mEntryFlag != entryFlag) {
        FireFlagged(self, ctx, gEntryFlagChanged, &entryFlag);
        camera->mEntryFlag = entryFlag;
    }

    // 0: the room under the cursor has a marker of the kind 0x20, else 2 when the record of the map lists map, 1 when
    // not
    u32 state = 0;
    if (IsSet(self->mCursorRoom) && progress) {
        const void* key = isWorld ? (const void*)overworld : (const void*)(&self->mShownMap);
        Guid* first = progress->mMaps;
        Guid* map = FindGuid(first, first + progress->mMapCount, key);
        Guid* maps = progress->mMaps;
        MapRecord* records = progress->mRecords;
        if (map != maps + progress->mMapCount && records) {
            MarkerIds ids = {0, 0, nullptr};
            CollectMarkers(progress, 0x20, &ids);
            bool found = false;
            MarkerTable* markers = &progress->mMarkers;
            for (SortedKey *id = ids.mData, *end = id + ids.mCount; !found && id != end; ++id) {
                s32 n = markers->mCount;
                SortedKey* keys = markers->mKeys;
                SortedKey* p = LowerBound(keys, n, id->mName);
                if (p == keys + n || id->mName < p->mName)
                    continue;
                Marker* all = markers->mMarkers;
                if (!all)
                    continue;
                Marker* marker = all + (p - keys);
                if (isWorld) {
                    PlaceOnMap pos;
                    pos.mIsSet = false;
                    if (marker->mHasPlace) {
                        pos.mPos = marker->mPlace;
                    } else {
                        MapEntry* entry = FindEntry(TablesOf(ctx)->mEntries, marker->mRoom);
                        if (!entry)
                            continue;
                        const Matrix34& matrix = entry->mMatrix;
                        pos.mPos = {matrix.m[0][3], matrix.m[1][3], matrix.m[2][3]};
                    }
                    pos.mIsSet = true;
                    u64 a = 0;
                    struct {
                        u64 b;
                        u8 _08[0x10];
                        Guid out;
                    } place;
                    place.b = 0;
                    place.out = {0, 0};
                    if (FindRoomAt(progress, &pos, &a, &place.b, &place.out) && IsSame(place.out, self->mCursorRoom))
                        found = true;
                } else if (IsSame(marker->mRoom, self->mCursorRoom)) {
                    found = true;
                }
            }
            if (!found)
                state = FindInRecord(records + (map - maps), &self->mCursorRoom) != 0xFFFFFFFF ? 2 : 1;
            if (ids.mData)
                HeapFree(ids.mData);
        }
    }
    if (state != camera->mCursorRoomState) {
        Switch* noMarker = (Switch*)FindComponent(ctx, self->mNoMarkerSwitch);
        if (noMarker && TypeOf(noMarker) == kSwitchClass && noMarker->mIsOn != (state != 0) && !noMarker->mIsChanging) {
            noMarker->mIsOn = state != 0;
            noMarker->mIsChanging = true;
            CallAll(noMarker->mListeners, ctx, nullptr, false);
            if (noMarker->mSettings[0xA]) {
                SenderInfo s;
                MakeSender(&s, (CEntityComponent*)noMarker);
                ReportSwitch(noMarker, ctx, &s);
            }
            noMarker->mIsChanging = false;
        }
        camera->mCursorRoomState = state;
    }

    if (isWorld) {
        if (camera->mIsInTransition)
            UpdateTransition(self, ctx, dt);
        else
            HandleInput(self, ctx);
        UpdateIconScales(self, camera);
        CursorRay ray = GetCursorRay(self);
        MapProgress* progress = TablesOf(ctx)->mProgress;
        if (progress) {
            Guid* first = progress->mMaps;
            Guid* map = FindGuid(first, first + progress->mMapCount, &self->mSettings->mOverworldRoom);
            Guid* maps = progress->mMaps;
            MapRecord* records = progress->mRecords;
            if (map != maps + progress->mMapCount && records) {
                struct {
                    u64 a;
                    u8 _08[0x28];
                    u64 b;
                    u8 _38[0x10];
                    Guid out;
                } place;
                place.a = 0;
                place.b = 0;
                Guid& roomThere = place.out;
                roomThere = {0, 0};
                if (FindRoomAt(progress, (PlaceOnMap*)(&camera->mWorld.mTarget), &place.a, &place.b, &roomThere)) {
                    if (FindKnownRoom(self->mKnownRooms, &roomThere)) {
                        u8* r = FindRoomFlag(records + (map - maps), &roomThere);
                        if (!r || !*r)
                            roomThere = {0, 0};
                    } else {
                        roomThere = {0, 0};
                    }
                    if (!IsSame(roomThere, self->mCursorRoom)) {
                        SelectRoom(self, ctx, &roomThere, 0);
                        FireState(self, ctx, IsSet(roomThere) ? gCursorOnItem : gCursorOnNothing);
                        self->mCursorRoom = roomThere;
                    }
                }
            }
        }
        PickItem(self, ctx, progress, &ray);
        UpdateMarkers(self, ctx, dt);
        ApplyView(self, ctx);
        UpdateTitle(self, ctx, camera, tables, isWorld);
        return;
    }

    MapScene* scene = self->mHasScene ? self->mScene : nullptr;
    MapRecord* record = nullptr;
    if (progress) {
        Guid* first = progress->mMaps;
        Guid* map = FindGuid(first, first + progress->mMapCount, &self->mShownMap);
        Guid* maps = progress->mMaps;
        record = map == maps + progress->mMapCount ? nullptr : progress->mRecords + (map - maps);
    }
    ShownParts* parts = self->mParts;
    u32 bitCount = parts->mShown.mCount;
    s32 wordCount = parts->mShown.mWordCount;
    u32* shown = CopyWords(&parts->mShown);
    Bits& covered = self->mCursorAreaParts;
    bool isCovered = bitCount == covered.mCount && wordCount == covered.mWordCount;
    if (isCovered) {
        const u32* before = covered.mWords;
        for (s64 i = 0; i < wordCount; ++i) {
            if (shown[i] != before[i]) {
                isCovered = false;
                break;
            }
        }
    }
    if (!isCovered) {
        Box box = kEmptyBox;
        s32 modelCount = scene->mModelCount;
        if (modelCount && record) {
            for (RoomModel *model = scene->mModels, *end = model + (s64)modelCount; model != end; ++model) {
                if (!model)
                    continue;
                u8* r = FindRoomFlag(record->mRoomFlags, model);
                f32 e[6];
                s32 bit;
                ModelBox(model, r && *r, e, &bit);
                if (IsBitSet(shown, bitCount, bit)) {
                    Extend(&box, &e[0]);
                    Extend(&box, &e[3]);
                }
            }
        }
        Settings* settings = self->mSettings;
        f32 px = settings->mBoxPadding.x, py = settings->mBoxPadding.y, pz = settings->mBoxPadding.z;
        f32 minx = box.mMin.x - px, miny = box.mMin.y - py, minz = box.mMin.z - pz;
        f32 maxx = box.mMax.x + px, maxy = box.mMax.y + py, maxz = box.mMax.z + pz;
        f32 cx = (minx + maxx) * 0.5f;
        f32 cz = (minz + maxz) * 0.5f;
        f32 ty = maxy - maxy;
        f32 rx = maxx - cx, rz = maxz - cz;
        f32 rr = ty * ty + rx * rx + rz * rz;
        f32 radius = 0.0f;
        if (rr > 0.0f)
            radius = rr * FastRsqrt(rr);
        f32 dx = cx - cx, dy = maxy - miny, dz = cz - cz;
        f32 dirxy[2] = {kUnitYXY[0], kUnitYXY[1]};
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
        self->mCursorAreaAxis.x = dirxy[0];
        self->mCursorAreaAxis.y = dirxy[1];
        covered.mWordCount = 0;
        self->mCursorAreaAxis.z = dirz;
        self->mCursorAreaHalfHeight = half;
        covered.mCount = bitCount;
        self->mCursorAreaRadius = radius;
        self->mCursorAreaCenter.x = (cx + cx) * 0.5f;
        self->mCursorAreaCenter.y = (miny + maxy) * 0.5f;
        self->mCursorAreaCenter.z = (cz + cz) * 0.5f;
        if (wordCount) {
            u32* words;
            if (covered.mCapacity < (u32)wordCount) {
                words = (u32*)operator new[]((u64)(s64)wordCount * 4, "NA(0)", nullptr);
                u32* prev = covered.mWords;
                for (s64 i = 0, k = covered.mWordCount; i < k; ++i)
                    words[i] = prev[i];
                if (covered.mWords)
                    HeapFree(covered.mWords);
                covered.mWords = words;
                covered.mCapacity = wordCount;
            } else {
                words = covered.mWords;
            }
            for (s64 i = 0; i < wordCount; ++i)
                words[i] = shown[i];
            covered.mWordCount = wordCount;
        } else {
            if (covered.mWords)
                HeapFree(covered.mWords);
            covered.mWordCount = 0;
            covered.mCapacity = 0;
            covered.mWords = nullptr;
        }
    }

    // the nearest room under the cursor
    Vec3 before = camera->mArea.mTarget;
    if (camera->mIsInTransition)
        UpdateTransition(self, ctx, dt);
    else
        HandleInput(self, ctx);
    UpdateIconScales(self, camera);
    u32 changed;
    if (camera->mKeepsCursor) {
        changed = 0;
    } else {
        Vec3 now = camera->mArea.mTarget;
        changed = !(__builtin_fabsf(before.x - now.x) < 1e-4f && __builtin_fabsf(before.y - now.y) < 1e-4f &&
                    __builtin_fabsf(before.z - now.z) < 1e-4f);
    }
    CursorRay ray = GetCursorRay(self);
    parts = self->mParts;
    s32 pickableCount = parts->mShown.mCount;
    s32 pickableWords = parts->mShown.mWordCount;
    u32* pickable = CopyWords(&parts->mShown);
    for (s64 i = 0; i < pickableCount; ++i) {
        ShownParts* now = self->mParts;
        if ((u64)i < (u64)(s64)now->mCount430 && (now->mNotPickable[i >> 5] & (1u << (i & 31))))
            pickable[i >> 5] &= ~(1u << (i & 31));
    }
    bool anyPickable = false;
    for (s64 i = 0; i < pickableWords; ++i) {
        if (pickable[i]) {
            anyPickable = true;
            break;
        }
    }
    if (anyPickable) {
        float32x2_t one = vpadd_f32(vld1_f32(kUnitYXY), vld1_f32(kUnitYXY));
        float32x2_t r = vrsqrte_f32(one);
        r = vmul_f32(r, vrsqrts_f32(one, vmul_f32(r, r)));
        r = vmul_f32(r, vrsqrts_f32(one, vmul_f32(r, r)));
        float32x4_t n = vmulxq_lane_f32(vld1q_f32(kUnitY), r, 0);
        f32 nearestDistance = 3.4028235e38f;
        // kept together like in the original (the box test and the selection get them as one block)
        struct {
            Guid room;
            u8 _10[4];
            f32 distance;
            Box box;
            Vec3 normal;
        } nearest;
        f32& hitDistance = nearest.distance;
        Guid& nearestRoom = nearest.room;
        nearestRoom = {0, 0};
        Box& box = nearest.box;
        Vec3& hitNormal = nearest.normal;
        hitDistance = 3.4028235e38f;
        box = kEmptyBox;
        hitNormal = {vgetq_lane_f32(n, 0), vgetq_lane_f32(n, 1), vgetq_lane_f32(n, 2)};
        s32 modelCount = scene->mModelCount;
        u32 found = 0;
        if (modelCount) {
            f32 nx = vgetq_lane_f32(n, 0), ny = vgetq_lane_f32(n, 1), nz = vgetq_lane_f32(n, 2);
            for (RoomModel *model = scene->mModels, *end = model + (s64)modelCount; model != end; ++model) {
                s32 sel = camera->mLevel;
                if (!(sel == -1 || sel == kAllLevels || (model->mLevels >> sel & 1)))
                    continue;
                u8* flag = record && model ? FindRoomFlag(record->mRoomFlags, model) : nullptr;
                bool other = flag && *flag;
                MeshRef* ref = other ? &model->mOtherMesh : &model->mMesh;
                Mesh* mesh = ref->mMesh;
                RefCounted* owner = ref->mOwner;
                s32 bit = other ? model->mOtherPartBit : model->mPartBit;
                owner->AddRef();
                if (mesh && IsBitSet(pickable, pickableCount, bit)) {
                    struct {
                        f32 t;
                        u8 _04[3];
                        bool back;
                        Vec3 normal;
                    } meshHit;
                    Vec3& normal = meshHit.normal;
                    f32& t = meshHit.t;
                    bool& back = meshHit.back;
                    normal = {nx, ny, nz};
                    t = 0.0f;
                    bool isHit = false;
                    // a triangle count, not a bool (x86 looks at bit 0 of a bool only)
                    if (mesh->GetTriangleCount()) {
                        Ray meshRay;
                        memcpy(&meshRay, &ray, 0x34);
                        if (HitMesh(&meshRay, mesh, false, &normal, &t, &back) == 2) {
                            isHit = true;
                            hitNormal = normal;
                            hitDistance = t;
                            if (t < nearestDistance) {
                                if (changed) {
                                    camera->mArea.mTarget.x = Product(t, ray.mRay.mDir.x) + ray.mRay.mOrigin.x;
                                    camera->mArea.mTarget.y = Product(t, ray.mRay.mDir.y) + ray.mRay.mOrigin.y;
                                    camera->mArea.mTarget.z = Product(t, ray.mRay.mDir.z) + ray.mRay.mOrigin.z;
                                }
                                nearestDistance = t;
                                nearestRoom = model->mRoom;
                                found = 2;
                            }
                        }
                    }
                    if (!isHit && !found) {
                        const f32* bounds = mesh->mBox;
                        Extend(&box, &bounds[0]);
                        Extend(&box, &bounds[3]);
                    }
                }
                if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    owner->Destroy();  // cold
            }
        }
        if (!found)
            HitBox(&ray, &box, &hitNormal, &hitDistance);
        if (!IsSame(nearestRoom, self->mCursorRoom)) {
            SelectRoom(self, ctx, &nearestRoom, 0);
            FireState(self, ctx, IsSet(nearestRoom) ? gCursorOnItem : gCursorOnNothing);
            self->mCursorRoom = nearestRoom;
        }
    }
    if (pickable)
        HeapFree(pickable);
    PickItem(self, ctx, progress, &ray);
    UpdateMarkers(self, ctx, dt);
    ApplyView(self, ctx);
    if (shown)
        HeapFree(shown);
    UpdateTitle(self, ctx, camera, tables, isWorld);
}

}  // namespace

// M: equiv on tools/synth/CameraFrame1328E8C.py: 0 different at 74 % / 72 %, only a weak note (garbage in the
// uninitialized name buffer Fn_7100D3BF00 gets), 16 of 24 mutants strong; blocks and spills differ
// 0x7101328E8C
void UpdateMapModelViewer(MapModelViewer* self, StateContext* ctx, f32 dt) {
    MapCamera* camera = &self->mCamera;
    switch (self->mLoadState) {
    case kStart:
        if (self->mHasScene)
            UnloadScene(self->mSceneAsset);
        self->mHasScene = false;
        self->mShownMap.mLow = 0;
        self->mShownMap.mHigh = 0;
        self->mLoadState = kFindMap;
        [[fallthrough]];
    case kFindMap: {
        MapTables* tables = TablesOf(ctx);
        CurrentRoom* room = tables->mPlayer->mRoom;
        if (!room)
            return;
        const Guid* found = FindMapOf(room, tables->mEntries);
        const Guid* playerMap = found ? found : &kNoGuid;
        if (!playerMap->mLow && !playerMap->mHigh)
            return;
        self->mPlayerRoom = room->mId;
        self->mPlayerMap = *playerMap;
        if (IsSet(self->mRequestedMap)) {
            self->mShownMap = self->mRequestedMap;
            self->mRequestedMap = {0, 0};
        } else {
            Settings* settings = self->mSettings;
            if (!(camera->mNextLevelIndex == -1 && camera->mLevelIndex == -1 &&
                  IsSame(self->mPlayerMap, settings->mOverworldRoom)))
                self->mShownMap = *playerMap;
        }
        self->mLoadState = kRequestAssets;
    }
        [[fallthrough]];
    case kRequestAssets: {
        u8* owner = (u8*)self->mEntity->calls + 0x10;
        if (IsSet(self->mShownMap)) {
            if (MapEntry* entry = FindEntry(TablesOf(ctx)->mEntries, self->mShownMap)) {
                Guid scene = entry->mScene;
                BindScene(&scene, owner, self->mSceneAsset);
            }
            BindModel(self->mSettings->mPlayerIcon, owner, &self->mPlayerIcon);
            BindModel(self->mSettings->mCompass, owner, &self->mCompass);
            BindModel(self->mSettings->mCompassShell, owner, &self->mCompassShell);
        }
        BindTexture(self->mSettings->mOverworldMapTexture, owner, &self->mOverworldMapTexture);
        BindTexture(self->mSettings->mFloorPatternTexture, owner, &self->mFloorPatternTexture);
        self->mLoadState = kWaitForAssets;
    }
        [[fallthrough]];
    case kWaitForAssets:
        if (IsSet(self->mShownMap)) {
            if (!IsSceneLoaded(self->mSceneAsset))
                return;
            if (!FetchAsset(&self->mPlayerIcon) || !FetchAsset(&self->mCompass) || !FetchAsset(&self->mCompassShell))
                return;
        }
        if (!FetchAsset(&self->mOverworldMapTexture))
            return;
        if (self->mFloorPatternTexture.mIsWanted && !FetchAsset(&self->mFloorPatternTexture))
            return;
        self->mLoadState = kLoaded;
        FinishLoading(self, ctx, !IsSet(self->mShownMap));
        [[fallthrough]];
    case kLoaded:
        if (IsSet(self->mRequestedMap)) {
            self->mLoadState = kStart;
            return;
        }
        break;
    default:
        return;
    }

    MapTables* tables = TablesOf(ctx);
    CurrentRoom* room = tables->mPlayer->mRoom;
    if (room) {
        const Guid* found = FindMapOf(room, tables->mEntries);
        const Guid* playerMap = found ? found : &kNoGuid;
        if (!IsSame(*playerMap, self->mPlayerMap)) {
            self->mLoadState = kStart;
            return;
        }
    }
    u32 state = self->mViewState;
    switch (state) {
    case 0:
    case 1:
    case 2:
        if (!room)
            return;
        if (state == 2) {
            self->mPlayerRoom = room->mId;
            UpdateMarkers(self, ctx, dt);
            return;
        }
        ShowPlayer(self, ctx, dt, room, camera);
        return;
    case 3:
        ShowCursor(self, ctx, dt, camera, tables);
        return;
    case 4:
    case 5:
    case 6:
    case 7:
        UpdateFreeView(self, ctx, dt);
        return;
    case 8:
    case 9:
        UpdateOrbitView(self, ctx, dt);
        return;
    default:
        return;
    }
}
