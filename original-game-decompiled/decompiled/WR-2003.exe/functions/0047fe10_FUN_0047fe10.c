
/* ==== FUN_0047fe10 @ 0047fe10 ==== 
 * signature: undefined FUN_0047fe10(void)
 * body: 0047fe10-0047fe2d
 */

void __thiscall FUN_0047fe10(int *param_1,int param_2)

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


