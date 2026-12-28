
/* ==== FUN_005c6040 @ 005c6040 ==== 
 * signature: undefined FUN_005c6040(void)
 * body: 005c6040-005c6059
 */

void __thiscall FUN_005c6040(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  *param_2 = *puVar1;
  param_2[1] = puVar1[1];
  param_2[2] = puVar1[2];
  return;
}


