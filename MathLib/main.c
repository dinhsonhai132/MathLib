#include "MathLib.h"

SUNY_API struct Sframe* Smain(struct Sframe* frame, struct Stable *table) {
    Sinitialize_c_api_func(frame, table, 20, 1, "complex", Scomplex);
    return frame;
}
