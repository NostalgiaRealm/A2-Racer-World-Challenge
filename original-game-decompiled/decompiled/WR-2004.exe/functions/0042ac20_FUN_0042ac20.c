
/* ==== FUN_0042ac20 @ 0042ac20 ==== 
 * signature: undefined FUN_0042ac20(void)
 * body: 0042ac20-0042ac55
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0042ac20(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  _DAT_00000000 = 0;
  uVar1 = *(undefined4 *)(param_1 + 4);
  if (*param_2 <= param_2[1]) {
    FUN_00423800();
  }
  *(undefined4 *)(param_2[2] + param_2[1] * 4) = uVar1;
  param_2[1] = param_2[1] + 1;
  return;
}


