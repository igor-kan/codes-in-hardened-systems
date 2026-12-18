#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(bounded_path_join_d71_validate_len(1) == BOUNDED_PATH_JOIN_D71_OK);
    bounded_path_join_d71_result_t r;
    char out[64];
    assert(bounded_path_join_d71_join("/var/log", 8U, "app.txt", 7U, out, sizeof(out), &r) == BOUNDED_PATH_JOIN_D71_OK);
    assert(r.length == 16U && r.components == 3U);
    assert(memcmp(out, "/var/log/app.txt", 16U) == 0);
    assert(bounded_path_join_d71_join("/", 1U, "tmp", 3U, out, sizeof(out), &r) == BOUNDED_PATH_JOIN_D71_OK);
    assert(r.length == 4U && r.components == 1U && memcmp(out, "/tmp", 4U) == 0);
    assert(bounded_path_join_d71_join("/srv/", 5U, "data.bin", 8U, out, sizeof(out), &r) == BOUNDED_PATH_JOIN_D71_OK);
    assert(r.length == 13U && r.components == 2U && memcmp(out, "/srv/data.bin", 13U) == 0);
    r.length = 99U;
    assert(bounded_path_join_d71_join("/var", 4U, "../etc", 6U, out, sizeof(out), &r) == BOUNDED_PATH_JOIN_D71_ERR_INVALID && r.length == 0U);
    assert(bounded_path_join_d71_join("/var", 4U, "/etc", 4U, out, sizeof(out), &r) == BOUNDED_PATH_JOIN_D71_ERR_INVALID);
    assert(bounded_path_join_d71_join("/var", 4U, ".", 1U, out, sizeof(out), &r) == BOUNDED_PATH_JOIN_D71_ERR_INVALID);
    assert(bounded_path_join_d71_join("/var", 4U, "", 0U, out, sizeof(out), &r) == BOUNDED_PATH_JOIN_D71_ERR_INVALID);
    assert(bounded_path_join_d71_join("rel", 3U, "x", 1U, out, sizeof(out), &r) == BOUNDED_PATH_JOIN_D71_ERR_INVALID);
    assert(bounded_path_join_d71_join("/var", 4U, "a", 1U, out, 5U, &r) == BOUNDED_PATH_JOIN_D71_ERR_BOUNDS && r.length == 0U);
    const char badrel[3] = {'a', (char)92, 'b'};
    assert(bounded_path_join_d71_join("/var", 4U, badrel, 3U, out, sizeof(out), &r) == BOUNDED_PATH_JOIN_D71_ERR_INVALID);
    assert(bounded_path_join_d71_join("/var//log", 9U, "x", 1U, out, sizeof(out), &r) == BOUNDED_PATH_JOIN_D71_ERR_INVALID);
    assert(bounded_path_join_d71_verify_guard(true) == BOUNDED_PATH_JOIN_D71_OK);
    return 0;
}
