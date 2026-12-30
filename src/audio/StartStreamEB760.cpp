// Starts an audio stream for an asset of type 'CAUD' (as StartPositionalStreamEB320.cpp) without a
// position: identity transform, the two values in the parameter block's slots 0x28 and 0x34, flags
// 0x100 and mode 2. An empty id gives the invalid stream id. Names are guesses.
#include "audio/AudioSlot.h"
#include "audio/PositionalStream.h"
#include "res/AssetRequest.h"
#include "util/Heap.h"
#include "util/PlacementNew.h"
#include "world/Entity.h"
#include "world/Room.h"

extern const f32 kIdentityMatrix[12] __asm__("g_71013C0168");  // 0x71013C0168

AudioStreamId StartStream(Entity* entity, const AssetGuid* sound, f32 level, f32 value)
    __asm__("Fn_71000EB760");

// 0x71000EB760
AudioStreamId StartStream(Entity* entity, const AssetGuid* sound, f32 level, f32 value) {
    if (sound->mData[0] == 0 && sound->mData[1] == 0) {
        AudioStreamId r;
        r.mId = AudioSlot::kNoSlot;
        return r;
    }
    Room* room = entity->mRoom;
    union SourceSlot {
        LoadedAsset s;
        SourceSlot() {}
        ~SourceSlot() { s.mRef.~AssetRef(); }
    } slot;
    LoadedAsset& source = slot.s;
    {
        AssetLoader* loader = gAssetLoader;
        AssetRequest request;
        request.mKind = 'CAUD';
        request.mAsset = *sound;
        request.mSceneKey = (const AssetGuid&)room->mAsset;
        request.mUnk28 = 0;
        AssetRef ref = loader->Load(request);
        new (&source.mRef) AssetRef(ref);
        source.mData = GetAssetData(&source.mRef);
    }
    AudioStreamParams p;
    p.mHasSeed = 0;
    p.mFlags = AudioSlot::kForListeners;
    p.mUnk16 = 0xFF00;
    p.mStartOffset = -1.0f;
    p.mFlags1C = AudioSlot::kUsesSends;
    p.mOutputMode = 0;
    p.mAudible = 0;
    p.mTracks = 0;
    p.mPitchScale = 1.0f;
    p.mPitch = 0.0f;
    p.mDepth = 0.0f;
    p.unk3C = 1.0f;
    p.mRange = -1.0f;
    p.mFront = 0.0f;
    p.mSpreadScale = 1.0f;
    p.mSpread = -1.0f;
    p.mRadius = 0.0f;
    p.mMinDistance = -1.0f;
    p.mMaxDistance = -1.0f;
    p.mConeAngle = -1.0f;
    __builtin_memcpy(p.mTransform, kIdentityMatrix, sizeof(p.mTransform));
    p.mSpeakerGains[0] = 1.0f;
    p.mSpeakerGains[1] = 1.0f;
    p.mSpeakerGains[2] = 1.0f;
    p.mSpeakerGains[3] = 1.0f;
    p.mUnkA0 = 0;
    p.mBuffer = nullptr;
    p.mVolumeScale = level;
    p.mPan = value;
    p.mEmitterKey = entity->mHandle;
    p.mKey = (const AssetGuid&)room->mAsset;
    AudioStreamId r = StartAudioStream(&source, &p);
    // ~AudioStreamParams
    if (p.mBuffer)  // cold
        HeapFree(p.mBuffer);  // cold
    return r;
}
