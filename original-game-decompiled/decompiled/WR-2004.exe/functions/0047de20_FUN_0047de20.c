
/* ==== FUN_0047de20 @ 0047de20 ==== 
 * signature: undefined FUN_0047de20(void)
 * body: 0047de20-0047de40
 */

void __thiscall FUN_0047de20(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 4);
  iVar2 = *(int *)(param_2 + 8);
  if (iVar2 == 0) {
    *param_1 = iVar1;
  }
  else {
    *(int *)(iVar2 + 4) = iVar1;
  }
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = iVar2;
  }
  return;
}


