
/* ==== FUN_0043ed32 @ 0043ed32 ==== 
 * signature: undefined __register FUN_0043ed32(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0043ed32-0043ed52
 */

void FUN_0043ed32(int *param_1,undefined4 param_2,undefined4 param_3)

{
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  if ((*(byte *)(param_1 + 8) & 2) == 0) {
    FUN_00402f3c(param_1,param_2,param_3);
    return;
  }
  *(byte *)(param_1 + 0xb3) = *(byte *)(param_1 + 0xb3) | 0x20;
  return;
}


