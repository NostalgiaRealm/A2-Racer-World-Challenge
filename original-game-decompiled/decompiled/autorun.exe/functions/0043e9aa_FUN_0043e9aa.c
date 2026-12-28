
/* ==== FUN_0043e9aa @ 0043e9aa ==== 
 * signature: undefined __register FUN_0043e9aa(int * param_1, int param_2)
 * body: 0043e9aa-0043ea41
 */

void FUN_0043e9aa(int *param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  HWND pHVar3;
  
  if (*(int *)(param_2 + 8) == 1) {
    pHVar3 = (HWND)FUN_0042aafc(param_1);
    BVar1 = IsIconic(pHVar3);
    if (BVar1 == 0) {
      pHVar3 = (HWND)FUN_0042aafc(param_1);
      iVar2 = FUN_004067f8();
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0x85) = 1;
      }
      else {
        *(undefined1 *)(param_1 + 0x85) = 3;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x85) = 2;
    }
    (**(code **)(*param_1 + -0x10))(param_1,param_2,*param_1,pHVar3);
    return;
  }
  if (*(int *)(param_2 + 8) == 3) {
    if ((char)param_1[0x85] != '\0') {
      iVar2 = *(int *)(&DAT_004498ec + (uint)*(byte *)(param_1 + 0x85) * 4);
      pHVar3 = (HWND)FUN_0042aafc(param_1);
      ShowWindow(pHVar3,iVar2);
      *(undefined1 *)(param_1 + 0x85) = 0;
      return;
    }
  }
  else {
    (**(code **)(*param_1 + -0x10))(param_1,param_2);
  }
  return;
}


