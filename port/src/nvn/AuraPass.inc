// The aura of a boss in the world (nvn::Aura): flames that rise along his outline, hot next to him and dark at their tips, and trail behind him when he
// moves; embers, small lightnings, air that shakes, a bright edge and a gleam on him, his light on the ground and the walls near him, glowing threads
// in the ground under him, and a wave that runs from him over it. What he is, the depth of the world tells: all that is near an
// upright line over the place below him, as wide and high as the game's own box around his model. Part of NvnGl.cpp, inside gl; before the displays, like Mood.
// Without the world's depth, or when he is not in the picture, there is nothing to draw.
PassShader kAura{R"(#version 450
layout(binding = 0) uniform sampler2D before;
layout(binding = 1) uniform sampler2D depths;
// no more than 32 numbers, all that Vulkan promises: the rest comes from them
layout(location = 1) uniform float rx; layout(location = 2) uniform float ry; layout(location = 3) uniform float rz;
layout(location = 4) uniform float ux; layout(location = 5) uniform float uy; layout(location = 6) uniform float uz;
layout(location = 7) uniform float ex; layout(location = 8) uniform float ey; layout(location = 9) uniform float ez;
layout(location = 10) uniform float depthA; layout(location = 11) uniform float depthB; layout(location = 12) uniform float partX;
layout(location = 13) uniform float partY; layout(location = 14) uniform float amount; layout(location = 15) uniform float seconds;
layout(location = 16) uniform float size; layout(location = 17) uniform float wide; layout(location = 18) uniform float high;
layout(location = 19) uniform float trailX; layout(location = 20) uniform float trailY; layout(location = 21) uniform float rage;
layout(location = 22) uniform float turned; layout(location = 23) uniform float strict; layout(location = 24) uniform float wave;
layout(location = 25) uniform float wavy; layout(location = 26) uniform float arcs; layout(location = 27) uniform uint colour;
layout(location = 28) uniform uint tips; layout(location = 29) uniform uint cores; layout(location = 30) uniform float breaks;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
vec3 back, own, tip, core;  // Ready: against the way she looks; the colours
float middleX, middleY, sizeX, sizeY, away;  // his middle in the picture, his height in parts of it, and how far he is
float Hash(vec2 p) { return fract(sin(dot(p, vec2(12.9898, 78.233))) * 43758.5453); }
float Noise(vec2 p) {
    vec2 i = floor(p), f = fract(p);
    f = f * f * (3.0 - 2.0 * f);
    return mix(mix(Hash(i), Hash(i + vec2(1, 0)), f.x), mix(Hash(i + vec2(0, 1)), Hash(i + vec2(1, 1)), f.x), f.y);
}
float Fine(vec2 p) { return Noise(p) * 0.57 + Noise(p * 2.03 + 11.3) * 0.29 + Noise(p * 4.1 + 5.7) * 0.14; }
float Far(vec2 p) {  // meters into the picture, 0: the arm cannon, there is nothing of the world. A wall that touches the eye lies at the very start of the world (0.046875)
    float d = textureLod(depths, p * vec2(partX, partY), 0).r;
    return d < 0.04687 ? 0.0 : d > 0.999999 ? 1e6 : depthB / (depthA + (d - 0.046875) / 0.953125 * 2.0 - 1.0);
}
vec3 Place(vec2 p) {  // from the one where he stands
    vec2 at = p * 2.0 - 1.0;
    return vec3(ex, ey, ez) + (vec3(rx, ry, rz) * at.x + vec3(ux, uy, uz) * at.y - back) * Far(p);
}
vec3 Normal(vec2 p, vec3 w) {  // of what is seen there, towards the eye; from the nearer neighbour of each side
    vec2 e = 1.0 / vec2(textureSize(before, 0));
    vec3 l = w - Place(p - vec2(e.x, 0)), r = Place(p + vec2(e.x, 0)) - w, d = w - Place(p - vec2(0, e.y)), u = Place(p + vec2(0, e.y)) - w;
    vec3 n = cross(dot(l, l) < dot(r, r) ? l : r, dot(d, d) < dot(u, u) ? d : u);
    n /= max(length(n), 1e-9);
    return dot(n, vec3(ex, ey, ez) - w) < 0.0 ? -n : n;
}
float Him(vec2 p) {  // 0..1
    if (p.x < 0.0 || p.y < 0.0 || p.x > 1.0 || p.y > 1.0) return 0.0;
    vec3 w = Place(p);
    return (1.0 - smoothstep(0.85, 1.0, length(w.xz) / wide)) * smoothstep(0.1, 0.2, w.y) * (1.0 - step(high, w.y));
}
vec3 Flame(float t) {  // from the tips over the colour to the hot core: 0..1, further it is only brighter
    return mix(mix(tip * 0.75, own, smoothstep(0.05, 0.5, t)), core, 0.92 * smoothstep(0.55, 1.05, t)) * t;
}
vec3 Turned(vec3 c, bool hers, float over) {  // over: 0..1, near him and where his lightning is: there also what is nearly blue
    float most = max(c.g, c.b), least = min(c.r, min(c.g, c.b)), full = (c.g - c.r) / max(c.g, 1e-4), hue = c.g / max(c.b, 1e-4), seen = smoothstep(0.0005, 0.004, c.g);
    float green = smoothstep(0.12, 0.5, full) * smoothstep(mix(0.65, 0.84, strict) - 0.35 * over, mix(0.9, 0.98, strict) - 0.35 * over, hue) * seen;
    if (hers) green = smoothstep(0.35, 0.12, c.g) < 0.5 ? smoothstep(0.35, 0.75, full) * smoothstep(0.8, 0.95, hue) : 0.0;  // her cannon is dark green metal
    most = max(c.r, most);
    if (strict < 0.5 && !hers)  // what goes over into gold: by far not grey, and still more green than red
        green = max(green * smoothstep(0.35, 0.75, full), smoothstep(0.04, 0.22, full) * smoothstep(0.55, 0.75, (most - least) / max(most, 1e-4)) * smoothstep(1.2, 1.8, hue));
    c = mix(c, vec3(least) * mix(vec3(1.0), core, 0.6) + Flame(most - least) * 1.12, green * turned);
    if (!hers) { float spare = max(c.g - max(c.r, c.b), 0.0) * turned; c.g -= spare, c += Flame(min(spare * 1.5, 1.0)); }  // what is left of it, on its way to gold or to white
    return c;
}
float Arc(vec2 q, float wide) {  // thin lines that zigzag, others each moment; q in his heights, wide too
    float k = floor(seconds * 13.0), luck = Hash(vec2(k, 3.7)), kink = 0.0, size = 0.5;
    vec2 p = q * 1.7 + luck * 57.0;
    for (int i = 0; i < 4; i++, size *= 0.52) kink += (Noise(p * vec2(1.0, 1.0)) - 0.5) * size, p = p * 2.3 + luck * 11.0;
    float off = abs(kink), slope = max(length(vec2(dFdx(kink), dFdy(kink))) * sizeY * float(textureSize(before, 0).y), 0.25);  // per height: how far the line is
    float far = off / slope, least = 0.8 / (sizeY * float(textureSize(before, 0).y));
    float fresh = 1.0 - fract(seconds * 13.0) * 0.6;
    return (smoothstep(max(min(wide, least * 3.0), least), 0.0, far) + 0.22 * exp(-far / (min(wide, least * 4.0) * 5.0))) * fresh * smoothstep(0.45, 0.6, Noise(q * 2.3 - luck * 91.0));  // only parts of them
}
float Embers(vec2 d, float size, float speed) {  // small lights that rise, sway and go out, some of them larger, longer than wide
    vec2 q = vec2(d.x + 0.03 * sin(d.y * 9.0 + seconds * 2.0) + trailX * 0.25 * d.y, d.y - seconds * speed) / size, cell = floor(q);
    float own = Hash(cell), life = fract(seconds * (0.5 + own) + own * 7.0), big = 0.45 + 0.75 * Hash(cell + 5.3) * Hash(cell + 1.9);
    vec2 at = q - cell - 0.2 - 0.6 * vec2(Hash(cell + 3.1), Hash(cell + 7.7));
    return step(0.84 - 0.24 * rage, own) * smoothstep(0.12 * big, 0.0, length(at * vec2(1.35, 0.5))) * sin(life * 3.14159) * (1.0 - 0.6 * life);
}
float Splinters(vec2 d) {  // of the aura that has burst: sharp pieces that turn, quick at first, and go out; three rings of them. Each stays within its part of the ring
    float far = length(d), turn = atan(d.y, d.x) / 6.2831853 + 0.5, sum = 0.0;
    for (int ring = 0; ring < 3; ring++) {
        float count = 11.0 + 5.0 * float(ring), at = turn * count, cell = floor(at);
        vec2 seed = vec2(cell + 1.7, float(ring) * 13.0 + 2.0);
        float luck = Hash(seed), out_ = 0.12 + (0.35 + 1.05 * luck) * (1.0 - exp(-3.2 * breaks)), spin = (Hash(seed + 4.1) - 0.5) * 9.0 * breaks + luck * 6.0;
        vec2 p = vec2((at - cell - 0.35 - 0.3 * Hash(seed + 8.3)) * 6.2831853 / count * far, far - out_);
        p = vec2(cos(spin) * p.x - sin(spin) * p.y, sin(spin) * p.x + cos(spin) * p.y);
        float big = min((0.035 + 0.07 * Hash(seed + 6.7)) * (1.0 - 0.6 * breaks), 1.75 * out_ / count), off = max(abs(p.x) * 2.4 + p.y * 0.8, -p.y * 1.3) / big;  // a long triangle
        sum += (smoothstep(1.0, 0.75, off) * (0.55 + 0.6 * smoothstep(0.55, 0.95, off)) + 0.25 * exp(-max(off - 1.0, 0.0) * 1.6) * smoothstep(0.0, 0.15, min(at - cell, 1.0 - at + cell))) * step(0.25, Hash(seed + 2.9));
    }
    return sum * smoothstep(0.0, 0.03, breaks) * smoothstep(1.0, 0.45, breaks);
}
void Ready() {
    vec3 right = vec3(rx, ry, rz), up = vec3(ux, uy, uz), middle = vec3(ex, ey - high / 2.0, ez);
    vec2 wide_ = vec2(length(right), length(up));
    back = cross(right, up) / (wide_.x * wide_.y), away = dot(middle, back);
    middleX = 0.5 - 0.5 * dot(middle, right) / (wide_.x * wide_.x * away), middleY = 0.5 - 0.5 * dot(middle, up) / (wide_.y * wide_.y * away);
    sizeX = 0.5 * size / (wide_.x * away), sizeY = 0.5 * size / (wide_.y * away);
    own = unpackUnorm4x8(colour).rgb, tip = unpackUnorm4x8(tips).rgb, core = unpackUnorm4x8(cores).rgb;
}
void main() {
    Ready();
    vec4 was = textureLod(before, pos, 0);
    vec2 d = (pos - vec2(middleX, middleY)) / vec2(sizeX, sizeY);  // 1 is his height
    float here = Far(pos), edge = smoothstep(1.7, 1.2, abs(d.x)) * smoothstep(1.7, 1.2, abs(d.y)), body = 0.0;
    vec3 w = Place(pos);
    if (amount > 0.0 && here > 0.0) {
        body = Him(pos);
        // the air over the flames shakes, and where the wave of a blow stands it bends the picture
        float hot = smoothstep(0.9, 0.2, abs(d.x)) * smoothstep(-0.5, 0.1, d.y) * smoothstep(1.5, 0.5, d.y) * (1.0 - body) * amount;
        vec2 shake = (vec2(Noise(d * 9.0 + vec2(0.0, -seconds * 5.0)), Noise(d * 9.0 + vec2(7.0, -seconds * 5.0))) - 0.5) * 0.022 * hot;
        float ring = wavy > 0.0 ? smoothstep(0.35, 0.0, abs(length(d) - wave * 0.32)) * wavy : 0.0;
        shake -= normalize(d + 1e-4) * ring * 0.05;
        vec2 from = pos + shake * vec2(sizeX, sizeY);
        if (dot(shake, shake) > 0.0 && Far(from) > away - wide && Him(from) <= 0.0) was.rgb = textureLod(before, from, 0).rgb;
    }
    color = was;
    vec3 c = pow(was.rgb, vec3(2.2));
    if (turned > 0.0) c = Turned(c, here <= 0.0, amount > 0.0 ? max(smoothstep(0.45, 0.25, abs(d.x)), smoothstep(1.5, 0.8, length(d * vec2(1.2, 0.9)))) : 0.0), color.rgb = pow(c, vec3(1.0 / 2.2));
    if (amount <= 0.0 || here <= 0.0) return;
    vec3 n = here < 1e5 ? Normal(pos, w) : vec3(0.0);
    float beat = 0.9 + 0.1 * sin(seconds * (5.0 + 5.0 * rage)) * (0.5 + 0.5 * rage);
    if (wavy > 0.0 && here < 1e5 && body < 1.0) {  // the wave runs over the ground, bright in front, its light behind it
        float off = length(w.xz) - wave, streak = Fine(vec2(atan(w.z, w.x) * 9.0, wave * 0.7));
        float front = smoothstep(0.55, 0.0, abs(off)) + 0.35 * smoothstep(-5.0 - 3.0 * streak, 0.0, off) * step(off, 0.0) * (0.4 + streak);
        c += Flame(clamp(front, 0.0, 1.2)) * wavy * smoothstep(1.2, 0.2, w.y) * (1.0 - body) * 1.3;
    }
    if (edge <= 0.0 && dot(w.xz, w.xz) > 64.0) { color = vec4(clamp(pow(c, vec3(1.0 / 2.2)), 0.0, 1.0), was.a); return; }
    if (body < 1.0 && here < 1e5) {  // his light on what is near him, as strong as that is bright itself
        vec3 to = vec3(0, high * 0.4, 0) - w;
        float shine = max(dot(n, normalize(to)), 0.0) / (1.0 + 0.3 * dot(to, to)) * amount * beat * (1.0 - body);
        c += (c * 7.0 + 0.012) * own * shine * (1.0 + 0.6 * rage);
        // under him the ground smoulders: glowing threads that run out from him and go out
        float r = length(w.xz), turn = atan(w.z, w.x);
        float thread = Noise(vec2(turn * 5.0 + 1.5 * Noise(vec2(r * 1.6, 3.0)), r * 1.1 - seconds * (1.6 + rage))) * Noise(vec2(turn * 11.0 - r, r * 2.3 - seconds * 2.4));
        c += Flame(smoothstep(0.22, 0.75, thread)) * smoothstep(wide * 1.9, wide * 0.4, r) * smoothstep(0.5, 0.1, abs(w.y)) * amount * (0.7 + 0.6 * rage) * (1.0 - body);
    }
    if (body < 1.0 && here > away - wide && edge > 0.0) {  // what stands before him hides the flames
        // two sheets of noise that rise, the one bent by the other: tongues that part and join
        float quick = 1.0 + 0.5 * rage;
        vec2 bend = vec2(Fine(vec2(d.x * 4.0 + 3.0, d.y * 3.0 - seconds * 1.7 * quick)), Fine(vec2(d.x * 4.0 - 8.0, d.y * 3.0 - seconds * 1.3 * quick))) - 0.5;
        float tongue = Fine(vec2(d.x * 8.0, d.y * 3.4 - seconds * 2.9 * quick) + bend * 2.6);
        float lick = Fine(vec2(d.x * 17.0 + 7.0, d.y * 7.5 - seconds * 4.6 * quick) + bend * 3.4);
        float reach = 0.18 + 1.05 * smoothstep(0.25, 0.8, tongue);
        // up from him: the points below this one, further down the longer the flame, and back along his way; to all sides only a little
        float near = 0.0, rise = 0.0, all = 0.0;
        for (int i = 0; i < 24; i++) {
            float part = (float(i) + 0.5) / 24.0, turn = float(i) * 2.3999632, weigh = 1.0 - 0.75 * part;
            near += Him(pos + vec2(cos(turn), sin(turn)) * sqrt(part) * 0.095 * vec2(sizeX, sizeY)) * (1.0 - 0.7 * part);
            vec2 way = vec2(bend.x * 0.3 * part + cos(turn) * 0.05 * (0.3 + part), -part * 0.55 * reach) - vec2(trailX, trailY) * part * reach;
            rise += Him(pos + way * vec2(sizeX, sizeY)) * weigh, all += weigh;
        }
        near /= 15.6, rise /= all;
        float flame = smoothstep(0.02, 0.7, rise) * (0.3 + 1.1 * smoothstep(0.3, 0.75, lick)), halo = smoothstep(0.0, 0.85, near);
        float heat = clamp(0.8 * flame + 0.6 * halo * (0.5 + 0.9 * lick), 0.0, 1.2), over = min(heat * 1.1, 1.0) * amount * (1.0 - body) * edge;
        c *= 1.0 - 0.7 * over * over;  // also before a bright sky
        c += Flame(heat) * (1.0 + 0.5 * heat) * amount * (1.0 - body) * edge * beat;
        c += own * 0.10 * exp(-dot(d, d) * 5.5) * amount * beat * edge * (1.0 - body);  // the air around him
        float zone = smoothstep(0.0, 0.35, near + rise * 0.7);
        c += mix(own, core, 0.7) * Arc(d, 0.007) * zone * arcs * 3.4 * edge * smoothstep(2.6, 0.9, sizeY) * (1.0 - body);  // small lightnings leap from him
        float around = smoothstep(0.62, 0.15, abs(d.x - trailX * 0.5)) * smoothstep(-0.55, -0.2, d.y) * smoothstep(1.25, 0.3, d.y);
        c += mix(own, core, 0.45) * 3.4 * (Embers(d, 0.10, 0.19) + 0.8 * Embers(d + 4.3, 0.06, 0.3)) * around * amount * (1.0 - body) * smoothstep(1.1, 0.5, sizeY);  // from close by they are blots
    }
    if (body > 0.0) {  // what is dark on him stays dark, his edges glow
        float grey = dot(c, vec3(0.2126, 0.7152, 0.0722)), rim = 1.0 - max(dot(n, normalize(vec3(ex, ey, ez) - w)), 0.0);
        float run = 0.7 + 0.6 * Fine(vec2(d.x * 7.0, d.y * 5.0 - seconds * 1.9));  // the gleam runs up on him
        c = mix(c, own * (0.02 + 1.2 * sqrt(grey) * smoothstep(0.0, 0.05, grey)) + vec3(0.5) * grey * grey, body * amount * 0.35);
        c += mix(own, core, 0.35) * pow(rim, 2.6) * run * body * amount * beat * (0.75 + 0.5 * rage);
        c += mix(own, core, 0.8) * Arc(d + 5.0, 0.005) * body * arcs * 1.8;
    }
    if (breaks > 0.0 && here > away - wide) c += Flame(min(Splinters(d), 1.2)) * 2.2 * edge;
    color = vec4(clamp(pow(c, vec3(1.0 / 2.2)), 0.0, 1.0), was.a);
})"};
void Aura(GpuState& g, const AuraCmd& c) {
    static GLuint program = 0;
    static Before before;
    static bool failed = false;
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (failed || !Ensure() || ScreenSkipped(g)) return;
    const auto& a = c.aura;
    const auto& v = c.view;
    const auto dot = [](const float* p, const float* q) { return p[0] * q[0] + p[1] * q[1] + p[2] * q[2]; };
    const float from[3] = {v.eye[0] - a.place[0], v.eye[1] - a.place[1], v.eye[2] - a.place[2]};
    const float middle[3] = {from[0], from[1] - a.high / 2, from[2]};  // from half his height
    const float ahead = dot(middle, v.back);
    bool flames = a.amount > 0 && ahead >= 0.3f;
    const float x = -dot(middle, v.right) / (dot(v.right, v.right) * ahead), y = -dot(middle, v.up) / (dot(v.up, v.up) * ahead);
    const float sizeX = 0.5f * a.size / (std::sqrt(dot(v.right, v.right)) * ahead), sizeY = 0.5f * a.size / (std::sqrt(dot(v.up, v.up)) * ahead);  // parts of the picture
    if (std::abs(x) > 1 + 3.4f * sizeX || std::abs(y) > 1 + 3.4f * sizeY) flames = false;
    if (!flames && a.turned <= 0) return;
    BindTargets(g);
    const SceneDepth::Seen* const world = WorldDepth(g);
    if (!world || !glf.IsTexture(world->id)) return;
    if (!program && !(program = PassProgram(kAura, "no aura"))) return failed = true, (void)0;
    if (!before.Take(g, "aura", "no picture for the aura")) return;
    glf.ProgramUniform1i(program, 0, 0);
    // his way in the picture, in his height
    const float trail[2] = {dot(a.trail, v.right) / (std::sqrt(dot(v.right, v.right)) * a.size), dot(a.trail, v.up) / (std::sqrt(dot(v.up, v.up)) * a.size)};
    const float values[] = {v.right[0], v.right[1], v.right[2], v.up[0], v.up[1], v.up[2], from[0], from[1], from[2], v.depthA, v.depthB, world->part[0], world->part[1],
                            flames ? a.amount : 0, a.seconds, a.size, a.wide, a.high, trail[0], trail[1], a.rage, a.turned, a.strict, a.wave, flames ? a.wavy : 0, a.arcs};
    int at = 1;
    for (const float value : values) glf.ProgramUniform1f(program, at++, value);
    for (const float* colour : {a.colour, a.tip, a.core}) {
        GLuint packed = 0;
        for (int i = 0; i < 3; i++) packed |= (GLuint)std::lround(std::clamp(colour[i], 0.0f, 1.0f) * 255) << 8 * i;
        glf.ProgramUniform1ui(program, at++, packed);
    }
    glf.ProgramUniform1f(program, at, a.breaks);
    PassDraw(program, before.copy, before.at, world->id);
    glf.Enable(GL_FRAMEBUFFER_SRGB);
    TargetsWritten();
    DrawDone();
}
