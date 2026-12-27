#pragma once
// The map of the pause menu, component MapModelViewer (type 0x4A284A1D): shows either the model of one map with its
// rooms (kAreaMap) or the overworld with all maps (kWorldMap). The name of the component and the settings marked
// "property" are the original's (tools/assets/known); all other names are guesses.
#include "game/EntityWorld.h"
#include "math/Transform.h"
#include "ui/Component.h"

namespace map {

struct Guid {
    u64 mLow, mHigh;
};
typedef Guid PackedGuid __attribute__((aligned(4)));

struct Vec3 {
    f32 x, y, z;
};
struct Box {
    Vec3 mMin, mMax;
};
struct Quat {
    f32 w, x, y, z;
};
struct PlaceOnMap {
    Vec3 mPos;
    bool mIsSet;
};

// a string whose buffer is shared
struct NameBuffer {
    u64 mCapacity;
    s32 mRefs;
};
struct Name {
    char* mData;
    NameBuffer* mBuffer;
    u64 mLength;
};

struct Bits {
    u32 mCount;
    u8 _04[4];
    s32 mWordCount;  // 0x08
    s32 mCapacity;   // 0x0C
    u32* mWords;     // 0x10
};

enum ViewMode : u32 { kAreaMap = 0, kWorldMap = 1 };
enum LoadState : u32 { kStart, kFindMap, kRequestAssets, kWaitForAssets, kLoaded };

struct Settings {
    u8 _000[8];
    u8 mPlayerIcon[0x10];    // 0x008 property, a reference to a model, like the next two
    u8 mCompass[0x10];       // 0x018 property
    u8 mCompassShell[0x10];  // 0x028 property
    u8 _038[0x58 - 0x38];
    Vec3 mBoxPadding;              // 0x058, around the box of the rooms the cursor stays in
    PackedGuid mOverworldRoom;     // 0x064 property
    PackedGuid mAlternateMapRoom;  // 0x074 property
    u8 _084[0xB8 - 0x84];
    u8 mOverworldMapTexture[0x1E8];  // 0x0B8 property, a reference
    Vec3 mNeighbourDistance;         // 0x2A0, rooms farther from the player's are left out of the picture
    u8 _2AC[0x2D0 - 0x2AC];
    Name mUnknownOverworldName;     // 0x2D0, shown until mOverworldNameVariable is set
    u8 mFloorPatternTexture[0x50];  // 0x2E8 property, a reference
    u32 mOverworldNameVariable;     // 0x338 property, a game variable
    u8 _33C[0x34C - 0x33C];
    f32 mAreaIconScale;   // 0x34C
    f32 mWorldIconScale;  // 0x350
    u8 _354[0x37C - 0x354];
    f32 mMaxAutoFrameDistance;   // 0x37C
    f32 mAutoFrameDistanceRate;  // 0x380 property, per second
    f32 mAutoFrameSizeFactor;    // 0x384 property
    u8 _388[4];
    f32 mPitchDegrees;  // 0x38C
    u8 _390[0x3A0 - 0x390];
    f32 mAreaMinDistance;  // 0x3A0, how near the camera gets; the icons then have mAreaIconScale
    u8 _3A4[0x3C4 - 0x3A4];
    f32 mZoomMinDistance;  // 0x3C4 property, the same for the overworld
};
OFFSET_ASSERT(Settings, mAlternateMapRoom, 0x74);
OFFSET_ASSERT(Settings, mOverworldMapTexture, 0xB8);
OFFSET_ASSERT(Settings, mFloorPatternTexture, 0x2E8);
OFFSET_ASSERT(Settings, mAreaIconScale, 0x34C);
OFFSET_ASSERT(Settings, mZoomMinDistance, 0x3C4);

// an asset that is loaded in the background
struct Asset {
    u8* mEntry;      // 0x00
    bool mIsBound;   // 0x08
    void* mData;     // 0x10, once it is there
    bool mIsWanted;  // 0x18
};

struct Mesh {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual s32 GetTriangleCount();  // +0x20
    u8 _08[0x28];
    const f32* mBox;  // 0x30
};
struct MeshRef {
    Mesh* mMesh;
    RefCounted* mOwner;
};

struct RoomModel {
    Guid mRoom;  // 0x00
    u8 _10[0x18];
    s32 mPartBit;       // 0x28, its bit in ShownParts
    s32 mOtherPartBit;  // 0x2C
    u8 _30[4];
    u32 mLevels;  // 0x34, a bit for each level it belongs to
    u8 _38[0x10];
    MeshRef mMesh;       // 0x48
    MeshRef mOtherMesh;  // 0x58, used when the record of the map says so (after a change of the room?)
};
static_assert(sizeof(RoomModel) == 0x68);

struct MapScene {
    u8 _00[0x18];
    s32 mRoomCount;      // 0x18
    Guid* mRooms;        // 0x20
    s32 mModelCount;     // 0x28
    RoomModel* mModels;  // 0x30, in the order of mRooms
};

struct ShownParts {
    u8 _000[0x3E8];
    Bits mShown;  // 0x3E8
    u8 _400[0x430 - 0x400];
    s32 mCount430;  // 0x430
    u8 _434[0xC];
    u32* mNotPickable;  // 0x440, parts that the cursor passes through
};

struct Icon {
    ViewMode mViewMode;  // 0x00, the one it is shown in
    u8 _04[0x10];
    f32 mScale;      // 0x14
    bool mIsActive;  // 0x18
    u8 _19[0x90 - 0x19];
};
static_assert(sizeof(Icon) == 0x90);

// how the map is looked at
struct Pose {
    Quat mRotation;   // 0x00
    f32 mDistance;    // 0x10
    f32 mFovDegrees;  // 0x14
    Vec3 mTarget;     // 0x18, what is in the middle of the picture: the cursor
};

struct MapCamera {
    Pose mArea;            // 0x000
    Pose mWorld;           // 0x024
    bool mHasWorldTarget;  // 0x048
    u8 _049[0x2F4 - 0x49];
    u32 mIsInTransition;  // 0x2F4
    u8 _2F8[0x328 - 0x2F8];
    u32 mCursorRoomState;  // 0x328, see UpdateMapModelViewer
    u8 _32C[0x334 - 0x32C];
    f32 mCountdown;  // 0x334
    u8 _338[0x344 - 0x338];
    u32 mLevelCount;  // 0x344 (?)
    u8 _348[0x350 - 0x348];
    s32 mLevel;           // 0x350, the level that is shown; -1 or kAllLevels: all
    s32 mLevelIndex;      // 0x354
    s32 mNextLevelIndex;  // 0x358
    u8 _35C[4];
    bool mUnk360;  // 0x360
    u8 _361[2];
    bool mEntryFlag;      // 0x363, as last reported
    bool mHasSelection;   // 0x364
    bool mCanEnter;       // 0x365
    bool mTitleChanged;   // 0x366
    bool mLevelChanged;   // 0x367
    bool mSnapsDistance;  // 0x368, go to the wanted distance at once
    u8 _369;
    bool mKeepsCursor;  // 0x36A
};
OFFSET_ASSERT(MapCamera, mIsInTransition, 0x2F4);
OFFSET_ASSERT(MapCamera, mKeepsCursor, 0x36A);
static constexpr s32 kAllLevels = 0x20;

// a map or a room as the game knows it
struct MapEntry {
    Guid mId;    // 0x000
    Name mName;  // 0x010
    u8 _028[4];
    s32 mKind;  // 0x02C, kMap or something inside of one
    u8 _030[4];
    PackedGuid mScene;  // 0x034
    Matrix34 mMatrix;   // 0x044, the place on the overworld
    u8 _074[0xA0 - 0x74];
    Guid mParent;  // 0x0A0
    u8 _0B0[0x258 - 0xB0];
};
static_assert(sizeof(MapEntry) == 0x258);
static constexpr s32 kMap = 1;

struct MapEntryList {
    s32 mCount;
    MapEntry* mEntries;
};

struct CurrentRoom {
    u8 _00[0x10];
    Matrix34 mMatrix;     // 0x10
    Guid mId;             // 0x40
    s32 mNeighbourCount;  // 0x50
    Guid* mNeighbours;    // 0x58
};

struct PlayerPlace {
    Matrix34 mMatrix;  // 0x000
    u8 _030[0x1A0 - 0x30];
    CurrentRoom* mRoom;  // 0x1A0
    u8 _1A8[0x2D8 - 0x1A8];
    u8 mTitleListeners[8];  // 0x2D8
};
OFFSET_ASSERT(PlayerPlace, mTitleListeners, 0x2D8);

struct SortedKey {
    u32 mName;
    u8 _04[0x10];
};
struct VariableValue {
    f32 mValue;
    u8 _04[0x14];
};
struct GameVariables {
    u8 _00[0x48];
    s32 mCount;        // 0x48
    SortedKey* mKeys;  // 0x50, sorted
    u8 _58[8];
    VariableValue* mValues;  // 0x60
};

struct ByteList {
    s32 mCount;
    u8* mData;
};

// what the player knows of a map
struct MapRecord {
    u8 _00[0x10];
    ByteList mFlags10;  // 0x10
    u8 _20[0x18];
    ByteList mFlags38;  // 0x38
    u8 _48[8];
    u8 mRoomFlags[0x78];  // 0x50, by room
    bool mUnkC8;          // 0xC8
    u8 _C9[0xF8 - 0xC9];
};
static_assert(sizeof(MapRecord) == 0xF8);

struct Marker {
    u8 _00[0x30];
    Guid mRoom;  // 0x30
    u8 _40[0x40];
    bool mHasPlace;  // 0x80
    Vec3 mPlace;     // 0x84, on the overworld
    u8 _90[8];
};
static_assert(sizeof(Marker) == 0x98);
struct MarkerTable {
    s32 mCount;
    SortedKey* mKeys;  // 0x08, sorted
    u8 _10[8];
    Marker* mMarkers;  // 0x18
};

struct MapProgress {
    u8 _000[0x188];
    s32 mMapCount;  // 0x188
    Guid* mMaps;    // 0x190
    u8 _198[8];
    MapRecord* mRecords;  // 0x1A0, in the order of mMaps
    u8 _1A8[0xA200 - 0x1A8];
    MarkerTable mMarkers;  // 0xA200
};
OFFSET_ASSERT(MapProgress, mMarkers, 0xA200);

// at 0x7F5D0 of the game's tables
struct MapTables {
    PlayerPlace* mPlayer;    // 0x0000
    MapEntryList* mEntries;  // 0x0008
    u8 _0010[0x10];
    GameVariables* mVariables;  // 0x0020
    u8 _0028[0x2650 - 0x28];
    MapProgress* mProgress;  // 0x2650
};

// a CIntCounterComponent
static constexpr u32 kCounterClass = 0xA7DB53C1;
struct Counter {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C
    u8 _1D[0x50 - 0x1D];
    u32 mValue;         // 0x50
    u32 mInitialValue;  // 0x54
};

// a CBoolSwitchComponent
static constexpr u32 kSwitchClass = 0x05DD288E;
struct Listener;
struct Switch {
    u8 _00[0x30];
    u8* mSettings;         // 0x30, +0xA: it reports its changes
    bool mIsOn;            // 0x38
    bool mIsChanging;      // 0x39
    Listener* mListeners;  // 0x40
};

struct MapModelViewer {
    u8 _0000[0x10];
    ComponentDef* mDef;  // 0x0010
    u32 mId;             // 0x0018
    u8 _001C[4];
    EntityInfo* mEntity;  // 0x0020
    u8 _0028[8];
    Settings* mSettings;  // 0x0030
    u8 _0038[0xC0 - 0x38];
    ShownParts* mParts;    // 0x00C0
    u8 mSceneAsset[0x10];  // 0x00C8
    MapScene* mScene;      // 0x00D8
    bool mHasScene;        // 0x00E0
    u8 _00E1[0x180 - 0xE1];
    Asset mPlayerIcon;    // 0x0180
    Asset mCompass;       // 0x01A0
    Asset mCompassShell;  // 0x01C0
    u8 _01E0[0x1F8 - 0x1E0];
    Asset mOverworldMapTexture;  // 0x01F8
    Asset mFloorPatternTexture;  // 0x0218
    u8 _0238[0x268 - 0x238];
    s32 mIconCount;  // 0x0268
    u8 _026C[4];
    Icon mIcons[192];  // 0x0270, the size is a guess
    u8 _6E70[0x30];
    u32 mLevelCounter;          // 0x6EA0, handles of components
    u32 mLevelCountCounter;     // 0x6EA4 (?)
    u32 mNoMarkerSwitch;        // 0x6EA8, on when the room under the cursor has no marker
    Vec3 mCursorAreaCenter;     // 0x6EAC, a cylinder around the shown rooms
    Vec3 mCursorAreaAxis;       // 0x6EB8
    f32 mCursorAreaHalfHeight;  // 0x6EC4
    f32 mCursorAreaRadius;      // 0x6EC8
    u8 _6ECC[4];
    Bits mCursorAreaParts;  // 0x6ED0, the parts it was made for
    u8 _6EE8[8];
    u8 mKnownRooms[0x38];  // 0x6EF0
    Guid mShownMap;        // 0x6F28
    Guid mPlayerRoom;      // 0x6F38
    Guid mPlayerMap;       // 0x6F48
    Guid mCursorRoom;      // 0x6F58
    Guid mSelectedItem;    // 0x6F68
    Guid mRequestedMap;    // 0x6F78, to be shown next
    Guid mTitleMap;        // 0x6F88, whose name is the title; else that of the shown one
    LoadState mLoadState;  // 0x6F98
    u32 mViewState;        // 0x6F9C, see UpdateMapModelViewer
    u8 _6FA0[4];
    ViewMode mViewMode;  // 0x6FA4
    u8 _6FA8[0x6FB8 - 0x6FA8];
    MapCamera mCamera;  // 0x6FB8
};
OFFSET_ASSERT(MapModelViewer, mOverworldMapTexture, 0x1F8);
OFFSET_ASSERT(MapModelViewer, mLevelCounter, 0x6EA0);
OFFSET_ASSERT(MapModelViewer, mCursorAreaParts, 0x6ED0);
OFFSET_ASSERT(MapModelViewer, mShownMap, 0x6F28);
OFFSET_ASSERT(MapModelViewer, mCamera, 0x6FB8);

}  // namespace map
