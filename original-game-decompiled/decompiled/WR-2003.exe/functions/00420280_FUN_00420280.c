
/* ==== FUN_00420280 @ 00420280 ==== 
 * signature: undefined FUN_00420280(void)
 * body: 00420280-0042029c
 */

void __thiscall FUN_00420280(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return;
}


