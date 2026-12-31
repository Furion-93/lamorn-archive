// Light on her ship while it flies in at the start of the game (nvn::ShipLight, launcher/Approach.cpp). The room's own lights stand at the landing pad and
// do not reach that high: without this it is a black shape. What the ship is, the depth of the world tells: all within its box. The sky shines on it from
// above, the light behind the big ships from its side, its edges gleam, and its engines burn. Part of NvnGl.cpp, inside gl; over the picture of the world.
PassShader kShip{R"(#version 450
layout(binding = 0) uniform sampler2D before;
layout(binding = 1) uniform sampler2D depths;
layout(location = 1) uniform float rx; layout(location = 2) uniform float ry; layout(location = 3) uniform float rz;
layout(location = 4) uniform float ux; layout(location = 5) uniform float uy; layout(location = 6) uniform float uz;
layout(location = 7) uniform float bx; layout(location = 8) uniform float by; layout(location = 9) uniform float bz;
layout(location = 10) uniform float depthA; layout(location = 11) uniform float depthB; layout(location = 12) uniform float partX;
layout(location = 13) uniform float partY; layout(location = 14) uniform float sideX; layout(location = 15) uniform float sideY;
layout(location = 16) uniform float sideZ; layout(location = 17) uniform float upX; layout(location = 18) uniform float upY;
layout(location = 19) uniform float upZ; layout(location = 20) uniform float aheadX; layout(location = 21) uniform float aheadY;
layout(location = 22) uniform float aheadZ; layout(location = 23) uniform float atX; layout(location = 24) uniform float atY;
layout(location = 25) uniform float atZ; layout(location = 26) uniform float engineX; layout(location = 27) uniform float engineY;
layout(location = 28) uniform float engineZ; layout(location = 29) uniform float amount; layout(location = 30) uniform float burn;
layout(location = 31) uniform float seconds;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
const vec3 kHalf = vec3(19.0, 10.0, 19.0), kFrom = vec3(0.092, 0.385, -0.918);  // the ship is so near to its place; where the light behind the big ships is
const vec3 kLight = vec3(0.55, 0.75, 0.95), kSky = vec3(0.035, 0.055, 0.085), kFires = vec3(0.075, 0.062, 0.05);  // the last: the battle on this side
float Hash(vec2 p) { return fract(52.9829189 * fract(dot(p, vec2(0.06711056, 0.00583715)))); }
vec3 Ray(vec2 at) { return vec3(rx, ry, rz) * (at.x * 2.0 - 1.0) + vec3(ux, uy, uz) * (at.y * 2.0 - 1.0) - vec3(bx, by, bz); }
float Far(vec2 at) {
    float d = textureLod(depths, at * vec2(partX, partY), 0).r;
    return d < 0.0469 ? 0.0 : d > 0.999999 ? 1e6 : depthB / (depthA + (d - 0.046875) / 0.953125 * 2.0 - 1.0);
}
vec3 Place(vec2 at) { return Ray(at) * Far(at); }  // from the eye
vec3 Nearer(vec3 a, vec3 b) { return dot(a, a) < dot(b, b) ? a : b; }
vec3 Own(vec3 w) { return vec3(dot(w, vec3(sideX, sideY, sideZ)), dot(w, vec3(upX, upY, upZ)), dot(w, vec3(aheadX, aheadY, aheadZ))); }  // along the ship: to its side, up, ahead
float Flame(vec3 dir, vec3 eye, vec3 from, float far) {  // how close the ray comes to the line behind an engine; both in the ship's own directions
    float sum = 0.0;
    for (int i = 0; i < 5; i++) {
        vec3 to = from - vec3(0.0, 0.0, float(i) * 1.1 * (0.85 + 0.15 * sin(seconds * 47.0 + float(i)))) - eye;
        float along = dot(to, dir), off = length(to - dir * along), wide = 0.62 - 0.10 * float(i);
        if (along > 0.0 && along < far + 1.0) sum += exp(-off * off / (wide * wide)) * (1.0 - 0.17 * float(i)) + 0.05 / (1.0 + off * off * 0.9);
    }
    return sum;
}
void main() {
    vec4 was = textureLod(before, pos, 0);
    vec3 c = pow(was.rgb, vec3(2.2)), ray = Ray(pos), ship = vec3(atX, atY, atZ);
    float far = Far(pos), long_ = length(ray);
    vec3 dir = ray / long_, w = ray * far, own = Own(w - ship);
    if (far > 0.0 && far < 1e5 && all(lessThan(abs(own), kHalf))) {
        vec2 e = 1.0 / vec2(textureSize(before, 0));
        vec3 n = cross(Nearer(Place(pos + vec2(e.x, 0.0)) - w, w - Place(pos - vec2(e.x, 0.0))), Nearer(Place(pos + vec2(0.0, e.y)) - w, w - Place(pos - vec2(0.0, e.y))));
        n /= max(length(n), 1e-9);
        n *= dot(n, dir) > 0.0 ? -1.0 : 1.0;
        float most = max(c.r, max(c.g, c.b));
        // what little is seen tells red from the rest, no more: the darkest steps of a picture are too few for its colours
        float red = smoothstep(0.35, 0.75, (c.r - max(c.g, c.b)) / max(most, 1e-5)) * smoothstep(0.0002, 0.0008, most);
        vec3 up = vec3(upX, upY, upZ);
        red = max(red, smoothstep(6.0, 7.5, abs(own.x)) * smoothstep(0.3, 0.6, dot(n, up)) * 0.8);  // her engines are red on top
        vec3 paint = mix(vec3(0.31, 0.29, 0.20), vec3(0.36, 0.10, 0.08), red);
        vec3 half_ = normalize(kFrom - dir);
        float edge = pow(1.0 - abs(dot(n, dir)), 3.0), shine = pow(max(dot(n, half_), 0.0), 24.0);
        vec3 lit = paint * (kSky * (0.55 + 0.45 * n.y) + kLight * max(dot(n, kFrom), 0.0) + kFires * max(dot(n, normalize(vec3(-dir.x, 0.45, -dir.z))), 0.0)) + kLight * (0.22 * shine + 0.10 * edge * (0.4 + 0.6 * n.y));
        // polished metal: the bright strip above the mountains, the sky, and the dark land
        float to = reflect(dir, n).y;
        lit += (0.35 + 0.65 * edge) * mix(vec3(1.0), paint * 2.5, 0.5) * (vec3(0.05, 0.075, 0.11) * smoothstep(-0.1, 0.5, to) + vec3(0.16, 0.19, 0.22) * exp(-40.0 * (to - 0.12) * (to - 0.12)));
        c += lit * amount;
    }
    if (burn > 0.0) {
        vec3 d = Own(dir), eye = Own(-ship);
        float stop = far <= 0.0 ? 0.0 : far * long_;
        float sum = Flame(d, eye, vec3(engineX, engineY, engineZ), stop) + Flame(d, eye, vec3(-engineX, engineY, engineZ), stop);
        c += burn * (vec3(1.0, 0.62, 0.28) * sum * 0.55 + vec3(1.0, 0.9, 0.75) * sum * sum * 0.16);
    }
    color = vec4(clamp(pow(max(c, vec3(0.0)), vec3(1.0 / 2.2)) + (Hash(gl_FragCoord.xy) - 0.5) / 255.0, 0.0, 1.0), was.a);
})"};
// The picture of the world once more through a shader that knows the view and the depth: uniforms 1..13 are these, the rest are its own
struct OverWorld {
    PassShader& shader;
    const char* without;  // for the log
    GLuint program = 0, copy = 0;
    bool failed = false;
    GLenum format = 0;
    int w = 0, h = 0;
    template <size_t N>
    void Draw(GpuState& g, const WeatherView& e, const float (&own)[N]);
};
template <size_t N>
void OverWorld::Draw(GpuState& g, const WeatherView& e, const float (&own)[N]) {
    static_assert(13 + N <= 32);  // they are push constants with Vulkan
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (failed || !Ensure() || ScreenSkipped(g)) return;
    BindTargets(g);
    GlTexture* const t = gBoundTargets.empty() || !g.targets.numColors ? nullptr : gBoundTargets[0];
    const SceneDepth::Seen* const world = WorldDepth(g);
    const GLuint depth = world ? world->id : 0;
    if (!t || t->target != GL_TEXTURE_2D || gBoundLevels[0] != 0 || t->format.compressed || !glr.CopyImageSubData || !(g.viewportsSet & 1) || !depth || !glf.IsTexture(depth)) {
        port::LogOnce(without, "gl: no picture for it: %s", without);
        return;
    }
    const float* const v = g.viewports[0];
    port::Rect r{std::max((int)v[0], 0), std::max((int)v[1], 0), 0, 0};
    r.w = std::min((int)v[2], t->desc.width - r.x), r.h = std::min((int)v[3], t->desc.height - r.y);
    if (r.w < 64 || r.h < 64) return;
    if (!program && !(program = PassProgram(shader, without))) return failed = true, (void)0;
    if (w != r.w || h != r.h || format != t->format.internal) {
        if (copy) glf.DeleteTextures(1, &copy);
        glf.CreateTextures(GL_TEXTURE_2D, 1, &copy);
        glf.TextureStorage2D(copy, 1, t->format.internal, r.w, r.h);
        format = t->format.internal, w = r.w, h = r.h;
    }
    glf.CopyImageSubData(t->id, GL_TEXTURE_2D, 0, r.x, r.y, 0, copy, GL_TEXTURE_2D, 0, 0, 0, 0, r.w, r.h, 1);
    InvalidateState();
    PassState();
    glf.Disable(GL_SCISSOR_TEST);
    glf.Disable(GL_FRAMEBUFFER_SRGB);
    glf.ProgramUniform1i(program, 0, 0);
    const float view[] = {e.right[0], e.right[1], e.right[2], e.up[0], e.up[1], e.up[2], e.back[0], e.back[1], e.back[2], e.depthA, e.depthB, world->part[0], world->part[1]};
    for (int i = 0; i < 13; i++) glf.ProgramUniform1f(program, i + 1, view[i]);
    for (int i = 0; i < (int)N; i++) glf.ProgramUniform1f(program, i + 14, own[i]);
    PassDraw(program, copy, r, depth);
    glf.Enable(GL_FRAMEBUFFER_SRGB);
    TargetsWritten();
    DrawDone();
}
void Ship(GpuState& g, const ShipCmd& c) {
    static OverWorld pass{kShip, "no light on her ship"};
    const auto& l = c.light;
    const auto& m = l.ship;
    const auto& e = c.view;
    if (l.amount <= 0 && l.burn <= 0) return;
    pass.Draw(g, e, {m[0][0], m[1][0], m[2][0], m[0][1], m[1][1], m[2][1], m[0][2], m[1][2], m[2][2], m[0][3] - e.eye[0], m[1][3] - e.eye[1], m[2][3] - e.eye[2],
                     l.engine[0], l.engine[1], l.engine[2], l.amount, l.burn, l.seconds});
}
