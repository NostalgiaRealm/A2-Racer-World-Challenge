
/* ==== FUN_005bbcb0 @ 005bbcb0 ==== 
 * signature: undefined FUN_005bbcb0(void)
 * body: 005bbcb0-005bbd2b
 */

void __thiscall FUN_005bbcb0(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0047bb40(0xc);
  *puVar1 = param_2;
  puVar1[2] = 0;
  puVar1[1] = param_1[1];
  if (param_1[1] == 0) {
    param_1[2] = (int)puVar1;
  }
  else {
    *(undefined4 **)(param_1[1] + 8) = puVar1;
  }
  param_1[1] = (int)puVar1;
  *param_1 = *param_1 + 1;
  return;
}


