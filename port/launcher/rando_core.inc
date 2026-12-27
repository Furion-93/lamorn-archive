/* Item randomizer, core: seed, fill, logic, check code, spoiler file. No access to the game: rando.c (recompiled game) does that.
   Native PC version of MP4-Decomp: port/launcher/rando_core.inc is a byte for byte copy of this file; change both together, or
   one seed gives two different rounds. Plain C that also compiles as C++; everything is static, one file of the program includes it.
   Before the include: u8 u32 u64, <ctype.h> <stdio.h> <stdlib.h> <string.h>, and
     LOG(...)              printf to the log
     RC_DIR                const char*, folder of randomizer.txt, randomizer_places.txt, randomizer_spoiler.txt, randomizer_seed.txt (ends with "/")
     int unlock_single(int i, u32* key, const char** name)   item i of the list: 0 = none, 2 = a single item, 1 = another. The order counts for the seed
   Optional: RC_FOPEN(path, mode) in place of fopen, RC_OPEN_ACTIVE() open world is in effect, RC_FILLED() after a new fill, RC_PLACES_RESET() before the places are read.
   Start: from_file() or from_seed(g_seed) fills g_tab. tests/rando/run.py tests it */
#ifndef RC_FOPEN
#define RC_FOPEN fopen
#endif
#ifndef RC_OPEN_ACTIVE
#define RC_OPEN_ACTIVE() 0
#endif
#ifndef RC_FILLED
#define RC_FILLED() ((void)0)
#endif
#ifndef RC_PLACES_RESET
#define RC_PLACES_RESET() ((void)0)
#endif
#define MAXE 64
static volatile u32 g_tab[1+3*MAXE];   /* count, then {from, to, times used} */
static u32 g_seed;                       /* 0 = off */
static int g_logic_on=1;                 /* ini randomizer_logic, menu 'PRTo' */
static int g_free_on=0;                  /* ini randomizer_free, menu 'PRTq': logic by what each place needs (free_fill) */
static int g_start_valley=0;              /* ini randomizer_start_valley, menu 'PRTt': Vi-O-La suit + Vi-O-La from the start */
static int g_spread_on=0;                /* with small crystals: single items nobody needs lie in few of them (spread) */
static int g_story_on=0;                 /* the port's "After the Story": free order that reckons with its start (story_reqs). Off: rounds of before; 1: rounds from before
                                             it knew what opens the shrines; 2: that too; 3: and items she needs may lie in crystals that the map shows */
static int g_open_on=0;                  /* ini randomizer_open, menu 'PRTr': open world (base camp scenes without story step, item slots by what they need) */
/* a "to" of CMARK|k: that item slot gives expansion kind k (rando_hook stages 6 and 7, game_patches.py _RANDO). Not 0xE000000k:
   real item keys start with E too (one was taken for an expansion) */
#define CMARK 0xFFFFFFF0u
#define IS_CMARK(t) ((u32)(t)>=CMARK)
static const char* kind_name(u32 k); static u32 kind_key(u32 k);   /* g_kind below (all NKIND kinds, the crystals too) */
static int g_c6_on=0;      /* ini randomizer_small_crystals, menu 'PRTv': the 907 crystals of 6 of Sol Valley are places too (kind C6) */
static int g_crys_on=1;    /* 0: no crystal is a place (a host without the crystal hook: what lay in one would be lost) */
static int g_scene_safe=1;   /* ini randomizer_scene_safe (no menu row): free order, an item slot needs its own item (free_fill, g_slot_own) */
static int g_hints=0;      /* ini randomizer_hints, menu 'PRTw': at every save a toast names the zone of the next item needed (hint_show) */

static int same(const char* a, const char* b){ while(*a && tolower((unsigned char)*a)==tolower((unsigned char)*b)){ a++; b++; } return !*a && !*b; }
static const char* name_of(u32 h){ if(IS_CMARK(h)) return kind_name(h&15); u32 k; const char* n; for(int i=0;unlock_single(i,&k,&n);i++) if(k==h) return n; return "?"; }
static int parse_item(char* s, u32* out){
  while(isspace((unsigned char)*s)) s++; char* e=s+strlen(s); while(e>s && isspace((unsigned char)e[-1])) *--e=0;
  if(!*s) return 0;
  if(s[0]=='0' && (s[1]=='x' || s[1]=='X')){ *out=(u32)strtoul(s,0,16); return 1; }
  u32 k; const char* n; for(int i=0;unlock_single(i,&k,&n);i++) if(same(n,s)){ *out=k; return 1; }
  return 0; }
static void add(u32 from, u32 to){ u32 n=g_tab[0]; if(n>=MAXE) return; g_tab[1+3*n]=from; g_tab[2+3*n]=to; g_tab[3+3*n]=0; g_tab[0]=n+1; }

static int from_file(void){
  char path[1400]; snprintf(path,sizeof path,"%srandomizer.txt",RC_DIR); FILE* f=RC_FOPEN(path,"r"); if(!f) return 0;
  char line[256]; int ln=0;
  while(fgets(line,sizeof line,f)){ ln++; char* h=strchr(line,'#'); if(h) *h=0; char* eq=strchr(line,'='); if(!eq) continue; *eq=0;
    u32 a,b; if(parse_item(line,&a) && parse_item(eq+1,&b)) add(a,b); else LOG("randomizer: randomizer.txt line %d not understood\n",ln); }
  fclose(f); LOG("randomizer: %u entries from randomizer.txt\n",g_tab[0]); return 1; }

/* Logic (seed mode). Every single item has a slot: the place where the game gives it, at a point of a normal 100 % run
   (order from the VGC and Nintendo Life guides, 2026-12-15; items given together share a point). An item needed to go on
   ("progression") only goes to a slot the normal run reaches no later than its own: then everything the normal run has at
   any point, a seed has too, so the normal route always works. Optional items (Sol Valley shrines, Altar of Legacy) fill
   the other slots. So progression items only come earlier or stay. Item keys not in this table count as progression at
   the end of the run */
static const struct { u32 key; u8 t, opt; } g_logic[]={
  {0x03f5c010u,2,0} /* psychic glove */, {0xc1ef8dfau,4,0} /* Control Beam */, {0x76c90c76u,5,0} /* Morph Ball bomb */,
  {0x9dd86c1fu,5,0} /* psychic bomb */, {0x744f5299u,6,0} /* Vi-O-La suit */, {0xed100ad6u,6,0} /* Vi-O-La */,
  {0x2afe2ea8u,7,0} /* psychic boots */, {0x357f91cbu,7,0} /* Space Jump */, {0x85d8c2f7u,8,0} /* Fire Shot */,
  {0xf9039ccbu,9,0} /* psychic lasso */, {0xd93bdce5u,10,0} /* Boost Ball */, {0xd0754857u,10,0} /* psychic Boost Ball */,
  {0xdc796cf2u,11,1} /* charged Fire Shot */, {0x2b036471u,12,0} /* Ice Shot */, {0xb594015bu,13,1} /* Control Beam upgrade */,
  {0x5fc32ed3u,14,0} /* Vi-O-La IC suit */, {0xbc4e562du,15,0} /* grapple beam */, {0x8c517f84u,15,0} /* psychic grapple */,
  {0x8a59534fu,16,0} /* Thunder Shot */, {0x27b44297u,17,1} /* charged Ice Shot */, {0xc7b3e474u,18,1} /* Super Fire Shot */,
  {0xe8b101ddu,19,0} /* Spider Ball */, {0xb0d89471u,20,1} /* charged Thunder Shot */, {0x13e8a6bdu,21,1} /* Super Thunder Shot */,
  {0xcf2cac34u,22,1} /* Super Ice Shot */, {0xbc340ba0u,23,0} /* Super Missile */, {0xbfdc4176u,26,1} /* Legacy suit */,
  {0x04a56607u,27,1} /* Control Beam boost */, {0x1868696du,1,0} /* Psychic Crystal, an item only with g_story_on */ };
