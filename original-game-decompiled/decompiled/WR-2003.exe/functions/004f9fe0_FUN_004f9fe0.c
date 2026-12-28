
/* ==== FUN_004f9fe0 @ 004f9fe0 ==== 
 * signature: undefined FUN_004f9fe0(void)
 * body: 004f9fe0-004fa00c
 */

uint FUN_004f9fe0(uint param_1)

{
  if ((**(byte **)(*(int *)(param_1 + 0x10) + 0x98) & 0xc) == 0) {
    param_1 = *(uint *)(param_1 + 0x34);
    if ((-1 < *(int *)(param_1 + 0xec)) && (*(int *)(param_1 + 0xec) < *(int *)(param_1 + 0xf0))) {
      return CONCAT31((int3)(param_1 >> 8),1);
    }
  }
  return param_1 & 0xffffff00;
}


