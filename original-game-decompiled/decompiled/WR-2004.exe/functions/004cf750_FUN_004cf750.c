
/* ==== FUN_004cf750 @ 004cf750 ==== 
 * signature: undefined FUN_004cf750(void)
 * body: 004cf750-004cf76d
 */

void __fastcall FUN_004cf750(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  iVar2 = __ftol();
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  (**(code **)(*piVar1 + 0x24))(iVar2);
  return;
}