#define NLOGIC ((int)(sizeof g_logic/sizeof g_logic[0]))
static int logic_t(u32 k, int* opt){ for(int i=0;i<NLOGIC;i++) if(g_logic[i].key==k){ *opt=g_logic[i].opt; return g_logic[i].t; } *opt=0; return 99; }
static u32 xs(u32* x){ *x^=*x<<13; *x^=*x>>17; *x^=*x<<5; return *x; }
/* perm[i] = the item the game's give of keys[i] hands out. Progression items in run order (ties random), each to a random free
   slot no later than its own point; Hall: there are always at least as many such slots as such items. Then the optional ones */
static void logic_fill_x(const u32* keys, u32* perm, int n, u32 seed, int prog_only){
  u32 x= seed? seed : 1; int t[MAXE], o[MAXE], used[MAXE]={0}, ord[MAXE], m=0;
  for(int i=0;i<n;i++){ t[i]=logic_t(keys[i],&o[i]); perm[i]=0; ord[i]=i; }
  for(int i=n-1;i>0;i--){ int j=(int)(xs(&x)%(u32)(i+1)); int s=ord[i]; ord[i]=ord[j]; ord[j]=s; }
  for(int a=1;a<n;a++) for(int b=a;b>0;b--){ int p=ord[b-1], q=ord[b]; int kp=o[p]*1000+t[p], kq=o[q]*1000+t[q]; if(kp>kq){ ord[b-1]=q; ord[b]=p; } else break; }
  for(int a=0;a<n;a++){ int it=ord[a]; int c[MAXE], nc=0; if(prog_only && o[it]) continue;
    for(int s=0;s<n;s++) if(!used[s] && (o[it] || t[s]<=t[it])) c[nc++]=s;
    if(!nc){ for(int s=0;s<n;s++) if(!used[s]) c[nc++]=s; m++; }   /* cannot happen with the table above */
    int s=c[xs(&x)%(u32)nc]; used[s]=1; perm[s]=keys[it]; }
  if(m) LOG("randomizer: logic: %d item(s) placed without logic\n",m); }
static void logic_fill(const u32* keys, u32* perm, int n, u32 seed){ logic_fill_x(keys,perm,n,seed,0); }
static int logic_ok(const u32* keys, const u32* perm, int n){
  for(int s=0;s<n;s++){ int os,oi; int ts=logic_t(keys[s],&os), ti=logic_t(perm[s],&oi); if(!oi && ts>ti) return 0; } return 1; }

static void mix_fill(const u32* keys, int n, u32 seed);
static void rando_code(char* b); static void rando_info_file(void);
static void from_seed(u32 seed){   /* g_seed stays: the expansions use it */
  u32 keys[MAXE]; int n=0; u32 k; const char* nm;
  for(int i=0;unlock_single(i,&k,&nm);i++) if(unlock_single(i,&k,&nm)==2 && n<MAXE) keys[n++]=k;
  u32 perm[MAXE];
  { const char* e=getenv("SWR_RANDO_LOGICTEST"); if(e){ int runs=atoi(e), bad=0, moved=0; for(int r=1;r<=runs;r++){ logic_fill(keys,perm,n,(u32)r);
      if(!logic_ok(keys,perm,n)) bad++; for(int i=0;i<n;i++) moved+= perm[i]!=keys[i]; }
    LOG("randomizer logic test: %d seeds, %d broken, on average %.1f of %d items moved\n",runs,bad,runs? (double)moved/runs : 0.0,n); } }
  mix_fill(keys,n,seed); }

#define K_TANK 3
static const struct { u32 key; int cap, amt, weight; const char* name; } g_kind[]={
  {0x49519c06u,5,5,49,"missile expansion +5"}, {0xa6d529a3u,10,10,38,"shot ammo +10"}, {0xa6d529a3u,20,20,6,"shot ammo +20"},
  {0x97fb12a6u,100,100,15,"energy tank"},
  /* counters whose amount is a capacity of something else: their own pickup adds 1 to the amount and has no capacity step, but
     the inventory keeps the amount at most the capacity (0 until then), so the randomizer raises both by 1 */
  {0x84c7b9f4u,1,1,5,"power bomb expansion"}, {0x2d6c3ca0u,1,1,3,"boost tank"},
  /* the green crystals of Sol Valley (randomizer_places.txt "C40".."C350" large ones, "C6" the crystals of 6, hook in crystals.inc): their own content is
     crystals, no capacity step, weight 0 (never drawn by the hash) */
  {0x1a035166u,0,40,0,"40 crystals"}, {0x1a035166u,0,120,0,"120 crystals"}, {0x1a035166u,0,200,0,"200 crystals"}, {0x1a035166u,0,350,0,"350 crystals"},
  {0x1a035166u,0,6,0,"6 crystals"} };
#define NKIND 11
#define K_CRYS0 6
#define K_C6 10
#define KIND_SUM 116
static const char* kind_name(u32 k){ return k<NKIND? g_kind[k].name : "?"; }
static u32 kind_key(u32 k){ return k<NKIND? g_kind[k].key : 0; }
static int kind_hash(u32 uid){ u32 x=g_seed^(uid*0x9E3779B1u); x^=x>>16; x*=0x7feb352du; x^=x>>15; x*=0x846ca68bu; x^=x>>16;
  u32 r=x%KIND_SUM; for(int k=0;k<NKIND;k++){ if(r<(u32)g_kind[k].weight) return k; r-=(u32)g_kind[k].weight; } return 0; }
static u32 guid_h(const u8* g);
#define MAXP 1280   /* 116 pickups and tanks, 92 large crystals, 907 crystals of 6 (2026-12-18) */
static u8 g_pg[MAXP][16]; static u8 g_pk[MAXP]; static int g_np=-1;   /* places: GUID, kind after the shuffle */
/* free order: what a place needs, "Q <guid> <alternatives>" lines (rando_places.py from rando_reqs.txt). An alternative is
   items (bits = index in g_logic), PB (a power bomb expansion) and @t (every item slot of the normal run before point t is
   reached, the story got there); one alternative has to hold */
#define NALT 6
#define PB_BIT (1u<<31)
#define NEVER_BIT (1u<<30)
typedef struct { u32 need[NALT], loc[NALT]; u8 story[NALT], zst[NALT]; u8 nalt, have; } Req;   /* zst: story point taken from the zone ("Z<t>"), not counted in open world */
static int g_zst_on=1;   /* free_fill: 0 in open world (zone gates have no story lock, the zone story only modelled the normal order) */   /* loc: item slots that must be reached (bits = index in g_logic), "L<key>" */
static Req g_preq[MAXP]; static int g_nreq;
/* open world: what the item slot of an item key needs, "S <key> <alternatives>" (same form); used instead of the story chain */
static u32 g_skey[MAXE]; static Req g_sreq[MAXE]; static int g_nsreq;
static char g_pname[MAXP][72];   /* "<zone> / <room>" of the "R" lines, for the spoiler file */
/* Looks. What lies on the ground is a particle effect (GENP) of the pickup's template, one per kind, and a second one flashes when
   it is taken. randomizer_places.txt gives the file offsets of both GUIDs in the pak the game reads (Patch pak, or the mods pak
   that replaces it) and the effects of each kind ("V" lines). While the game reads that file (romfs_patch, svc_fs.c) the effects
   of a place become those of the kind it gives, if the bytes there are still the old effect. Places that share the data (the
   room uses one copy for several) change only if they all give the same kind. Rooms read before a change in the menu keep theirs */
static u8 g_po[MAXP]; static u32 g_plook[MAXP], g_pburst[MAXP];   /* original kind, file offsets (0 = none) */
#define NLOOK (NKIND+1+MAXE)
static u8 g_vfx[NLOOK][2][16]; static u8 g_vhave[NLOOK];   /* [NKIND] = look of a place that gives a single item ("V I"), behind it those of one item each ("V i<key>", tools/mp4ui/rando_fx.py) */
static u32 g_vkey[MAXE]; static int g_nvkey;
/* Place messages: the text key of a place's message is a STRP reference (u32 offset, u32 length) in the room's script; the pak of
   tools/mp4ui/mod_rando.py has strings Rando_<key> in every room with places and texts for them (copies, never changed). The
   reference becomes that of Rando_<key of what the place gives> while the game reads the file, like the effects */
