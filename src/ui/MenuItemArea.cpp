// CMenuItemArea: see include/ui/MenuItemArea.h.
#include <arm_neon.h>

#include "ui/BoundsMath.h"
#include "ui/MenuItemArea.h"
#include "game/EntityWorld.h"
#include "ui/ComponentLinks.h"
#include "ui/ImageWidget.h"
#include "util/TaggedAlloc.h"

extern u8 vt_CMenuItemArea[] __asm__("g_71017DD778");  // 0x71017DD778

OwnedShape<AreaShape<AreaRectangle>> MakeRectangle(CMenuItemArea* self, const TSharedPtr<AreaRectangle>& shape)
    __asm__("Fn_71005BE4E0");  // 0x71005BE4E0
OwnedShape<AreaShape<AreaCircle>> MakeCircle(CMenuItemArea* self, const TSharedPtr<AreaCircle>& shape)
    __asm__("Fn_71005BE59C");  // 0x71005BE59C
void Free(void* ptr);  // 0x7100002A38
void ReserveHandles(AreaContent* handles, u64 capacity)
    __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");  // 0x71005659DC

static constexpr u32 kClassText = 0x47F1169B;  // of kTypeText
static constexpr u32 kTypeText = 0x38ACAAF1;

struct TextComponent;
bool GetTextBounds(TextComponent* text, Aabb* bounds) __asm__("Fn_71000F5874");  // 0x71000F5874

// where the entity is on the screen
[[gnu::always_inline]] static inline const CMenuItemArea::Point& GetPosition(const EntityInfo* entity) {
    return *(const CMenuItemArea::Point*)((const EntityPlacement*)entity->ref)->mPosition;
}

// 0x71005BE3DC
[[gnu::noinline]] CMenuItemArea::CMenuItemArea(ComponentDesc* desc) {  // hot 100000
    new ((void*)this)::Component((ComponentCreateDesc*)desc);
    *(const void**)this = vt_CMenuItemArea;
    mTicker.mNext = nullptr;
    mTicker.mSignal = nullptr;
    mTicker.mPrev = nullptr;
    mTicker.mAllLinks[0] = nullptr;
    mTicker.mAllLinks[1] = nullptr;
    mTicker.mTarget = (Ticker::Target*)this;
    mTicker.mFunction = (void (Ticker::Target::*)(StateContext*, f32))&CMenuItemArea::Tick;
    mContent.mCount = 0;
    mContent.mCapacity = 0;
    mContent.mData = nullptr;
    if (mProps->mRectangle.mPtr) {
        new (&mRectangle) auto(MakeRectangle(this, mProps->mRectangle));  // cold
    } else {
        mRectangle.mOwned = false;
        mRectangle.mObject = nullptr;
    }
    if (mProps->mCircle.mPtr) {
        new (&mCircle) auto(MakeCircle(this, mProps->mCircle));  // cold
    } else {
        mCircle.mOwned = false;
        mCircle.mObject = nullptr;
    }
    mMin = {__FLT_MAX__, __FLT_MAX__};
    mMax = {-__FLT_MAX__, -__FLT_MAX__};
}

// 0x71005BE360
CMenuItemArea* CreateMenuItemArea(ComponentCreateDesc* desc) {  // hot 100000
    // ComponentAlloc, written out for the block layout
    u8* where;
    if (ComponentArena* arena = desc->arena) {
        u8* next = arena->base + arena->used;
        where = (u8*)(((uintptr_t)next + 63) & ~(uintptr_t)63);
        arena->used = (uintptr_t)(where + (arena->used - (uintptr_t)next)) + 0xC0;
    } else {
        where = (u8*)operator new(0xC0, "NA(0)", nullptr);  // cold
    }
    return new (where) CMenuItemArea((ComponentDesc*)desc);
}

// 0x7100C4D800
[[gnu::always_inline]] CMenuItemArea::~CMenuItemArea() {  // hot
}

// 0x71010290FC
void CMenuItemArea::Delete() {
    this->~CMenuItemArea();
    HeapFree(this);
}

// 0x71010293B0
u32 CMenuItemArea::GetType() const {
    return kTypeMenuItemArea;
}
// 0x71010293BC
u32 CMenuItemArea::GetClassType() const {
    return kTypeMenuItemArea;
}

[[gnu::always_inline]] static inline void Reserve(AreaContent& handles, u32 capacity) {
    if (handles.mCapacity >= capacity)
        return;
    u32* data = (u32*)AllocTagged((s64)(s32)capacity * sizeof(u32), 2, 1, 8, "NA(0)", "uint8");  // cold
    u32* to = data;  // cold
    for (u32 *from = handles.mData, *end = from + handles.mCount; from != end; from++, to++)
        *to = *from;  // cold
    Free(handles.mData);  // cold
    handles.mData = data;  // cold
    handles.mCapacity = capacity;  // cold
}

[[gnu::always_inline]] static inline void Append(AreaContent& handles, u32 handle) {
    if (handles.mCount >= handles.mCapacity)
        ReserveHandles(&handles, (s64)(handles.mCapacity == 0 ? 4 : handles.mCapacity * 2));  // cold
    handles.mData[handles.mCount++] = handle;
}

