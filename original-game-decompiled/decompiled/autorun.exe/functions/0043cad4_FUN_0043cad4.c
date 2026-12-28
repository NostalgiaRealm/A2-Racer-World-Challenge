
/* ==== FUN_0043cad4 @ 0043cad4 ==== 
 * signature: undefined __register FUN_0043cad4(int * param_1, int param_2, uint param_3)
 * body: 0043cad4-0043cb68
 */

void FUN_0043cad4(int *param_1,int param_2,uint param_3)

{
  bool bVar1;
  HWND pHVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint dwNewLong;
  uint local_10;
  
  local_10 = param_3;
  FUN_0043b510(param_1,param_2);
  bVar1 = FUN_0042adf8((int)param_1);
  if (bVar1) {
    iVar6 = -0x14;
    pHVar2 = (HWND)FUN_0042aafc(param_1);
    local_10 = GetWindowLongA(pHVar2,iVar6);
    local_10 = local_10 & 0xffff8fff;
    FUN_00427b58(param_1,&local_10);
    iVar6 = -0x14;
    dwNewLong = local_10;
    pHVar2 = (HWND)FUN_0042aafc(param_1);
    SetWindowLongA(pHVar2,iVar6,dwNewLong);
  }
  iVar6 = FUN_00414160((int)param_1);
  if (-1 < iVar6 + -1) {
    iVar5 = 0;
    do {
      piVar3 = (int *)FUN_00414134((int)param_1,iVar5);
      uVar4 = FUN_00402ed8(piVar3,(int)&PTR_FUN_00431cb0);
      if ((char)uVar4 != '\0') {
        piVar3 = (int *)FUN_00414134((int)param_1,iVar5);
        FUN_004369cc(piVar3);
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}