#define NMK 40
static char g_mkn[NMK][40]; static int g_nmk;                         /* keys of the "N" line */
static u32 g_pmsg[MAXP]; static u8 g_pmo[MAXP][8], g_pmr[MAXP][NMK][8], g_pmh[MAXP][NMK];   /* offset, old ref, Rando_ refs (have) */
/* open world: edges of the camp state machine ("C <off> <from> <to>", rando_camp.py), stage by the furthest point of the chain */
#define MAXCX 32
static u32 g_cx[MAXCX][3]; static volatile int g_ncx;
static int g_nk[NKIND];   /* places of each kind in the file (places_load) */
static int lt_index(u32 k){ for(int i=0;i<NLOGIC;i++) if(g_logic[i].key==k) return i; return -1; }
static void req_parse(Req* q, char* s){   /* "a+b+@7+PB|c", "-" = nothing */
  memset(q,0,sizeof *q); char* alt=s;
  while(alt && *alt && q->nalt<NALT){ char* bar=strchr(alt,'|'); if(bar) *bar=0; u32 m=0, lm=0; int st=0, zs=0;
    for(char* t=strtok(alt,"+"); t; t=strtok(0,"+")){ if(!strcmp(t,"-")) continue; if(!strcmp(t,"PB")){ m|=PB_BIT; continue; } if(t[0]=='@'){ int v=atoi(t+1); if(v>st) st=v; continue; }
      if(t[0]=='Z'){ int v=atoi(t+1); if(v>zs) zs=v; continue; }
      if(t[0]=='L'){ int i=lt_index((u32)strtoul(t+1,0,16)); if(i<0) m|=NEVER_BIT; else lm|=1u<<i; continue; }   /* the item slot of that key reached (it sets a story variable there) */
      int i=lt_index((u32)strtoul(t,0,16)); if(i<0){ m|=NEVER_BIT; LOG("randomizer: free order: item %s not known, alternative never holds\n",t); } else m|=1u<<i; }
    q->need[q->nalt]=m; q->loc[q->nalt]=lm; q->story[q->nalt]=(u8)(st>255? 255 : st); q->zst[q->nalt]=(u8)(zs>255? 255 : zs); q->nalt++; alt= bar? bar+1 : NULL; }
  q->have= q->nalt>0; }
static void places_load(void){
  g_np=0; g_nreq=0; g_nsreq=0; memset(g_nk,0,sizeof g_nk); RC_PLACES_RESET(); __atomic_store_n(&g_ncx,0,__ATOMIC_RELEASE); memset(g_preq,0,sizeof g_preq); char path[1400]; snprintf(path,sizeof path,"%srandomizer_places.txt",RC_DIR); FILE* f=RC_FOPEN(path,"r");
  if(!f){ LOG("randomizer: no randomizer_places.txt, expansions by hash (about the game's numbers)\n"); return; }
  static char line[2048]; int cnt[NKIND]={0}, nc6=0; memset(g_vhave,0,sizeof g_vhave); g_nvkey=0; memset(g_pname,0,sizeof g_pname); g_nmk=0;
  #define KIND_OF(k) (!strcmp(k,"M")? 0 : !strcmp(k,"A10")? 1 : !strcmp(k,"A20")? 2 : !strcmp(k,"E")? 3 : !strcmp(k,"P")? 4 : !strcmp(k,"B")? 5 : \
    !strcmp(k,"C40")? 6 : !strcmp(k,"C120")? 7 : !strcmp(k,"C200")? 8 : !strcmp(k,"C350")? 9 : !strcmp(k,"C6")? 10 : -1)
  #define VKIND_OF(k) (!strcmp(k,"I")? NKIND : KIND_OF(k))
  while(fgets(line,sizeof line,f) && g_np<MAXP){ char g[40], k[12], a[40]="-", b[40]="-"; if(line[0]=='#') continue;
    if(line[0]=='V'){ int kk=-1; if(sscanf(line+1,"%11s %39s %39s",k,a,b)==3 && strlen(a)==32 && strlen(b)==32){
        if(k[0]=='i' && strlen(k)==9){ if(g_nvkey<MAXE){ kk=NKIND+1+g_nvkey; g_vkey[g_nvkey++]=(u32)strtoul(k+1,0,16); } } else kk=VKIND_OF(k); }
      if(kk>=0){
        for(int i=0;i<16;i++){ unsigned v; sscanf(a+2*i,"%2x",&v); g_vfx[kk][0][i]=(u8)v; sscanf(b+2*i,"%2x",&v); g_vfx[kk][1][i]=(u8)v; } g_vhave[kk]=1; } continue; }
    if(line[0]=='R' && line[1]==' '){ u8 gg[16]; char* q=line+2; if(strlen(q)<34) continue; int okg=1;
      for(int i=0;i<16;i++){ unsigned v; if(sscanf(q+2*i,"%2x",&v)!=1) okg=0; gg[i]=(u8)v; } if(!okg) continue;
      char* nm=q+33; nm[strcspn(nm,"\r\n")]=0;
      for(int i=0;i<g_np;i++) if(!memcmp(g_pg[i],gg,16)){ snprintf(g_pname[i],sizeof g_pname[i],"%s",nm); break; } continue; }
    if(line[0]=='C' && line[1]==' '){ unsigned long long o; unsigned a,b; if(sscanf(line+2,"%llu %x %x",&o,&a,&b)==3 && g_ncx<MAXCX){ g_cx[g_ncx][0]=(u32)o; g_cx[g_ncx][1]=a; g_cx[g_ncx][2]=b; __atomic_store_n(&g_ncx,g_ncx+1,__ATOMIC_RELEASE); } continue; }
    if(line[0]=='S' && line[1]==' ' && g_nsreq<MAXE){ char kx[16]; if(sscanf(line+2,"%15s",kx)!=1 || strlen(kx)!=8) continue; char* ex=line+11; ex[strcspn(ex," \r\n#")]=0;
      g_skey[g_nsreq]=(u32)strtoul(kx,0,16); req_parse(&g_sreq[g_nsreq],ex); g_nsreq++; continue; }
    if(line[0]=='Q' && line[1]==' '){ u8 gg[16]; char* q=line+2; if(strlen(q)<34) continue; int okg=1;
      for(int i=0;i<16;i++){ unsigned v; if(sscanf(q+2*i,"%2x",&v)!=1) okg=0; gg[i]=(u8)v; } if(!okg) continue;
      char* ex=q+33; ex[strcspn(ex," \r\n#")]=0;
      for(int i=0;i<g_np;i++) if(!memcmp(g_pg[i],gg,16)){ req_parse(&g_preq[i],ex); g_nreq++; break; } continue; }
    if(line[0]=='N' && line[1]==' '){ char* t=strtok(line+2," \r\n"); while(t && g_nmk<NMK){ snprintf(g_mkn[g_nmk++],40,"%s",t); t=strtok(0," \r\n"); } continue; }
    if(sscanf(line,"%39s %7s %39s %39s",g,k,a,b)<2 || strlen(g)!=32) continue;
    g_pmsg[g_np]=0; memset(g_pmh[g_np],0,NMK);
    { char* t=strtok(line," \r\n"); for(int f=0;t && f<4;f++) t=strtok(0," \r\n");   /* after GUID, kind, look, burst: message offset, old ref, refs */
      if(t){ u32 mo=(u32)strtoul(t,0,16); char* o=strtok(0," \r\n");
        if(o && strlen(o)==16){ g_pmsg[g_np]=mo; for(int i=0;i<8;i++){ unsigned v; sscanf(o+2*i,"%2x",&v); g_pmo[g_np][i]=(u8)v; }
          for(int j=0;j<g_nmk;j++){ char* r=strtok(0," \r\n"); if(!r) break; if(strlen(r)==16){ g_pmh[g_np][j]=1; for(int i=0;i<8;i++){ unsigned v; sscanf(r+2*i,"%2x",&v); g_pmr[g_np][j][i]=(u8)v; } } } } } }
    int kk=KIND_OF(k); if(kk<0) continue;
    if(kk>=K_CRYS0 && !g_crys_on) continue;
    if(kk==K_C6 && !g_c6_on){ nc6++; continue; }   /* crystals of 6 only with their switch: else they give their crystals */
    for(int i=0;i<16;i++){ unsigned v; sscanf(g+2*i,"%2x",&v); g_pg[g_np][i]=(u8)v; }
    g_plook[g_np]= a[0]=='-'? 0 : (u32)strtoul(a,0,16); g_pburst[g_np]= b[0]=='-'? 0 : (u32)strtoul(b,0,16);
    g_nk[kk]++; g_po[g_np]=(u8)kk; g_pk[g_np++]=(u8)kk; }
  #undef KIND_OF
  fclose(f);
  if(nc6) LOG("randomizer: %d crystals of 6 left out (switch 'small crystals' off)\n",nc6);
  LOG("randomizer: %d expansion places in randomizer_places.txt, %d with what they need (free order), %d item slots, %d camp edges (open world)\n",g_np,g_nreq,g_nsreq,g_ncx); (void)cnt; }
