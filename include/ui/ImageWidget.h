#pragma once
// The ImageWidget component (type df31ec16, vtable 0x71017DA1B0): an image or a model as a part of the screen. Its
// property block names the source, which makes the renderer that does the drawing; the component switches it on and
// off, colours it, gives it its time and passes messages on to it. Names are guesses, except where the hashes of
// properties and messages are given.
#include "game/Component.h"
#include "game/EntityWorld.h"
#include "ui/ImageRenderer.h"
#include "ui/OwnedMembers.h"
#include "ui/Ticker.h"
#include "util/SharedPtr.h"

static constexpr u32 kTypeImageWidget = 0xDF31EC16;

struct ImageWidgetProps {
    enum DrawTarget : u32 {
        kTargetScene = 0,    // f6eeb57b
        kTargetContext = 1,  // 90130085, all images
        kTarget2 = 2,        // 986d766d
    };

    void* _00;
    TSharedPtr<ImageSource> mSource;  // 0x08, 948d7f67
    ImageDrawStyle mStyle;            // 0x18
    DrawTarget mDrawTarget;           // 0x54, bfa1049e
    f32 mMaxDistance;                 // 0x58, 8c7307b4, hidden when the player is farther away; 0: never
    u32 mUnk5C;                       // 0x5C, bfbae144
    bool mVisible;                    // 0x60, 80ec379b
    bool mUseOwnTimeStep;             // 0x61, 9b56a30e, the scene's time step instead of the world's
    u8 mUseVolumes;                   // 0x62, bf414356, see CImageWidget::UpdateVolume
    u8 mUseFlaggedVolumes;            // 0x63, 4914f89a
    bool mOnlyNearPlayer;             // 0x64, b3dd2f87, TickPlacement runs only while the player is near
};
OFFSET_ASSERT(ImageWidgetProps, mStyle, 0x18);
OFFSET_ASSERT(ImageWidgetProps, mOnlyNearPlayer, 0x64);

struct RendererTickList {
    [[gnu::always_inline]] ~RendererTickList() {
        if (mData)
            HeapFree(mData);  // cold
    }

    s32 mCount;                                   // 0x00
    s32 mCapacity;                                // 0x04
    RendererCall<void(StateContext*, f32)>* mData;  // 0x08
};

// the entities of kLinkMaterial
struct MaterialEntities {
    [[gnu::always_inline]] ~MaterialEntities() {
        if (mData)
            HeapFree(mData);  // cold
    }

    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u32* mData;     // 0x08
};

class CImageWidget : public TPropsComponent<ImageWidgetProps> {
public:
    enum MessageId : s32 {
        kMsgShow = (s32)0x9C1BEE73,
        kMsgHide = (s32)0xB26ABD44,
        kMsgSelectImage = (s32)0xC906DC9B,  // with the index in the list of images
        kMsgNextImage = 0x79F739E3,
        kMsgPreviousImage = (s32)0x9F13023F,
        // with the index of a part of the model; the second pair only while the component is active
        kMsgShowPart = (s32)0xF901EA7F,
        kMsgHidePart = (s32)0xF474660F,
        kMsgShowPartIfActive = (s32)0xCD5EC842,
        kMsgHidePartIfActive = 0x00072F5E,
        // the animations of a sprite, see SpriteAnimationValue
        kMsgPlayDefault = 0x10BBA480,
        kMsgPlay = (s32)0xCBE75BDE,
        kMsgPlay_79892c8f = 0x79892C8F,
        kMsgPlay_1b950c93 = 0x1B950C93,
        kMsgStop = (s32)0xEF9AF5DB,  // fires kStateAnimationEnded if one was playing
        // not known
        kMsg_3c604699 = 0x3C604699,
        kMsg_1067c656 = 0x1067C656,
        kMsg_81c2666f = (s32)0x81C2666F,
        kMsg_5df407ec = 0x5DF407EC,
        kMsg_cd69f98e = (s32)0xCD69F98E,
        kMsg_d35d52dc = (s32)0xD35D52DC,
        kMsg_e05455ea = (s32)0xE05455EA,
        kMsg_8d338ca9 = (s32)0x8D338CA9,
    };
    enum StateId : u32 {
        kStateAnimationEnded = 0x58095737,
    };
    enum LinkId : u32 {
        kLinkPosition = 0x2B8176C9,  // the entity whose position the model uses
        kLinkMaterial = 0xFF92B8BF,  // entities with a PlacementMaterial, the one with the highest priority counts
    };
    static constexpr u16 kNoProximitySlot = 0xFFFF;

