
/* ==== FUN_0050d500 @ 0050d500 ==== 
 * signature: undefined FUN_0050d500(void)
 * body: 0050d500-0050d52c
 */

uint FUN_0050d500(uint param_1)

{
  if ((**(byte **)(*(int *)(param_1 + 0x10) + 0x98) & 0xc) == 0) {
    param_1 = *(uint *)(param_1 + 0x34);
    if ((-1 < *(int *)(param_1 + 0x9c)) && (*(int *)(param_1 + 0x9c) < *(int *)(param_1 + 0xbc))) {
      return CONCAT31((int3)(param_1 >> 8),1);
    }
  }
  return param_1 & 0xffffff00;
}