/* Content of a place: 0..3 an expansion kind (g_kind), NKIND+i the single item g_keys[i]. Item slots (the game's "give" of an item)
   and expansion places share one pool. Logic on: the progression items go to item slots by the rule above (g_logic), then the
   optional items and all expansions are shuffled over the rest, item slots and expansion places alike. Logic off: everything
   over everything. An item in an expansion place comes with the pickup (capacity and amount +1, rando_hook stages 0-3), an
   expansion in an item slot through the give / refill of the slot (stages 6, 7) */
static u32 g_keys[MAXE]; static int g_nkeys;
static int g_slotc[MAXE];   /* content of item slot s (the game's give of g_keys[s]) after mix_fill, for the hints */
static u32 c_key(int c){ return c<NKIND? g_kind[c].key : g_keys[c-NKIND]; }
static int c_cap(int c){ return c<NKIND? g_kind[c].cap : 1; }
static int c_amt(int c){ return c<NKIND? g_kind[c].amt : 1; }
static const char* c_name(int c){ return c<NKIND? g_kind[c].name : name_of(g_keys[c-NKIND]); }
static int mix_ok(const u32* keys, const int* slotc, int n){   /* logic on: progression items only in item slots no later than their own */
  int np=0; for(int p=0;p<g_np;p++) if(g_pk[p]>=NKIND){ int o; logic_t(g_keys[g_pk[p]-NKIND],&o); if(!o) np++; }
  if(np) return 0;
  for(int s=0;s<n;s++){ if(slotc[s]<NKIND) continue; int os,oi; int ts=logic_t(keys[s],&os), ti=logic_t(g_keys[slotc[s]-NKIND],&oi); if(!oi && ts>ti) return 0; }
  return 1; }
/* Free order (logic on + 'PRTq'): assumed fill over item slots and expansion places together. An item slot needs what the
   normal run has before its point (all progression items with a smaller point, and the story there: every earlier item slot
   reached); an expansion place needs what its Q line says (zone + the abilities the guides name). Progression items are
   placed one by one, each into a place reachable with all the progression items not placed yet; so every seed can be
   finished, but the route depends on the seed: an ability can lie in an early zone's expansion place */
#define FREE_SLOT_W 8
static u32 c_bit(int c){ if(c==4) return PB_BIT; if(c<NKIND) return 0; int o, i=lt_index(g_keys[c-NKIND]); if(i<0) return 0; logic_t(g_keys[c-NKIND],&o); return o? 0 : 1u<<i; }
static u32 g_slot_need[MAXE]; static u8 g_slot_t[MAXE], g_slot_opt[MAXE]; static int g_slot_req[MAXE];   /* open world: index in g_sreq, -1 = story chain */
/* Forced scenes (2026-12-18). In the game an item slot is often followed at once by what needs that item: a ride after the
   Vi-O-La, the way out of the temple after the Spider Ball (rando_reqs.txt), a fight. The classic logic is safe (an item only
   goes to slots no later than its own, the items of one point are a pair the game gives at once). Free order was not: slot X
   needed only the items before its point, so X could lie behind it. With g_scene_safe the slot of a progression item needs
   that item and the other items of its point (its pair, given at the same moment) as well, unless the slots of that point give
   them right there (own_ok): whatever the slot gives, X is had when the scene after it comes. The first items (psychic glove:
   hardly anything is open before it) then mostly stay at their own slot */
static u32 g_slot_own[MAXE];
static u32 grp_bits(int l, int n, const int* cont){   /* what the item slots of l's point give (they are reached at the same moment) */
  u32 b=0; for(int s=0;s<n;s++) if(g_slot_t[s]==g_slot_t[l] && !g_slot_opt[s] && cont[s]>=0) b|=c_bit(cont[s]); return b; }
static int own_ok(int l, int n, u32 have, const int* cont){ return l>=n || !g_slot_own[l] || (g_slot_own[l]&~(have|grp_bits(l,n,cont)))==0; }
static int open_active(void){ return g_open_on && RC_OPEN_ACTIVE(); }
static int req_ok(const Req* q, u32 have, u32 locs, int story){ for(int a=0;a<q->nalt;a++) if((q->need[a]&~have)==0 && (q->loc[a]&~locs)==0 && story>=q->story[a] && (!g_zst_on || story>=q->zst[a])) return 1; return 0; }
/* R[l] = 1: location l (slot s = l, place p = n+p) can be reached with the items in assumed plus what reached locations hold */
static u32 start_bits(void){ if(!g_start_valley) return 0; u32 b=0; int i;
  if((i=lt_index(0x744f5299u))>=0) b|=1u<<i; if((i=lt_index(0xed100ad6u))>=0) b|=1u<<i; return b; }   /* Vi-O-La suit, Vi-O-La */
static int loc_ok(int l, int n, u32 have, u32 locs, int story){ if(g_story_on) story=255;
  return l<n? (g_slot_req[l]>=0? req_ok(&g_sreq[g_slot_req[l]],have,locs,story) : ((g_slot_need[l]&~have)==0 && story>=g_slot_t[l])) : (g_preq[l-n].have? req_ok(&g_preq[l-n],have,locs,story) : 0); }
/* rounds ("spheres") of a fill: round k = what the items found in rounds < k open, all at once. Fewer rounds = more goals open
   side by side, a seed less like one thread. Returns the number of rounds that found a progression item */
static int free_spheres(int n, const int* cont){
  int L=n+g_np, sp=0; static u8 seen[MAXE+MAXP]; static int nw[MAXE+MAXP]; memset(seen,0,(size_t)L); u32 have=start_bits(), locs=0;
  for(;;){ int story=255; for(int s=0;s<n;s++) if(!seen[s] && !g_slot_opt[s] && g_slot_t[s]<story) story=g_slot_t[s];
    int k=0; for(int l=0;l<L;l++) if(!seen[l] && loc_ok(l,n,have,locs,story) && own_ok(l,n,have,cont)) nw[k++]=l;
    if(!k) break; int prog=0;
    for(int j=0;j<k;j++){ int l=nw[j]; seen[l]=1; if(cont[l]>=0){ u32 b=c_bit(cont[l]); if(b&~have) prog=1; have|=b; } if(l<n){ int li=lt_index(g_keys[l]); if(li>=0) locs|=1u<<li; } }
    sp+=prog; }
  return sp; }
