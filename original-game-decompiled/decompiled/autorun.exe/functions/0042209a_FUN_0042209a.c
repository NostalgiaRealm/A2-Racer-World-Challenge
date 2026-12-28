
/* ==== FUN_0042209a @ 0042209a ==== 
 * signature: int __register FUN_0042209a(undefined4 * param_1, undefined4 param_2, int param_3)
 * body: 0042209a-0042209b
 */

int FUN_0042209a(undefined4 *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  HWND pHVar3;
  int iVar4;
  int iStack_10;
  
  iVar4 = 0;
  if (param_1[2] != 0) {
    iStack_10 = param_3;
    if (param_1[2] == 1) {
      piVar2 = (int *)FUN_0040f19c(param_1,0);
      iVar4 = *piVar2;
    }
    else {
      pHVar3 = GetDesktopWindow();
      pHVar3 = GetTopWindow(pHVar3);
      while ((iVar4 == 0 && (pHVar3 != (HWND)0x0))) {
        cVar1 = FUN_00421fb0(param_1,(int)pHVar3,&iStack_10);
        if (cVar1 == '\0') {
          pHVar3 = GetWindow(pHVar3,2);
        }
        else {
          iVar4 = **(int **)(param_1[1] + iStack_10 * 4);
        }
      }
    }
  }
  return iVar4;
}


