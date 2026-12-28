
/* ==== FUN_005121f0 @ 005121f0 ==== 
 * signature: undefined FUN_005121f0(void)
 * body: 005121f0-0051221c
 */

uint FUN_005121f0(uint param_1)

{
  if ((**(byte **)(*(int *)(param_1 + 0x10) + 0x98) & 0xc) == 0) {
    param_1 = *(uint *)(param_1 + 0x34);
    if ((-1 < *(int *)(param_1 + 0x9c)) && (*(int *)(param_1 + 0x9c) < *(int *)(param_1 + 0xbc))) {
      return CONCAT31((int3)(param_1 >> 8),1);
    }
  }
  return param_1 & 0xffffff00;
}


