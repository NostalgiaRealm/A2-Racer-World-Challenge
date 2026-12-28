
/* ==== FUN_00440660 @ 00440660 ==== 
 * signature: undefined FUN_00440660(void)
 * body: 00440660-004406a0
 */

int __thiscall FUN_00440660(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(ushort *)(param_1 + 0x36) - 1;
  if (-1 < iVar2) {
    piVar3 = (int *)(*(int *)(param_1 + 0x38) + iVar2 * 4);
    do {
      iVar1 = *piVar3;
      if ((*(int *)(iVar1 + 0x28) == param_2) && (*(int *)(iVar1 + 0x2c) == param_3)) {
        return iVar1;
      }
      if ((*(int *)(iVar1 + 0x28) == param_3) && (*(int *)(iVar1 + 0x2c) == param_2)) {
        return iVar1;
      }
      iVar2 = iVar2 + -1;
      piVar3 = piVar3 + -1;
    } while (-1 < iVar2);
  }
  return 0;
}


