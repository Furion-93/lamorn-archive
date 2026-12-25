# SlotVoiceData::Update (0x71000B1E54): Analyse fuer die Fortsetzung (Notizen, englisch)

Files: scratchpad/update.c (Ghidra), update.s (disasm). Code goes to src/audio/SlotVoiceUpdate.cpp.

## Start (pseudo lines 1-260)
- if (mFlags & 2) return; engine = gAudioEngine; if (!engine) return;
- if (mValue != 0 && mTime(0xC4) >= mValue && mState != 3) Stop();
- rate = mSampleRate (0x24)
- state 3 (release): t = 0xCC; env = mPointsB.Evaluate(t); if (mUnk2C < t) Finish() [state=4; if sound!=-1 {engine->ReleaseSound(mSound); mSound=-1; counter[1]-- if >0}; unk20=0; mFlags&=~1] else 0xCC = t+dt
- state 1 (attack): t = 0xC8; env = mPointsA.Evaluate(t); if (mUnk28 <= t) state=2 else 0xC8 = t+dt
- else env = 1
- CurvePoints::Evaluate(x): n<2 → 0; x >= items[n-1].x → items[n-1].y; x <= items[0].x → items[0].y;
  else first i with x < items[i].x: y0 + (x-x0)*FastRecip(x1-x0)*(y1-y0) (FastRecip = frecpe+2 frecps,
  see SoundUpdate.cpp)
- Sound* s = FindSound(mSound); if (!s) { audible=false; s=null; goto END (LAB_71000b521c) }
- mFlags &= ~4; slot = mSlot
- listenerOk: if (gAudioListenerReady==1) { id = slot->mHasListener ? slot->mListener.mId : kDefault(0x71013CB294);
  hidden = (id != 0x1344B4AA && gAudioListener.mId != id) || gUnk50DDC } else hidden = true  (bVar12)

## VoiceMix local struct (base = local_2e0, passed as &local_2e0)
+0x00 f32 = 0; +0x04 = item->0xAC; +0x08 = item->0xB0; +0x0C,+0x10 f32 = 0; +0x14 = slot->0x78;
+0x18 = MinPositive(MinPositive(item->0xA8, slot->0xA0), engine->0x10) (neg = unset)
+0x1C = 0; +0x20 = slot->0x88 * item->0xB4; +0x24 = item->0xBC >= 0 ? item->0xBC : slot->0x8C
+0x28 f32 volume (init 1), +0x2C pitch (init 1); +0x30 = 1.0; +0x34 u8 = (slot->mFlags(0x5A) & 0xC) != 0
+0x38 SlotSmallVector<VoiceFilter{MixerFilter f; s32 mSource}, 16> (heap fns: Reserve 0x7100DD5374,
  PushHeap 0x7100B46798, PushDefaultHeap 0x7100DD5418, vector Reserve 0x7100DD5334(&vec,cap),
  Emplace 0x7100DD51F4(&vec, const MixerFilter*, const s32* source))
+0x1A0 SlotSmallVector<f32, 8> (heap resize w/ fill 0x710005F33C(1.0f, &heap, n), alloc via _ZnamPKcPv)
- volume = env * curve0(mTime, cache0) * mVolume(0xB4) * slot->0x60 * slot->0x98 * table[slot->0x56 <4]
  (0x7101826964 stride 12: a*c (offs 0 and 8)), curve = item->mCurves[0] (Evaluate inline)
- pitch: c1 = curves[1].Evaluate; v = clamp(c1 + slot->0x64, -1, 1); cents = mPitch(0xBC) + item->0x8C * v;
  ratio = |cents| < 0.01 ? 1 : exp2f(cents/1200); pitch = ratio * slot->0x68
- if (slot->0x398 > 0) channel gains: n = channels byte (0x1B); f32 vec resize to n (>8 heap), fill
  [i] = i < slot->0x398 ? slot->0x3A0[i] : 1.0