static int g_last_sp;   /* rounds of the last free fill (logic test) */
/* logic test: slots of progression items reached (round by round, as free_spheres) before every item of their point is had */
static int scene_risks(int n, const int* cont){
  int L=n+g_np, bad=0; static u8 seen[MAXE+MAXP]; static int nw[MAXE+MAXP]; memset(seen,0,(size_t)L); u32 have=start_bits(), locs=0;
  u32 own[MAXE]; for(int s=0;s<n;s++){ own[s]=0; int o; int t=logic_t(g_keys[s],&o); if(o || lt_index(g_keys[s])<0) continue;
    for(int i=0;i<NLOGIC;i++) if(!g_logic[i].opt && g_logic[i].t==t && lt_index(g_logic[i].key)>=0) own[s]|=1u<<i; }
  u32 known=0; for(int i=0;i<n;i++){ int li=lt_index(g_keys[i]); if(li>=0) known|=1u<<li; }
  for(;;){ int story=255; for(int s=0;s<n;s++) if(!seen[s] && !g_slot_opt[s] && g_slot_t[s]<story) story=g_slot_t[s];
    int k=0; for(int l=0;l<L;l++) if(!seen[l] && loc_ok(l,n,have,locs,story) && own_ok(l,n,have,cont)) nw[k++]=l;
    if(!k) break;
    for(int j=0;j<k;j++){ int l=nw[j]; if(l>=n) continue; u32 now=0;   /* given at the same moment: the slots of l's point reached in this round */
      for(int i=0;i<k;i++){ int m=nw[i]; if(m<n && g_slot_t[m]==g_slot_t[l] && !g_slot_opt[m] && cont[m]>=0) now|=c_bit(cont[m]); }
      if(own[l]&known&~(have|now)) bad++; }
    for(int j=0;j<k;j++){ int l=nw[j]; seen[l]=1; if(cont[l]>=0) have|=c_bit(cont[l]); if(l<n){ int li=lt_index(g_keys[l]); if(li>=0) locs|=1u<<li; } } }
  return bad; }
/* "After the Story": she starts in Sol Valley with the Vi-O-La, all ways are open and nothing waits for the story. What differs from
   randomizer_places.txt, which reckons with the way of the story:
   - The Psychic Crystal (visor, beam) is an item, whoever needs something psychic needs it as well. Its slot is in Base Camp.
   - Fury Green is entered at its end. The courtyard with the Control Beam is right there, without anything; the first half,
     where the story begins, lies behind it: glove, Control Beam and crystal, to be safe.
   - (g_story_on 2) The doors of the shrines' landings and many on the way elsewhere open only to the visor, the guides do not name it
     because she always has it there. So everything needs the crystal, but its own slot, the Control Beam and what lies in the open in
     Sol Valley. Each shrine also has one shot that lets her in. Of the two of a kind the first one done gives the charged shot, the
     second the super shot: that one needs the way through both.
   - (g_story_on 3, only with small crystals) The map shows crystals with a single item. So items she needs may lie in those out in the
     desert too, which she can drive to from the start; the ones of 350 break only with a power bomb. */
static int story_open_air(const char* room){
  return !strncmp(room,"Sol Valley / RoomTile",21) || !strncmp(room,"Sol Valley / sv_10",18) || !strncmp(room,"Sol Valley / sv_20",18); }
#define FIRE_SHOT 0x85d8c2f7u
#define ICE_SHOT 0x2b036471u
#define THUNDER_SHOT 0x8a59534fu
#define SPACE_JUMP 0x357f91cbu
static u32 story_shrine(const char* room){   /* the shot that opens the shrine this room belongs to, 0: no shrine */
  static const struct { const char* room; u32 shot; } in[]={ {"sv_301",THUNDER_SHOT}, {"sv_302",ICE_SHOT}, {"sv_303",ICE_SHOT},
    {"sv_304",FIRE_SHOT}, {"sv_306",THUNDER_SHOT}, {"sv_308",THUNDER_SHOT} };
  if(strncmp(room,"Sol Valley / ",13)) return 0;
  for(unsigned i=0;i<sizeof in/sizeof in[0];i++) if(!strncmp(room+13,in[i].room,6)) return 1u<<lt_index(in[i].shot);
  return 0; }
static u32 story_shrine_slot(u32 key){   /* the same for the slot of an item given in a shrine */
  static const struct { u32 key, needs[2]; } in[]={ {0xdc796cf2u,{FIRE_SHOT,FIRE_SHOT}}, {0xc7b3e474u,{FIRE_SHOT,SPACE_JUMP}}, {0x27b44297u,{ICE_SHOT,ICE_SHOT}},
    {0xcf2cac34u,{ICE_SHOT,SPACE_JUMP}}, {0xb0d89471u,{THUNDER_SHOT,THUNDER_SHOT}}, {0x13e8a6bdu,{THUNDER_SHOT,THUNDER_SHOT}} };
  for(unsigned i=0;i<sizeof in/sizeof in[0];i++) if(in[i].key==key) return 1u<<lt_index(in[i].needs[0]) | 1u<<lt_index(in[i].needs[1]);
  return 0; }
static void story_reqs(void){
  static const u32 psychic[]={0x03f5c010u,0x9dd86c1fu,0x2afe2ea8u,0xf9039ccbu,0x8c517f84u,0xd0754857u};
  const u32 crystal=1u<<lt_index(0x1868696du), first=crystal|1u<<lt_index(0x03f5c010u)|1u<<lt_index(0xc1ef8dfau); u32 ps=0;
  for(unsigned i=0;i<sizeof psychic/sizeof psychic[0];i++) ps|=1u<<lt_index(psychic[i]);
  if(g_story_on>2) for(int p=0;p<g_np;p++) if(g_po[p]>=K_CRYS0 && !strncmp(g_pname[p],"Sol Valley / RoomTile",21)){
    Req* q=&g_preq[p]; memset(q,0,sizeof *q); q->nalt=q->have=1; if(g_po[p]!=K_C6) q->need[0]=PB_BIT; }
  for(int p=0;p<g_np;p++){ Req* q=&g_preq[p]; int early= !strncmp(g_pname[p],"Fury Green / fg_1",17) || !strncmp(g_pname[p],"Fury Green / fg_2",17);
    u32 more= g_story_on<2? 0 : (story_open_air(g_pname[p])? 0 : crystal)|story_shrine(g_pname[p]);
    for(int a=0;a<q->nalt;a++) q->need[a]|= more|(early? first : 0)|(q->need[a]&ps? crystal : 0); }
  for(int j=0;j<g_nsreq;j++){ Req* q=&g_sreq[j]; u32 k=g_skey[j];
    if(k==0xc1ef8dfau){ memset(q,0,sizeof *q); q->nalt=q->have=1; }
    u32 more= g_story_on<2 || k==0xc1ef8dfau? 0 : crystal|story_shrine_slot(k);
    for(int a=0;a<q->nalt;a++) q->need[a]|= more|(k==0x03f5c010u? first : 0)|(q->need[a]&ps? crystal : 0); }
  if(g_nsreq<MAXE){ Req* q=&g_sreq[g_nsreq]; memset(q,0,sizeof *q); q->nalt=q->have=1; g_skey[g_nsreq++]=0x1868696du; } }
/* The crystals of the desert that may give an item she needs. There are hundreds and she gets to all of them at once: left to chance alone
   nearly everything would lie there. So every fill has only a few of them to choose from */
#define FREE_CRYSTALS 12
static void few_crystals(u32* x, u8* shut){
  static int at[MAXP]; int k=0; for(int p=0;p<g_np;p++){ shut[p]= g_story_on>2 && g_po[p]>=K_CRYS0; if(shut[p] && g_preq[p].have) at[k++]=p; }
  for(int i=0;i<FREE_CRYSTALS && k;i++){ int j=(int)(xs(x)%(u32)k); shut[at[j]]=0; at[j]=at[--k]; } }
static int free_pick(void){ static int v=0; if(!v){ const char* e=getenv("SWR_RANDO_PICK"); v= e && atoi(e)>0? atoi(e) : 8; } return v; }   /* free order: this many fills that work, the one with the fewest rounds is taken (test: SWR_RANDO_PICK) */
#define FREE_PICK free_pick()
/* tries of the free fill. 80 were too few: with open world 70 of 200 seeds found no fill and fell back to the classic logic
   (tests/rando/run.py, 2026-12-18); 400 find one for every seed tested, at most ~70 ms with the crystals of 6 */
