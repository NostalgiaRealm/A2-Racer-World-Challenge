
/* ==== FUN_0048e510 @ 0048e510 ==== 
 * signature: undefined FUN_0048e510(void)
 * body: 0048e510-0048e54b
 */

void __thiscall FUN_0048e510(int *param_1,undefined4 *param_2)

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


