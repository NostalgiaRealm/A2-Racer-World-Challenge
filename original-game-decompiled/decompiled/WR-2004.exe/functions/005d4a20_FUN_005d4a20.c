
/* ==== FUN_005d4a20 @ 005d4a20 ==== 
 * signature: undefined FUN_005d4a20(void)
 * body: 005d4a20-005d4b19
 */

void FUN_005d4a20(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  int local_4;
  
  local_4 = 0;
  iVar1 = FUN_005d2ec0(*(undefined4 *)(param_1 + 8));
  bVar5 = iVar1 == -1;
  if (bVar5) {
    FUN_004238b0(s_qhull_internal_error__qh_checkve_00649094,*(undefined4 *)(param_1 + 8));
  }
  uVar2 = *(uint *)(param_1 + 0x14) & 0xffffff;
  if (uVar2 < DAT_006596fc) {
    if (!bVar5) {
      if ((*(uint *)(param_1 + 0x14) & 0x8000000) != 0) {
        return;
      }
      iVar1 = FUN_005d0e40(*(undefined4 *)(param_1 + 0xc));
      if (iVar1 == 0) {
        return;
      }
      iVar1 = *(int *)(param_1 + 0xc);
      if (iVar1 == 0) {
        return;
      }
      iVar4 = *(int *)(iVar1 + 4);
      piVar3 = (int *)(iVar1 + 4);
      if (iVar4 == 0) {
        return;
      }
      do {
        piVar3 = piVar3 + 1;
        iVar1 = FUN_005d09a0(*(undefined4 *)(iVar4 + 0x34),param_1);
        if (iVar1 == 0) {
          FUN_004238b0(s_qhull_internal_error__qh_checkve_00649008,*(undefined4 *)(iVar4 + 0x4c),
                       *(uint *)(param_1 + 0x14) & 0xffffff);
          bVar5 = true;
          local_4 = iVar4;
        }
        iVar4 = *piVar3;
      } while (iVar4 != 0);
      if (!bVar5) {
        return;
      }
    }
  }
  else {
    FUN_004238b0(s_qhull_internal_error__qh_checkve_00649054,uVar2);
  }
  FUN_005dbfb0(s_ERRONEOUS_00647450,0,0,0,param_1);
  FUN_005dbda0(5,local_4,0);
  return;
}