#define FREE_TRIES 400
static int free_reach(int n, const int* cont, u32 assumed, u8* R){
  int L=n+g_np, nr=0; u32 have=assumed|start_bits(), locs=0; memset(R,0,(size_t)L);
  for(int changed=1; changed;){ changed=0;
    int story=255; for(int s=0;s<n;s++) if(!R[s] && !g_slot_opt[s] && g_slot_t[s]<story) story=g_slot_t[s];   /* the story got to the first slot not reached */
    for(int l=0;l<L;l++){ if(R[l]) continue;
      if(!loc_ok(l,n,have,locs,story) || !own_ok(l,n,have,cont)) continue; R[l]=1; nr++; changed=1; if(cont[l]>=0) have|=c_bit(cont[l]); if(l<n){ int li=lt_index(g_keys[l]); if(li>=0) locs|=1u<<li; } } }
  return nr; }
static int free_fill(const u32* keys, int n, u32 seed, int* slotc, int quiet){
  int L=n+g_np; if(!g_nreq || L>MAXE+MAXP) return 0;
  int op=open_active(), nop=0; g_zst_on=!op;
  for(int s=0;s<n;s++){ g_slot_req[s]=-1; if(op) for(int j=0;j<g_nsreq;j++) if(g_skey[j]==keys[s] && g_sreq[j].have){ g_slot_req[s]=j; nop++; break; } }
  if(op && !quiet) LOG("randomizer: open world: %d of %d item slots by what they need, the rest by the story chain\n",nop,n);
  for(int s=0;s<n;s++){ int o; int t=logic_t(keys[s],&o); g_slot_t[s]=(u8)(t>255? 255 : t); g_slot_opt[s]=(u8)o; g_slot_need[s]=0;
    }
  { u32 known=0; for(int i=0;i<n;i++){ int li=lt_index(keys[i]); if(li>=0) known|=1u<<li; }
    for(int s=0;s<n;s++) for(int i=0;i<NLOGIC;i++) if(!g_logic[i].opt && g_logic[i].t<g_slot_t[s] && (known>>i&1)) g_slot_need[s]|=1u<<i;
    for(int s=0;s<n;s++){ g_slot_own[s]=0; if(!g_scene_safe || g_slot_opt[s] || lt_index(keys[s])<0) continue;
      if(g_story_on && (keys[s]==0x1868696du || keys[s]==0x03f5c010u || keys[s]==0xc1ef8dfau || keys[s]==0x85d8c2f7u)) continue;   /* no scene there, she goes back the way she came */
      for(int i=0;i<NLOGIC;i++) if(!g_logic[i].opt && g_logic[i].t==g_slot_t[s] && (known>>i&1)) g_slot_own[s]|=1u<<i; } }
  int npb=0; for(int p=0;p<g_np;p++) npb+= g_po[p]==4;
  static int cont[MAXE+MAXP], best[MAXE+MAXP]; static u8 R[MAXE+MAXP]; int nbest=0, bsp=1<<30, btr=0, bnp=0, sp1=0;
  for(int tr=0;tr<FREE_TRIES && nbest<FREE_PICK;tr++){
    u32 x=(seed*2654435761u)^(0x9e3779b9u*(u32)(tr+1)); if(!x) x=1;
    for(int l=0;l<L;l++) cont[l]=-1;
    int prog[MAXE+1], np=0; u32 assumed=0;
    for(int i=0;i<n;i++){ u32 b=c_bit(NKIND+i); if(b && !(b&start_bits())){ prog[np++]=NKIND+i; assumed|=b; } }   /* start items: needed nowhere, they lie as filler */
    if(npb){ prog[np++]=4; assumed|=PB_BIT; }
    for(int i=np-1;i>0;i--){ int j=(int)(xs(&x)%(u32)(i+1)); int t=prog[i]; prog[i]=prog[j]; prog[j]=t; }
    int fail=0; static u8 shut[MAXP]; few_crystals(&x,shut);
    for(int a=0;a<np && !fail;a++){ assumed&=~c_bit(prog[a]); free_reach(n,cont,assumed,R);
      /* an item slot counts FREE_SLOT_W times: there are far more expansion places, without it bosses would almost only give expansions */
      static int cand[(MAXE+MAXP)*FREE_SLOT_W]; int nc=0; for(int l=0;l<L;l++) if(R[l] && cont[l]<0 && !(l>=n && g_po[l-n]>=K_CRYS0 && (shut[l-n] || prog[a]<NKIND))) for(int w=0;w<(l<n? FREE_SLOT_W : 1);w++) cand[nc++]=l;
      if(g_scene_safe && prog[a]>=NKIND){ u32 b=c_bit(prog[a]);   /* the item at a slot of its own point: reached once it lies there */
        for(int s=0;s<n;s++) if(!R[s] && cont[s]<0 && (g_slot_own[s]&b)){ static u8 R2[MAXE+MAXP]; cont[s]=prog[a]; free_reach(n,cont,assumed,R2); cont[s]=-1;
          if(R2[s]) for(int w=0;w<FREE_SLOT_W;w++) cand[nc++]=s; } }
      if(!nc){ fail=1; break; } cont[cand[xs(&x)%(u32)nc]]=prog[a]; }
    if(fail) continue;
    int pool[MAXE+MAXP], npool=0, pbleft= npb? 1 : 0;
    for(int i=0;i<n;i++) if(!c_bit(NKIND+i) || (c_bit(NKIND+i)&start_bits())) pool[npool++]=NKIND+i;
    for(int p=0;p<g_np;p++){ if(g_po[p]==4 && pbleft){ pbleft=0; continue; } pool[npool++]=g_po[p]; }
    for(int i=npool-1;i>0;i--){ int j=(int)(xs(&x)%(u32)(i+1)); int t=pool[i]; pool[i]=pool[j]; pool[j]=t; }
    int q=0; for(int l=0;l<L;l++) if(cont[l]<0) cont[l]= q<npool? pool[q++] : (l<n? NKIND+l : g_po[l-n]);
    int nr=free_reach(n,cont,0,R), need=0, got=0;
    for(int l=0;l<L;l++) if(l<n || g_preq[l-n].have){ need++; got+=R[l]; }
    if(got<need){ continue; }
    (void)nr; int sp=free_spheres(n,cont); if(!nbest) sp1=sp; nbest++;
    if(sp<bsp){ bsp=sp; btr=tr+1; bnp=np; memcpy(best,cont,sizeof(int)*(size_t)L); } }
  if(nbest){
    for(int s=0;s<n;s++) slotc[s]=best[s];
    for(int p=0;p<g_np;p++) g_pk[p]=(u8)best[n+p];
    g_last_sp=bsp;
    if(!quiet){ static int e[MAXE+MAXP]; for(int l=0;l<L;l++) e[l]=-1; int n0=free_reach(n,e,0,R); int nr=free_reach(n,best,0,R);
      int inp=0; for(int p=0;p<g_np;p++) inp+= c_bit(g_pk[p])!=0;
      LOG("randomizer: free order: %d of %d places open from the start, before any item is found\n",n0,L);
      LOG("randomizer: free order: %d progression item(s), %d in expansion places, %d rounds (best of %d fills, the first had %d; try %d), %d/%d places reachable\n",bnp,inp,bsp,nbest,sp1,btr,nr,L); }
    return 1; }
  if(!quiet) LOG("randomizer: free order: no fill found, classic logic instead\n");
  return 0; }
/* Classic logic and power bombs. The classic rule only places single items; power bomb expansions (kind 4) are shuffled
   like any expansion, and every place that needs a power bomb (rando_reqs.txt "Power Bomb" -> PB) could end up waiting for
   one that lies behind a power bomb itself. The normal route needs none (rando_reqs.txt: no zone and no story slot does),
   but the optional slots (Legacy suit, Control Beam boost) and 12 expansion places do. pb_ok: at least one power bomb
   expansion lies in an item slot (all reached by the end; its S line, if any, without a power bomb) or in a place whose needs (Q line) hold with every progression
   item and no power bomb. pb_fix: if not, it swaps one power bomb with the filler of a random such place. Without Q lines
   (old randomizer_places.txt) there is nothing to check */
