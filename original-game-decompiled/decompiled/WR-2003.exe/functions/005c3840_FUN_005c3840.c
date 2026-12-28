
/* ==== FUN_005c3840 @ 005c3840 ==== 
 * signature: undefined FUN_005c3840(void)
 * body: 005c3840-005c387c
 */

void __thiscall FUN_005c3840(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x20);
  if (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 4);
    if (iVar3 == param_2) {
      *(int *)(param_1 + 0x20) = iVar1;
      return;
    }
    if (iVar1 != 0) {
      while (iVar2 = iVar1, iVar2 != param_2) {
        iVar1 = *(int *)(iVar2 + 4);
        iVar3 = iVar2;
        if (*(int *)(iVar2 + 4) == 0) {
          return;
        }
      }
      if (iVar2 != 0) {
        *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar2 + 4);
      }
    }
  }
  return;
}