- then two default VoiceFilter pushes (type -1 / 0xFFFFFFFF, zeros) to the filter vector (size 2)
- doppler (if !hidden && item->mFlags(0x48) & 8 && slot->mFlags58 & 1): f = item->0xB8 * g_0x7101826994;
  if f<=0 → 1 else { a = clamp(slot->0x364, -m, m) [m = g_0x710182699C]; if |c - a| < 1e-5 → 15 (c=gSpeedOfSound 0x7101826998)
  else { b = clamp(slot->0x368,-m,m); (c + b)/(c - a) - 1 } ; f = f*that + 1 }; pitch *= f
- mixer channel = channels->Find(slot->mChannel) (lVar41)
- occlusion (slot->0x378 > 0): rate from item cache (+0xC) or 48000; f = BlendFilter(occ, engine+0x18, rate);
  if (f.type < 11) AddFilter(f, source 1); volume *= occ * (engine->0x14 - 1) + 1
- slot filter 0x1E0 (MixerFilter) if type<11 add (src 0) else item filter: {item->0x1E0 type, freq =
  item->curves[5](0x1B0).mCount ? curve5.Evaluate(mTime, cache5) : item->0x1E4, item->0x1E8 (q,gain)} add if type<11
- slot filter 0x1F0 if type<11 add else item->0x1F0 add (if type<11)
- AddFilter(f, src): for e in vec: r = MergeFilter(&e, &f) (0x7100181040): 2 → done; 1 → e.mSource = src, done;
  else grow + Emplace(f, src)
- mixer channel (if found): add all its filters (src 0); pitch *= ch->mPitch; vol *= (ch->mValid&0x10) ? 0 :
  (|ch+0x24 + ch->mVolume| < 0.05 ? 1 : powf(10, x*0.05)) * ch+0x98; M+0x00 += (duck ? -96 : ch+0x28);
  M+0x04 += duck ? -96 : ch+0x2C; M+0x08 += duck ? -96 : ch+0x30; g = ch+0x40 >= 0 ? 1 : (> -95 ? pow : 0);
  M+0x14 = max(M+0x14, g); M+0x18 = MinPositive(M+0x18, ch+0x44)
- sound states (slot->0x250 bits, gAudioUnk50DF0): see pseudo 1100+. 12 params; state modulators at
  state+0x78 count / +0x80 data (0x58 each: u8 type, u8 input (slot+0x348+4*input if <16), SoundCurve at +8,
  CurveCache at +0x38); types 8..10 set, others multiply, 11 sets found flag.
  state filter A at +0xE8 with amount param[2]; B at +0xF8 with param[3] -> inline merge (src 0)
- per state (cont.): default filter {state+0xA8 type (skip if 0xFFFFFFFF), freq=p[8] (needs >= 20), q=p[9],
  gain=p[10]}: if level>eps && !IsFlat (0x7100DCC070) && IsValid(f, rate) (0x7100DCC0B4):
  f = BlendFilter(level * state+0x188, &f, rate); if type<11 AddInline(f)
  params p[0..11] init: p[0..7]=level, p[8..10]=0, p[11]=found11 ? .. : 0
  state filter A (+0xE8) amount p[6], B (+0xF8) amount p[7]: amount>=1 or type>10 -> as is (if <11);
  type 1/8: freq = nyq + a*(freq-nyq) (nyq = rate*0.49, a<=0 -> nyq); 2: 100 + a*(freq-100);
  3: q = 0.01 + a*(q-0.01); 4: q = 12 + a*(q-12); 5,6,7,10: gain *= a; 9 as is
  item->mFlags(0x48): 0x40 -> minGain = min(minGain, max(0, p[0]*(s+0xCC - 1) + 1)) (minGain init 1,
  volume *= minGain after the loop); 0x10 -> M+0 += Db(p[1], s+0xD0), M+4 += Db(p[2], s+0xD4),
  M+8 += Db(p[3], s+0xD8); Db(a, db): a<=0||db==0 -> 0; a>=1 -> db; g = |db|>=0.05 ? pow(10,db/20)-1 : 0;
  x = a*g+1; x <= kSilence(static guarded 0x7101851380 = 1.5848926e-05) ? -96 : k(static 0x7101851390
  = 8.685889) * logf(x)
  M+0x1C = max(M+0x1C, p[11]); M+0x20 *= p[4]*(s+0xDC - 1)+1; |p[5]*s+0xE0| >= 1e-5 -> cents =
  p[5]*s+0xE0*item->0x8C; pitch *= |cents|>=0.01 ? exp2f(cents/1200) : 1
  after loop: clamp M+0,+4,+8 to [-96, 96]