static int slot_free_of_pb(u32 key, u32 have){   /* the item slot's S line (if any) holds without a power bomb */
  for(int j=0;j<g_nsreq;j++) if(g_skey[j]==key && g_sreq[j].have) return req_ok(&g_sreq[j],have,~0u,255);
  return 1; }
static int pb_ok(const u32* keys, int n, const int* slotc){
  if(!g_nreq) return 1; int npb=0; u32 have=0;
  for(int i=0;i<n;i++) have|=c_bit(NKIND+i);
  for(int s=0;s<n;s++) if(slotc[s]==4){ npb++; if(slot_free_of_pb(keys[s],have)) return 1; }
  for(int p=0;p<g_np;p++) if(g_pk[p]==4){ npb++; if(g_preq[p].have && req_ok(&g_preq[p],have,~0u,255)) return 1; }
  return !npb; }
static int pb_fix(const u32* keys, int n, int* slotc, u32 seed){
  if(pb_ok(keys,n,slotc)) return 0; u32 have=0; for(int i=0;i<n;i++) have|=c_bit(NKIND+i);
  static int cand[MAXP], pbs[MAXP]; int nc=0, npb=0;
  for(int p=0;p<g_np;p++){ if(g_pk[p]==4){ pbs[npb++]=p; continue; }
    if(g_preq[p].have && !c_bit(g_pk[p]) && req_ok(&g_preq[p],have,~0u,255)) cand[nc++]=p; }
  if(!nc) return -1;
  u32 x=seed*0x85ebca6bu^0xc2b2ae35u; if(!x) x=1; int c=cand[xs(&x)%(u32)nc];
  if(npb){ int q=pbs[xs(&x)%(u32)npb]; u8 t=g_pk[c]; g_pk[c]=g_pk[q]; g_pk[q]=t; return 1; }
  for(int s=0;s<n;s++) if(slotc[s]==4){ slotc[s]=g_pk[c]; g_pk[c]=4; return 1; }   /* every power bomb in slots that need one */
  return -1; }
/* With the crystals of 6 nearly all places are in Sol Valley, and so would be nine of ten items that the fill leaves to chance: those nobody needs, with
   logic off all of them. Those that came to lie in a crystal get another place: any that is no crystal, or one of SPREAD_CRYSTALS drawn from all
   of them: about half of them then lie in the other areas. What was there takes theirs. Only expansions and crystals trade with them and never a power bomb, so what can be reached stays */
#define SPREAD_CRYSTALS 150
static void spread(int n, int* slotc, u32 seed){
  static int at[MAXP], cand[MAXE+MAXP]; int k=0, nc=0; u32 x=seed*0x9e3779b1u^0x7f4a7c15u; if(!x) x=1;
  #define SPREAD_FREE(c) ((c)<NKIND && (c)!=4)
  for(int s=0;s<n;s++) if(SPREAD_FREE(slotc[s])) cand[nc++]=s;
  for(int p=0;p<g_np;p++){ if(g_po[p]>=K_CRYS0) at[k++]=p; else if(SPREAD_FREE(g_pk[p])) cand[nc++]=n+p; }
  for(int i=0;i<SPREAD_CRYSTALS && k;i++){ int j=(int)(xs(&x)%(u32)k); if(SPREAD_FREE(g_pk[at[j]])) cand[nc++]=n+at[j]; at[j]=at[--k]; }
  #undef SPREAD_FREE
  for(int p=0;p<g_np && nc;p++){ int c=g_pk[p]; if(g_po[p]<K_CRYS0 || c<NKIND || (g_logic_on && c_bit(c))) continue;
    int j=(int)(xs(&x)%(u32)nc), l=cand[j]; cand[j]=cand[--nc];
    if(l<n){ g_pk[p]=(u8)slotc[l]; slotc[l]=c; } else { g_pk[p]=g_pk[l-n]; g_pk[l-n]=(u8)c; } } }
