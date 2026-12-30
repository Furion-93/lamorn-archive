// Starts an audio stream for an asset of type 'CAUD' at a position: the asset is requested from the
// loader (0x7101874E00) for the id and the entity's room, the stream gets a translation transform and
// the length of the entity's scale. Names are guesses.
#include "audio/AudioSlot.h"
#include "audio/PositionalStream.h"
#include "res/AssetRequest.h"
#include "util/FastMath.h"
#include "util/Heap.h"
#include "util/PlacementNew.h"
#include "world/Entity.h"
#include "world/EntityPlace.h"
#include "world/Room.h"

AudioStreamId StartPositionalStream(Entity* entity, const f32* pos, const AssetGuid* sound, f32 level)
    __asm__("Fn_71000EB320");

// 0x71000EB320
AudioStreamId StartPositionalStream(Entity* entity, const f32* pos, const AssetGuid* sound, f32 level) {
    if (sound->mData[0] == 0 && sound->mData[1] == 0) {
        AudioStreamId r;  // cold
        r.mId = AudioSlot::kNoSlot;  // cold
        return r;  // cold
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
    p.mFlags = AudioSlot::kPositioned | AudioSlot::kOriented | AudioSlot::kRanged | AudioSlot::kForListeners;
    p.mUnk16 = 0xFF00;
    p.mStartOffset = -1.0f;
    p.mFlags1C = AudioSlot::kSpatial | AudioSlot::kUsesSends;
    p.mOutputMode = 0;
    p.mAudible = 0;
    p.mTracks = 0;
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
    p.mVolumeScale = level;
    p.mPitchScale = 1.0f;
    p.mPitch = 0.0f;
    p.mPan = 0.0f;
    p.mTransform[0] = 1.0f;
    p.mTransform[1] = 0.0f;
    p.mTransform[2] = 0.0f;
    p.mTransform[3] = pos[0];
    p.mTransform[4] = 0.0f;
    p.mTransform[5] = 1.0f;
    p.mTransform[6] = 0.0f;
    p.mTransform[7] = pos[1];
    p.mTransform[8] = 0.0f;
    p.mTransform[9] = 0.0f;
    p.mTransform[10] = 1.0f;
    p.mTransform[11] = pos[2];
    p.mSpeakerGains[0] = 1.0f;
    p.mSpeakerGains[1] = 1.0f;
    p.mSpeakerGains[2] = 1.0f;
    p.mSpeakerGains[3] = 1.0f;
    p.mUnkA0 = 0;
    p.mBuffer = nullptr;
    p.mKey = (const AssetGuid&)room->mAsset;
    p.mEmitterKey = entity->mHandle;
    const Vec3& scale = entity->mPlace->mScale;
    p.mRadius = FastSqrt(scale.y * scale.y + scale.x * scale.x + scale.z * scale.z);
    AudioStreamId r = StartAudioStream(&source, &p);
    // ~AudioStreamParams
    if (p.mBuffer)  // cold
        HeapFree(p.mBuffer);  // cold
    return r;
}
