#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(bounded_rle_expand_d68_validate_len(1) == BOUNDED_RLE_EXPAND_D68_OK);
    rle_pair_d68_t p1[2] = {{'A', 3U}, {'B', 2U}};
    uint8_t o1[8];
    size_t ol = 0U;
    assert(rle_expand_d68(p1, 2U, o1, sizeof(o1), &ol) == BOUNDED_RLE_EXPAND_D68_OK);
    assert(ol == 5U && o1[0] == 'A' && o1[1] == 'A' && o1[2] == 'A' && o1[3] == 'B' && o1[4] == 'B');
    rle_pair_d68_t p2[1] = {{'Z', 0U}};
    ol = 9U;
    assert(rle_expand_d68(p2, 1U, o1, sizeof(o1), &ol) == BOUNDED_RLE_EXPAND_D68_ERR_INVALID && ol == 0U);
    rle_pair_d68_t p3[1] = {{'Q', 10U}};
    uint8_t small[3];
    ol = 9U;
    assert(rle_expand_d68(p3, 1U, small, sizeof(small), &ol) == BOUNDED_RLE_EXPAND_D68_ERR_BOUNDS && ol == 0U);
    ol = 9U;
    assert(rle_expand_d68(NULL, 0U, NULL, 0U, &ol) == BOUNDED_RLE_EXPAND_D68_OK && ol == 0U);
    assert(bounded_rle_expand_d68_verify_guard(true) == BOUNDED_RLE_EXPAND_D68_OK);
    return 0;
}
