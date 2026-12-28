
/* ==== FUN_004d3640 @ 004d3640 ==== 
 * signature: undefined FUN_004d3640(void)
 * body: 004d3640-004d365d
 */

void __fastcall FUN_004d3640(int param_1)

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


