
/* ==== FUN_00442bd4 @ 00442bd4 ==== 
 * signature: undefined __register FUN_00442bd4(void)
 * body: 00442bd4-00442c37
 */

void FUN_00442bd4(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  HWND pHVar4;
  BOOL BVar5;
  int iVar6;
  
  iVar2 = FUN_0044054c(DAT_0044a7cc);
  if (-1 < iVar2 + -1) {
    iVar6 = 0;
    do {
      piVar3 = (int *)FUN_00440538(DAT_0044a7cc,iVar6);
      bVar1 = FUN_0042adf8((int)piVar3);
      if (bVar1) {
        pHVar4 = (HWND)FUN_0042aafc(piVar3);
        BVar5 = IsWindowVisible(pHVar4);
        if (BVar5 != 0) {
          pHVar4 = (HWND)FUN_0042aafc(piVar3);
          BVar5 = IsWindowEnabled(pHVar4);
          if (BVar5 != 0) {
            (**(code **)(*piVar3 + 200))();
          }
        }
      }
      iVar6 = iVar6 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