    static void* operator new(size_t, void* where) { return where; }
    explicit CImageWidget(ComponentCreateDesc* desc);
    ~CImageWidget();                                            // 0x7100C42850
    void Delete();                                              // 0x7101007374, the deleting destructor
    u32 GetType() const;                                        // 0x7101007CF8
    u32 GetClassType() const;                                   // 0x7101007D04
    void Activate(StateContext* ctx);                           // 0x71002B6310, vtable slot 4
    void OnLinksResolved(StateContext* ctx);                    // 0x71010074D4, vtable slot 5
    void HandleMessage(StateContext* ctx, Message* msg);        // 0x710081A468, vtable slot 6
    void OnStateChange(StateContext* ctx, Message* msg);        // 0x7101007608, vtable slot 7
    bool InitState(StateContext* ctx);                          // 0x7100B419E8, vtable slot 10
    void Load(LoadRequest* request);                            // 0x71010073E0, vtable slot 11
    void RegisterTickers();                                     // 0x71010077D4, vtable slot 12

    void TickInput(StateContext* ctx, f32 dt);                  // 0x71010070A4
    void Tick(StateContext* ctx, f32 dt);                       // 0x71010071DC
    void TickAnimation(StateContext* ctx, f32 dt);              // 0x710014B830
    // follows the linked entities, hides the image when the player is too far away
    void TickPlacement(StateContext* ctx, f32 dt);              // 0x7100082DF8

    // starts the renderer with this component's calls and settings
    void AttachRenderer(StateContext* ctx, bool active);        // 0x7100B41C50
    // tells the renderer in which volume of the scene the image is; what the volumes are for is not known
    void UpdateVolume(StateContext* ctx);                       // 0x71002B6508

    u8 _38[8];
    Ticker mInputTicker;              // 0x040, TickInput
    Ticker mTicker;                   // 0x080, Tick
    Ticker mAnimationTicker;          // 0x0C0, TickAnimation, only for models with animations and c87c4554
    Ticker mPlacementTicker;          // 0x100, TickPlacement
    OwnedRenderer mImage;             // 0x140
    RendererCalls mCalls;             // 0x150
    RendererTickList mTicks;          // 0x1B0, called by Tick after mCalls.mTick
    ComponentUnique mModelEvents;     // 0x1C0, the subscription to the animations of a model
    ComponentUnique mSpriteEvents;    // 0x1C8, the same of a sprite
    MaterialEntities mMaterials;      // 0x1D0, room for TickPlacement
    u8 mHasPositionLink : 1;          // 0x1E0
    u8 mHasMaterialLink : 1;
    u8 mAlwaysPlaced : 1;             // TickPlacement runs also with mOnlyNearPlayer
    u8 : 5;
    u8 _1E1;
    u16 mProximitySlot;               // 0x1E2, in the ProximityGroup, for mOnlyNearPlayer
    u8 _1E4[0x200 - 0x1E4];

private:
    [[gnu::always_inline]] OwnedRenderer MakeRenderer() const;
    [[gnu::always_inline]] void AttachRendererInline(StateContext* ctx, bool active);
    [[gnu::always_inline]] void StartAnimationTicker(bool active);
    [[gnu::always_inline]] void CallOnStateChange(StateContext* ctx, Message* msg);
    [[gnu::always_inline]] void UpdateInputTicker();
    [[gnu::always_inline]] f32 GetTimeStep(StateContext* ctx, f32 dt) const;
    [[gnu::always_inline]] void ApplyColor();
    [[gnu::always_inline]] const TSharedPtr<ImageScene>* GetDrawTarget(StateContext* ctx) const;
    void SetPartVisible(u32 index, bool visible);  // 0x710081AC84
    void SetPartVisibleIfActive(u32 index, bool visible);  // 0x7101007788
    void SelectImage(u32 index);  // 0x710081AD64
    void StepImage(s32 step);  // 0x710081AFC0
    void Handle_3c604699(StateContext* ctx, MessageValue* value);  // 0x710081ABA0
    void SetModelSwitch(StateContext* ctx, bool on);  // 0x710081B018, not known
    // events of the renderer's animations
    void OnModelEvent(StateContext* ctx, const void* event) __asm__("_Z10InitC42A5CP9ObjC42A5CmPh");  // 0x7100C42A5C
    void OnSpriteEvent(StateContext* ctx, const void* event) __asm__("Fn_7100669A1C");               // 0x7100669A1C
    void Play(MessageValue* value);  // 0x710081B09C
    void Play_79892c8f(MessageValue* value);  // 0x710081B0EC
    void Play_1b950c93(MessageValue* value);  // 0x710081B13C
    void StopAnimation(StateContext* ctx, Message* msg);  // 0x710081B190
};
OFFSET_ASSERT(CImageWidget, mPlacementTicker, 0x100);
OFFSET_ASSERT(CImageWidget, mCalls, 0x150);
OFFSET_ASSERT(CImageWidget, mModelEvents, 0x1C0);
OFFSET_ASSERT(CImageWidget, mProximitySlot, 0x1E2);
SIZE_ASSERT(CImageWidget, 0x200);
