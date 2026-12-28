
/* ==== FUN_005d0f60 @ 005d0f60 ==== 
 * signature: undefined FUN_005d0f60(void)
 * body: 005d0f60-005d0f9e
 */

void __thiscall FUN_005d0f60(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0047bb40(0xc);
  *puVar1 = param_2;
  puVar1[1] = 0;
  puVar1[2] = param_1[2];
  if (param_1[2] != 0) {
    *(undefined4 **)(param_1[2] + 4) = puVar1;
    param_1[2] = (int)puVar1;
    *param_1 = *param_1 + 1;
    return;
  }
  param_1[1] = (int)puVar1;
  param_1[2] = (int)puVar1;
  *param_1 = *param_1 + 1;
  return;
}