static void mix_fill(const u32* keys, int n, u32 seed){
  if(n>MAXE) n=MAXE; memcpy(g_keys,keys,sizeof(u32)*(size_t)n); g_nkeys=n;
  if(g_np<0){ places_load(); if(g_story_on && g_nreq) story_reqs(); }
  int slotc[MAXE], pool[MAXE+MAXP], npool=0;
  for(int s=0;s<n;s++) slotc[s]=-1;
  int fr= g_logic_on && g_free_on && free_fill(keys,n,seed,slotc,0);
  if(fr && g_open_on && !open_active()) LOG("randomizer: open world is on but counts from the next start of the game: this start uses free order without it\n");
  if(!fr){
  if(g_logic_on){ u32 perm[MAXE]; logic_fill_x(keys,perm,n,seed,1);
    for(int s=0;s<n;s++) if(perm[s]) for(int i=0;i<n;i++) if(keys[i]==perm[s]){ slotc[s]=NKIND+i; break; }
    for(int i=0;i<n;i++){ int o; logic_t(keys[i],&o); if(o) pool[npool++]=NKIND+i; } }
  else for(int i=0;i<n;i++) pool[npool++]=NKIND+i;
  for(int p=0;p<g_np;p++) pool[npool++]=g_po[p];
  u32 x=seed*2654435761u^0x5bd1e995u; if(!x) x=1;
  for(int i=npool-1;i>0;i--){ x^=x<<13; x^=x>>17; x^=x<<5; int j=(int)(x%(u32)(i+1)); int t=pool[i]; pool[i]=pool[j]; pool[j]=t; }
  int q=0; for(int s=0;s<n;s++) if(slotc[s]<0) slotc[s]= q<npool? pool[q++] : NKIND+s;
  for(int p=0;p<g_np;p++) g_pk[p]=(u8)(q<npool? pool[q++] : g_po[p]);
  if(q!=npool) LOG("randomizer: %d content(s) left over (cannot happen)\n",npool-q);
  if(g_logic_on){ int f=pb_fix(keys,n,slotc,seed); if(f>0) LOG("randomizer: logic: a power bomb expansion moved to a place that needs none\n");
    else if(f<0) LOG("randomizer: logic: no place for a power bomb that needs none\n"); } }
  if(g_spread_on && g_c6_on && g_np>0) spread(n,slotc,seed);
  for(int s=0;s<n;s++) add(keys[s], slotc[s]>=NKIND? g_keys[slotc[s]-NKIND] : CMARK|(u32)slotc[s]);
  memcpy(g_slotc,slotc,sizeof(int)*(size_t)n);
  RC_FILLED();
  int ok= !g_logic_on || fr || (mix_ok(keys,slotc,n) && pb_ok(keys,n,slotc)), ie=0, ei=0; for(int s=0;s<n;s++) ie+= slotc[s]<NKIND; for(int p=0;p<g_np;p++) ei+= g_pk[p]>=NKIND;
  { const char* e=getenv("SWR_RANDO_LOGICTEST"); static int once; if(e && !once){ once=1; int runs=atoi(e), bad=0, pbm=0; u8 keep[MAXP]; memcpy(keep,g_pk,sizeof keep); u32 keept=g_tab[0];
      for(int r=1;r<=runs;r++){ int sc[MAXE]; for(int s=0;s<n;s++) sc[s]=-1; npool=0;   /* the same steps, without the table */
        if(g_logic_on){ u32 perm[MAXE]; logic_fill_x(keys,perm,n,(u32)r,1); for(int s=0;s<n;s++) if(perm[s]) for(int i=0;i<n;i++) if(keys[i]==perm[s]){ sc[s]=NKIND+i; break; }
          for(int i=0;i<n;i++){ int o; logic_t(keys[i],&o); if(o) pool[npool++]=NKIND+i; } } else for(int i=0;i<n;i++) pool[npool++]=NKIND+i;
        for(int p=0;p<g_np;p++) pool[npool++]=g_po[p];
        u32 y=(u32)r*2654435761u^0x5bd1e995u; for(int i=npool-1;i>0;i--){ y^=y<<13; y^=y>>17; y^=y<<5; int j=(int)(y%(u32)(i+1)); int t=pool[i]; pool[i]=pool[j]; pool[j]=t; }
        int qq=0; for(int s=0;s<n;s++) if(sc[s]<0) sc[s]=pool[qq++]; for(int p=0;p<g_np;p++) g_pk[p]=(u8)pool[qq++];
        if(g_logic_on){ int f=pb_fix(keys,n,sc,(u32)r); if(f) pbm++; if(!mix_ok(keys,sc,n) || !pb_ok(keys,n,sc)) bad++; } }
      memcpy(g_pk,keep,sizeof keep); g_tab[0]=keept;
      LOG("randomizer logic test (mixed): %d seeds, %d broken, %d with a power bomb moved\n",runs,bad,pbm);
      if(g_nreq){ int nf=0, sum=0, ssp=0, risk=0, risk0=0, nf0=0; u32 kt=g_tab[0];   /* free order: every seed found (a fill is checked reachable inside), progression in places */
        for(int r=1;r<=runs;r++){ int sc[MAXE]; for(int s=0;s<n;s++) sc[s]=-1; if(!free_fill(keys,n,(u32)r,sc,1)){ nf++; continue; }
          for(int p=0;p<g_np;p++) sum+= c_bit(g_pk[p])!=0;
          { static int cn[MAXE+MAXP]; for(int s=0;s<n;s++) cn[s]=sc[s]; for(int p=0;p<g_np;p++) cn[n+p]=g_pk[p]; risk+= scene_risks(n,cn)>0; }
          ssp+=g_last_sp; }
        if(g_scene_safe){ g_scene_safe=0;   /* the same seeds without the rule: how many would have a slot before its item */
          for(int r=1;r<=runs;r++){ int sc[MAXE]; for(int s=0;s<n;s++) sc[s]=-1; if(!free_fill(keys,n,(u32)r,sc,1)){ nf0++; continue; }
            static int cn[MAXE+MAXP]; for(int s=0;s<n;s++) cn[s]=sc[s]; for(int p=0;p<g_np;p++) cn[n+p]=g_pk[p];
            risk0+= scene_risks(n,cn)>0; }
          g_scene_safe=1; }
        memcpy(g_pk,keep,sizeof keep); g_tab[0]=kt;
        LOG("randomizer logic test (free order): %d seeds, %d without a fill, on average %.1f progression item(s) in expansion places, %.1f rounds\n",
            runs,nf,runs-nf? (double)sum/(runs-nf) : 0.0,runs-nf? (double)ssp/(runs-nf) : 0.0);
        LOG("randomizer logic test (forced scenes): %d seeds with an item slot reached before its own item (without the rule: %d, %d without a fill)\n",risk,risk0,nf0); } } }
  char path[1400]; snprintf(path,sizeof path,"%srandomizer_spoiler.txt",RC_DIR); FILE* f=RC_FOPEN(path,"w");
  char code[8]; rando_code(code);
  if(f){ fprintf(f,"seed %u, logic %s, items and expansions mixed, check code %s\n\nitem slots (the game gives -> you get)\n",seed,fr? (open_active()? "free order, open world (every place and item slot by what it needs)" : "free order (every place by what it needs)") : g_logic_on? "on (the normal route always works, a power bomb is there without one)" : "off",code);
    for(int s=0;s<n;s++){ fprintf(f,"%-26s -> %s\n",name_of(keys[s]),c_name(slotc[s])); }
    fprintf(f,"\nexpansion places by zone and room (zone / room, what the game has -> you get, component GUID)\n");
    int ord[MAXP]; for(int p=0;p<g_np;p++) ord[p]=p;
    for(int i=1;i<g_np;i++){ int x=ord[i], j=i; while(j>0 && strcmp(g_pname[ord[j-1]],g_pname[x])>0){ ord[j]=ord[j-1]; j--; } ord[j]=x; }
    for(int q=0;q<g_np;q++){ int p=ord[q]; fprintf(f,"%-48s %-22s -> %-26s ",g_pname[p][0]? g_pname[p] : "?",g_kind[g_po[p]].name,c_name(g_pk[p]));
      for(int b=0;b<16;b++) fprintf(f,"%02x",g_pg[p][b]); fprintf(f,"\n"); }
    fclose(f); }
  LOG("randomizer: seed %u, logic %s, %d items and %d expansion places mixed (%d item slot(s) give an expansion, %d place(s) an item)%s (spoiler in randomizer_spoiler.txt)\n",
      seed,fr? (open_active()? "free order, open world" : "free order") : g_logic_on? "on" : "off",n,g_np,ie,ei,ok? "" : " (CHECK FAILED)");
  LOG("randomizer: check code %s (randomizer_seed.txt)\n",code); rando_info_file(); }
static u32 guid_h(const u8* g){ u32 h=0x811c9dc5u; for(int i=0;i<16;i++){ h^=g[i]; h*=0x01000193u; } return h; }
/* position of the menu row "Modus": 0 no logic, 1 classic, 2 free order, 3 free order + valley, 4 open world, 5 open world + valley */
static int rc_mode(void){ return !g_logic_on? 0 : !g_free_on? 1 : 2+(g_open_on? 2 : 0)+(g_start_valley? 1 : 0); }
/* Seed info (2026-12-18): a check code of the distribution in play, so two players see at once whether they have the same
   round. Hash of what really swaps (g_tab: the game gives -> you get; each place: GUID -> kind), order-free, and of the hints
   switch (no part of the table, but of the round). 30 bits, 6 characters without 0/O/1/I, "7KQ-M4X". Shown in a toast a few
   seconds after a game starts (once per table: the next one after a change in the menu), in the log, in the spoiler's first
   line and in randomizer_seed.txt (no spoiler: settings and code only, to send along with the seed) */
static u64 code_mix(u64 x){ x^=x>>33; x*=0xff51afd7ed558ccdull; x^=x>>33; x*=0xc4ceb9fe1a85ec53ull; x^=x>>33; return x; }
static void rando_code(char* b){ u64 h=code_mix(0x5eed0000ull^(u64)g_hints);
  for(u32 i=0;i<g_tab[0];i++) h+=code_mix(((u64)g_tab[1+3*i]<<32|g_tab[2+3*i])^0x1111ull);   /* empty while none is built */
  for(int p=0;p<g_np;p++) h+=code_mix(((u64)guid_h(g_pg[p])<<32|g_pk[p])^0x2222ull);
  h=code_mix(h); static const char a[]="23456789ABCDEFGHJKLMNPQRSTUVWXYZ"; int o=0;
  for(int i=0;i<6;i++){ if(i==3) b[o++]='-'; b[o++]=a[(h>>(5*i))&31]; } b[o]=0; }
/* "Seed 4812337, Offen + Tal, kleine Kristalle, Hinweise, Kennung 7KQ-M4X" in the menu's words */
static void rando_info(char* t, size_t n, int de){
  static const char* const mn[2][6]={{"No logic","Classic","Free order","Free + valley","Open world","Open + valley"},{"Ohne Logik","Klassisch","Frei","Frei + Tal","Offen","Offen + Tal"}};
  char c[8]; rando_code(c);
  snprintf(t,n,de? "Seed %u, %s%s%s%s, Kennung %s" : "Seed %u, %s%s%s%s, check code %s",g_seed,mn[de][rc_mode()],
    g_c6_on? (de? ", kleine Kristalle" : ", small crystals") : "",g_hints? (de? ", Hinweise" : ", hints") : "",
    g_free_on && g_logic_on && !g_scene_safe? (de? ", ohne Szenen-Schutz" : ", without scene safety") : "",c); }
static void rando_info_file(void){ char path[1400], t[200]; snprintf(path,sizeof path,"%srandomizer_seed.txt",RC_DIR); FILE* f=RC_FOPEN(path,"w"); if(!f) return;
  rando_info(t,sizeof t,0); fprintf(f,"%s\n",t); rando_info(t,sizeof t,1); fprintf(f,"%s\n",t);
  fprintf(f,"(no spoiler: the same seed, settings and check code mean the same round; randomizer_spoiler.txt has the items)\n"); fclose(f); }
