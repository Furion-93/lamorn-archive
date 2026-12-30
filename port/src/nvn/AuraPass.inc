// The aura of a boss in the world (nvn::Aura): flames of one colour that rise along his outline and trail behind him when he moves, embers, a
// bright edge and a gleam on him, and his light on the ground and the walls near him. What he is, the depth of the world tells: all that is near an
// upright line over the place below him, as wide and high as the game's own box around his model. Part of NvnGl.cpp, inside gl; before the displays, like Mood.
// Without the world's depth, or when he is not in the picture, there is nothing to draw.
PassShader kAura{R"(#version 450
layout(binding = 0) uniform sampler2D before;
layout(binding = 1) uniform sampler2D depths;
layout(location = 1) uniform float rx; layout(location = 2) uniform float ry; layout(location = 3) uniform float rz;
layout(location = 4) uniform float ux; layout(location = 5) uniform float uy; layout(location = 6) uniform float uz;
layout(location = 7) uniform float bx; layout(location = 8) uniform float by; layout(location = 9) uniform float bz;
layout(location = 10) uniform float ex; layout(location = 11) uniform float ey; layout(location = 12) uniform float ez;
layout(location = 13) uniform float depthA; layout(location = 14) uniform float depthB; layout(location = 15) uniform float partX;
layout(location = 16) uniform float partY; layout(location = 17) uniform float amount; layout(location = 18) uniform float seconds;
layout(location = 19) uniform float middleX; layout(location = 20) uniform float middleY; layout(location = 21) uniform float sizeX;
layout(location = 22) uniform float sizeY; layout(location = 23) uniform float away; layout(location = 24) uniform float wide;
layout(location = 25) uniform float high; layout(location = 26) uniform float colR; layout(location = 27) uniform float colG;
layout(location = 28) uniform float colB; layout(location = 29) uniform float trailX; layout(location = 30) uniform float trailY;
layout(location = 31) uniform float rage; layout(location = 32) uniform float turned; layout(location = 33) uniform float strict;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
float Hash(vec2 p) { return fract(sin(dot(p, vec2(12.9898, 78.233))) * 43758.5453); }
float Noise(vec2 p) {
    vec2 i = floor(p), f = fract(p);
    f = f * f * (3.0 - 2.0 * f);
    return mix(mix(Hash(i), Hash(i + vec2(1, 0)), f.x), mix(Hash(i + vec2(0, 1)), Hash(i + vec2(1, 1)), f.x), f.y);
}
float Fine(vec2 p) { return Noise(p) * 0.57 + Noise(p * 2.03 + 11.3) * 0.29 + Noise(p * 4.1 + 5.7) * 0.14; }
float Far(vec2 p) {  // meters into the picture, 0: the arm cannon, there is nothing of the world
    float d = textureLod(depths, p * vec2(partX, partY), 0).r;
    return d < 0.0469 ? 0.0 : d > 0.999999 ? 1e6 : depthB / (depthA + (d - 0.046875) / 0.953125 * 2.0 - 1.0);
}
vec3 Place(vec2 p) {  // from the one where he stands
    vec2 at = p * 2.0 - 1.0;
    return vec3(ex, ey, ez) + (vec3(rx, ry, rz) * at.x + vec3(ux, uy, uz) * at.y - vec3(bx, by, bz)) * Far(p);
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
vec3 Turned(vec3 c) {  // what is green by far, his light, gets the colour, as bright and as white as it was. Blue and gold stay
    float most = max(c.g, c.b), least = min(c.r, min(c.g, c.b));
    float dull = strict * smoothstep(0.35, 0.12, c.g);  // her cannon is dark green metal
    float green = smoothstep(mix(0.35, 0.72, dull), mix(0.75, 0.9, dull), (c.g - c.r) / max(c.g, 1e-4)) *
                  smoothstep(mix(0.65, 0.8, strict), mix(0.9, 0.95, strict), c.g / max(c.b, 1e-4)) * smoothstep(0.0005, 0.004, c.g);
    most = max(c.r, most);  // what goes over into gold: by far not grey, and still more green than red
    green = max(green, smoothstep(0.04, 0.22, (c.g - c.r) / max(c.g, 1e-4)) * smoothstep(0.55, 0.75, (most - least) / max(most, 1e-4)) * smoothstep(1.2, 1.8, c.g / max(c.b, 1e-4)) * (1.0 - strict));
    return mix(c, vec3(least) + (most - least) * 1.15 * vec3(colR, colG, colB), green * turned);
}
float Embers(vec2 d, float size, float speed) {  // small lights that rise, sway and go out
    vec2 q = vec2(d.x + 0.03 * sin(d.y * 9.0 + seconds * 2.0), d.y - seconds * speed) / size, cell = floor(q);
    float own = Hash(cell), life = fract(seconds * (0.5 + own) + own * 7.0);
    vec2 at = q - cell - 0.2 - 0.6 * vec2(Hash(cell + 3.1), Hash(cell + 7.7));
    return step(0.86 - 0.2 * rage, own) * smoothstep(0.12, 0.0, length(at * vec2(1.0, 0.7))) * sin(life * 3.14159);
}
void main() {
    vec4 was = textureLod(before, pos, 0);
    vec2 d = (pos - vec2(middleX, middleY)) / vec2(sizeX, sizeY);  // 1 is his height
    float here = Far(pos), edge = smoothstep(1.7, 1.2, abs(d.x)) * smoothstep(1.7, 1.2, abs(d.y));
    color = was;
    vec3 c = pow(was.rgb, vec3(2.2));
    if (turned > 0.0) c = Turned(c), color.rgb = pow(c, vec3(1.0 / 2.2));
    if (amount <= 0.0 || here <= 0.0 || edge <= 0.0) return;
    vec3 own = vec3(colR, colG, colB), hot = mix(own, vec3(1.0), 0.55);
    float body = Him(pos), beat = 0.9 + 0.1 * sin(seconds * (5.0 + 5.0 * rage)) * (0.5 + 0.5 * rage);
    vec3 w = Place(pos), n = here < 1e5 ? Normal(pos, w) : vec3(0.0);
    if (body < 1.0 && here < 1e5) {  // his light on what is near him, as strong as that is bright itself
        vec3 to = vec3(0, high * 0.4, 0) - w;
        float shine = max(dot(n, normalize(to)), 0.0) / (1.0 + 0.45 * dot(to, to)) * edge * amount * beat * (1.0 - body);
        c += (c * 7.0 + 0.012) * own * shine * (1.0 + 0.6 * rage);
    }
    if (body < 1.0 && here > away - wide) {  // what stands before him hides the flames
        // two sheets of noise that rise, the one bent by the other: tongues that part and join
        float quick = 1.0 + 0.5 * rage;
        vec2 bend = vec2(Fine(vec2(d.x * 4.0 + 3.0, d.y * 3.0 - seconds * 1.7 * quick)), Fine(vec2(d.x * 4.0 - 8.0, d.y * 3.0 - seconds * 1.3 * quick))) - 0.5;
        float tongue = Fine(vec2(d.x * 8.0, d.y * 3.4 - seconds * 2.9 * quick) + bend * 2.6);
        float lick = Fine(vec2(d.x * 17.0 + 7.0, d.y * 7.5 - seconds * 4.6 * quick) + bend * 3.4);
        float reach = 0.18 + 1.05 * smoothstep(0.25, 0.8, tongue);
        // up from him: the points below this one, further down the longer the flame, and back along his way; to all sides only a little
        float near = 0.0, rise = 0.0, shift = fract(52.9829189 * fract(dot(gl_FragCoord.xy, vec2(0.06711056, 0.00583715))) + seconds * 7.0);
        for (int i = 0; i < 14; i++) {
            float part = (float(i) + shift) / 14.0, turn = (float(i) + shift) * 2.3999632;
            near += Him(pos + vec2(cos(turn), sin(turn)) * sqrt(part) * 0.085 * vec2(sizeX, sizeY));
            vec2 way = vec2(bend.x * 0.22 * part + cos(turn) * 0.025, -part * 0.5 * reach) - vec2(trailX, trailY) * part * reach;
            rise += Him(pos + way * vec2(sizeX, sizeY)) * (1.0 - 0.75 * part);
        }
        near /= 14.0, rise /= 8.75;
        float flame = smoothstep(0.03, 0.75, rise) * (0.25 + 1.1 * smoothstep(0.3, 0.75, lick)), halo = smoothstep(0.0, 0.7, near);
        float heat = clamp(0.75 * flame + 0.65 * halo * (0.55 + 0.9 * lick), 0.0, 1.4), over = min(heat, 1.0) * amount * (1.0 - body) * edge;
        c *= 1.0 - 0.55 * over;  // also before a bright sky
        c += (own * (0.55 + 1.5 * heat) + hot * 1.5 * smoothstep(0.65, 1.3, heat)) * over * beat;
        float around = smoothstep(0.62, 0.15, abs(d.x - trailX * 0.5)) * smoothstep(-0.55, -0.2, d.y) * smoothstep(1.25, 0.3, d.y);
        c += mix(own, hot, 0.5) * 3.2 * (Embers(d, 0.11, 0.17) + 0.8 * Embers(d + 4.3, 0.07, 0.26)) * around * amount * (1.0 - body) * smoothstep(1.1, 0.5, sizeY);  // from close by they are blots
    }
    if (body > 0.0) {  // what is dark on him stays dark, his edges glow
        float grey = dot(c, vec3(0.2126, 0.7152, 0.0722)), rim = 1.0 - max(dot(n, normalize(vec3(ex, ey, ez) - w)), 0.0);
        float run = 0.7 + 0.6 * Fine(vec2(d.x * 7.0, d.y * 5.0 - seconds * 1.9));  // the gleam runs up on him
        c = mix(c, own * (0.02 + 1.2 * sqrt(grey) * smoothstep(0.0, 0.05, grey)) + vec3(0.5) * grey * grey, body * amount * 0.5);
        c += mix(own, hot, 0.25) * pow(rim, 2.6) * run * body * amount * beat * (0.75 + 0.5 * rage);
    }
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
    const float values[] = {v.right[0], v.right[1], v.right[2], v.up[0], v.up[1], v.up[2], v.back[0], v.back[1], v.back[2], from[0], from[1], from[2], v.depthA, v.depthB,
                            world->part[0], world->part[1], flames ? a.amount : 0, a.seconds, 0.5f + 0.5f * x, 0.5f + 0.5f * y, sizeX, sizeY, ahead, a.wide, a.high, a.colour[0], a.colour[1], a.colour[2],
                            trail[0], trail[1], a.rage, a.turned, a.strict};
    for (int i = 0; i < (int)std::size(values); i++) glf.ProgramUniform1f(program, i + 1, values[i]);
    PassDraw(program, before.copy, before.at, world->id);
    glf.Enable(GL_FRAMEBUFFER_SRGB);
    TargetsWritten();
    DrawDone();
}
