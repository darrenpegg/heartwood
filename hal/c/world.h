// What a world in C gives the machine: its functions by the place each begins at, and its objects' words, which go to where they say they are
typedef u piece_function(run *, u);
extern piece_function no_function, stopper;
struct begins { u place; piece run; };
extern const struct begins begins[];
extern const u how_many_places, how_many_words, how_many_pieces, world_head[], world_words[]; // the head: START, NIL, T, where the objects go, STOPPER
extern const u trap_places[]; // after calls that never come back, then 0. There's memory for all places, as Lisp looks: a trap there says so (lisp/conditions.lisp, GOES-ON-P)
extern piece *pieces;
