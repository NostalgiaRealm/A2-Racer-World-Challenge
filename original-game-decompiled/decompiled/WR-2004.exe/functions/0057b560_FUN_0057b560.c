
/* ==== FUN_0057b560 @ 0057b560 ==== 
 * signature: undefined FUN_0057b560(void)
 * body: 0057b560-0057b581
 */

uint FUN_0057b560(uint param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x18) == *(int *)(param_2 + 0x18)) &&
     (param_1 = *(uint *)(param_1 + 0x1c), param_1 == *(uint *)(param_2 + 0x1c))) {
    return CONCAT31((int3)(param_1 >> 8),1);
  }
  return param_1 & 0xffffff00;
}


