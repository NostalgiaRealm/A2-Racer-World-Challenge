
/* ==== FUN_0042b710 @ 0042b710 ==== 
 * signature: undefined FUN_0042b710(void)
 * body: 0042b710-0042b745
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0042b710(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  _DAT_00000000 = 0;
  uVar1 = *(undefined4 *)(param_1 + 4);
  if (*param_2 <= param_2[1]) {
    FUN_00423fc0();
  }
  *(undefined4 *)(param_2[2] + param_2[1] * 4) = uVar1;
  param_2[1] = param_2[1] + 1;
  return;
}