// collects the texts and images that the area covers
// 0x7100C4D954
void CMenuItemArea::OnLinksResolved(StateContext* ctx) {  // hot
    ResolveLinks(this, ctx);
    if (mProps->mShape != MenuItemAreaProps::kContent)
        return;
    EntityHandles entities;
    CollectLinkedEntities(this, (u8*)ctx + 0x38, kLinkContent, &entities);
    u32 capacity = entities.GetCapacity();  // inline GetCapacity
    Reserve(mContent, capacity);  // inline Reserve
    for (u32 *it = entities.mData, *end = it + entities.mCount; it != end; it++) {
        if (*it == (u32)-1)
            continue;
        EntityBase* component = FindAliveEntity((EntityWorld*)ctx, *it);
        if (!component)
            continue;
        const EntityInfo* entity = ((CEntityComponent*)component)->mEntity;
        if (!entity)
            continue;
        u32 content = FindSiblingOfClass(entity, kClassText);
        if (content == (u32)-1)
            content = FindSiblingOfClass(entity, kTypeImageWidget);
        if (content != (u32)-1)
            Append(mContent, content);  // inline Append
    }
}

// the bounds in the world, worked out again when the local ones have changed
[[gnu::always_inline]] inline const Aabb* QuadRenderer::GetWorldBounds() {
    Aabb* bounds = &mWorldBounds;
    if (mQuad->mChanges & ImageNode::kChangedPosition) {
        *bounds = mQuad->mLocalBounds;  // cold
        mQuad->mChanges &= ~ImageNode::kChangedPosition;  // cold
        float32x4_t min = LoadPoint(bounds->mMin);  // cold
        float32x4_t max = LoadPoint(bounds->mMax);  // cold
        const float32x4_t* rows = (const float32x4_t*)mQuad->mToWorld;  // cold
        Aabb world;  // cold
        GetRange(min, max, rows[0], &world.mMin[0], &world.mMax[0]);  // cold
        GetRange(min, max, rows[1], &world.mMin[1], &world.mMax[1]);  // cold
        GetRange(min, max, rows[2], &world.mMin[2], &world.mMax[2]);  // cold
        *bounds = world;  // cold
    }
    return bounds;
}

[[gnu::always_inline]] static inline f32 Min(f32 a, f32 b) {
    return a < b ? a : b;
}
[[gnu::always_inline]] static inline f32 Max(f32 a, f32 b) {
    return b < a ? a : b;
}

[[gnu::always_inline]] static inline bool IsActive(const EntityBase* component) {
    return (component->mFlags & 0xF8) == 0xD8;
}

// 0x71000F557C
void CMenuItemArea::Tick(StateContext* ctx, f32 dt) {  // hot 2
    if (mProps->mShape == MenuItemAreaProps::kRectangle) {
        const AreaRectangle* rectangle = mRectangle.mObject->mShape;  // count 1
        f32 halfWidth = rectangle->mWidth * 0.5f;  // count 1
        f32 halfHeight = rectangle->mHeight * 0.5f;  // count 1
        Point position = GetPosition(mEntity);  // count 1
        mMin = {position.x - halfWidth, position.y - halfHeight};  // count 1
        mMax = {halfWidth + position.x, halfHeight + position.y};  // count 1
        return;  // cold
    }
    if (mProps->mShape != MenuItemAreaProps::kContent)
        return;
    mMin = {__FLT_MAX__, __FLT_MAX__};
    mMax = {-__FLT_MAX__, -__FLT_MAX__};
    EntityEntry* entries = ((EntityWorld*)ctx)->mEntries;
    Aabb bounds;  // not set before the first text or image that is there
    for (u32 *it = mContent.mData, *end = it + mContent.mCount; it != end; it++) {
        u32 handle = *it;  // count 10000
        EntityBase* text = FindTypedEntityOnceIn(entries, handle, kTypeText);  // count 10000
        if (text && ::IsActive(text)) {  // count 10000
            GetTextBounds((TextComponent*)text, &bounds);  // count 10000
        } else if (EntityBase* image = FindTypedEntityOnceIn(entries, handle, kTypeImageWidget)) {  // count 10000
            ImageRenderer* any = ((CImageWidget*)image)->mImage.mRenderer;  // count 10000
            if (any && ::IsActive(image)) {  // count 10000
                QuadRenderer* renderer = any->AsImage();  // count 10000
                if (renderer && renderer->mQuad.mPtr)
                    bounds = *renderer->GetWorldBounds();  // count 10000
            }
        }
        mMin.x = Min(mMin.x, bounds.mMin[0]);  // count 10000
        mMin.y = Min(mMin.y, bounds.mMin[1]);  // count 10000
        mMax.x = Max(mMax.x, bounds.mMax[0]);  // count 10000
        mMax.y = Max(mMax.y, bounds.mMax[1]);  // count 10000
    }
}

// 0x7101029320
[[gnu::cold]] bool CMenuItemArea::IsInside(const f32* position) const {  // hot
    f32 value;
    const f32* limit;
    switch (mProps->mShape) {
    case MenuItemAreaProps::kContent:
    case MenuItemAreaProps::kRectangle:
        if (!(position[0] >= mMin.x && position[0] <= mMax.x && position[1] >= mMin.y))
            return false;  // cold
        value = position[1];
        limit = &mMax.y;
        break;
    case MenuItemAreaProps::kCircle: {
        Point center = GetPosition(mEntity);  // count 5
        f32 dx = position[0] - center.x;  // count 5
        f32 dy = position[1] - center.y;  // count 5
        value = dx * dx + dy * dy;  // count 5
        limit = &mCircle.mObject->mShape->mRadiusSquared;  // count 5
        break;  // count 5
    }
    default:
        return false;  // cold
    }
    return value <= *limit;
}
