
/* ==== FUN_00490800 @ 00490800 ==== 
 * signature: undefined FUN_00490800(void)
 * body: 00490800-0049083b
 */

void __thiscall FUN_00490800(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(*param_1 + 8);
  uVar1 = puVar3[1];
  uVar2 = puVar3[2];
  *param_2 = *puVar3;
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  return;
}