- channels: ApplyMixerRules(&channels->mRuleCount, slot->mChannel, &M) (0x7100DD5A40); listener position:
  slot->mFlags58 & 1 ? slot+0xDC/0xEC/0xFC (transform column 3) : (visible ? gAudioListener+0x14 (12
  floats, identity 0x71013C0168 when not finite) column 3) ; pos {x,y,z,u8 1}; routes =
  Route(gUnk33070 (0x7101833070), channel, &pos, &M, &channels->mBaseFilters, &out) (0x71002D76C0);
  out {s32 n; {s32 id; f32 dbA; f32 dbB; u8 flag}[4]} -> Sound+0xDC sends (4 x 0x10: id, gainA=pow,
  gainB=pow, flag; update when changed by >= 3.0517578e-05); rest reset to {-1, 0, 1.0, 0}
- 3D (if (listener id matches && gUnk50DD8&1) || slot->mFlags & 0x40 || engine->0xC & 1):
  if !(slot->mFlags57&1): M+0xC = 0x7100B89BB4(mTime, slot, &item->mCurves[2], &mCaches[2]),
  M+0x10 = 0x7100B89CC4(mTime, slot, &item->mCurves[3], &mCaches[3]); listener mtx = gAudioListener+0x44
  (0x710183301C, 12 floats) or identity; if !routes: voice->0x168 = 0
  item->mFlags & 4: (positioned) slot flags58&1 ? manual pan (lines 2265-2620 of update.c: speaker kinds
  from mFormat u16 bits -> u8 list local_f8, kind 8 = 5.0 panner with 1/sqrt(5) ... ) : (flags58&2 ?
  0x710025BA20(&mFormat, slot->0x5C, mtx, slot+0xD0, &voice->0xD4) : 0x710025A480(&mFormat, slot->0x5C,
  &M+0xC, mtx, &voice->0xD4)); voice->0x168 mix = copy of 0xD4 when routes
  else: !(slot->mFlags57&1) ? (mono & !(fmt&8) ? equal power pan into 0xD8..0xEC : 0x7100DCD370(&mFormat,
  &M+0xC, &voice->0xD4)) + (routes ? 0x710025A480(..., &voice->0x168)) : 0x7100DCD2E0(&mFormat, &0xD4)
  every mix entry (6 floats) *= slot+0x3A8 (0,1), 0x3AC (2,3), 0x3B0 (4), 0x3B4 (5)
- slot->mFlags58 & 4: range = slot->0x380; item->mFlags & 0x80 ? curve4(0x180) at (range-x0)/(xN-x0)
  of mPoints, cache4 : mPoints.Evaluate(range); smoothing into voice+0xD0 (-1 = unset): if |v-old|>0.25:
  v = old + (1 - powf(0.01, dt*4))*(v-old), mFlags |= 4; voice+0xD0 = v; else v = 1
- M+0x30 = clamp(v * volume, 0, 1); 0x7100DCCBA0(slot->mGainOut(0x374), v, sound, engine, &voice->0xD4);
  0x7100DCC380(v, sound, engine, &voice->0x168); 0x710012A6F0(sound, engine, &M+0x28);
  0x7100DCCE68(sound, engine); mSampleRate = (s32)min(max(0, pitch * sound->unkBC), 768000);
  rate = min(old rate, new); sound->mFlags &= ~2; free both vector heaps
- END (LAB_71000b521c): if mState == 0: mDelay(0xB8) -= dt; return unless (audible && delay <= 0);
  start: if (mUnk28 <= 0) state 2 else { sound+0x11C/0x124 = 0; zero every voice slot level (+0xC) with
  flag 0x10 and nn::audio::SetVoiceVolume(voiceType, 0); state 1; 0xC8 = 0 }; sound->mFlags &= ~0x800 and
  update the pause bit of its voice slots (like Sound::SetPaused)
- then if (dt > 0 && state != 0) { mTime += dt; if (audible && !(sound->mFlags & 0x10)) { if (unk20 < 1)
  mFlags &= ~1; unk20 -= (s32)(rate * dt) } }
