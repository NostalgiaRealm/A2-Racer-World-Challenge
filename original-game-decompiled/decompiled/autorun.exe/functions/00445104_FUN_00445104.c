
/* ==== FUN_00445104 @ 00445104 ==== 
 * signature: undefined __register FUN_00445104(int * param_1, int param_2)
 * body: 00445104-004451f3
 */

void FUN_00445104(int *param_1,int param_2)

{
  code *pcVar1;
  HWND pHVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  RECT *pRVar4;
  BOOL BVar5;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  int local_18;
  RECT local_14;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_18 = 0;
  pcStack_2c = thunk_FUN_00403480;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcVar1 = (code *)&stack0xfffffffc;
  if (*(char *)((int)param_1 + 0x205) == '\0') {
    FUN_00424a2c((int)param_1,&local_18);
    pcVar1 = pcStack_28;
    if (local_18 == 0) {
      iVar3 = param_1[0x80];
      if (*(char *)((int)param_1 + 0x1f9) != '\0') {
        iVar3 = iVar3 + param_1[0x7f];
      }
      if (*(char *)((int)param_1 + 0x1fa) != '\0') {
        iVar3 = iVar3 + param_1[0x7f];
      }
      if (0 < iVar3) {
        local_14.right = param_1[0xe];
        local_14.bottom = param_1[0xf];
        if (*(int *)(*(int *)(param_2 + 8) + 0x10) != local_14.right) {
          local_14.top = 0;
          local_14.left = (local_14.right - iVar3) + -1;
          BVar5 = -1;
          pRVar4 = &local_14;
          pHVar2 = (HWND)FUN_0042aafc(param_1);
          InvalidateRect(pHVar2,pRVar4,BVar5);
        }
        if (*(int *)(*(int *)(param_2 + 8) + 0x14) != local_14.bottom) {
          local_14.left = 0;
          local_14.top = (local_14.bottom - iVar3) + -1;
          BVar5 = -1;
          pRVar4 = &local_14;
          pHVar2 = (HWND)FUN_0042aafc(param_1);
          InvalidateRect(pHVar2,pRVar4,BVar5);
        }
      }
      goto LAB_004451d5;
    }
  }
  pcStack_28 = pcVar1;
  (**(code **)(*param_1 + 0x74))();
LAB_004451d5:
  FUN_00428e3c(param_1,param_2);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_004451fb;
  pcStack_2c = (code *)0x4451f3;
  FUN_004039e8(&local_18);
  return;
}


