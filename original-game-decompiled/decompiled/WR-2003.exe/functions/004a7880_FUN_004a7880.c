
/* ==== FUN_004a7880 @ 004a7880 ==== 
 * signature: undefined FUN_004a7880(void)
 * body: 004a7880-004a7892
 */

void __thiscall FUN_004a7880(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


