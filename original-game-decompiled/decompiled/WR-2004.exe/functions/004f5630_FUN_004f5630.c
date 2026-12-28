
/* ==== FUN_004f5630 @ 004f5630 ==== 
 * signature: undefined FUN_004f5630(void)
 * body: 004f5630-004f565c
 */

uint FUN_004f5630(uint param_1)

{
  if ((**(byte **)(*(int *)(param_1 + 0x10) + 0x98) & 0xc) == 0) {
    param_1 = *(uint *)(param_1 + 0x34);
    if ((-1 < *(int *)(param_1 + 0xec)) && (*(int *)(param_1 + 0xec) < *(int *)(param_1 + 0xf0))) {
      return CONCAT31((int3)(param_1 >> 8),1);
    }
  }
  return param_1 & 0xffffff00;
}


