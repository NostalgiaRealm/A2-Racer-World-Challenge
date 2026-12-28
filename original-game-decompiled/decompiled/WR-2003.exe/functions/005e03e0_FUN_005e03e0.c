
/* ==== FUN_005e03e0 @ 005e03e0 ==== 
 * signature: undefined FUN_005e03e0(void)
 * body: 005e03e0-005e04d7
 */

void FUN_005e03e0(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  int local_4;
  
  local_4 = 0;
  iVar1 = FUN_005de850(*(undefined4 *)(param_1 + 8));
  bVar5 = iVar1 == -1;
  if (bVar5) {
    FUN_00424060(s_qhull_internal_error__qh_checkve_006576b0,*(undefined4 *)(param_1 + 8));
  }
  uVar2 = *(uint *)(param_1 + 0x14) & 0xffffff;
  if (uVar2 < DAT_00667db4) {
    if (!bVar5) {
      if ((*(uint *)(param_1 + 0x14) & 0x8000000) != 0) {
        return;
      }
      iVar1 = FUN_005dc790(*(undefined4 *)(param_1 + 0xc));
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
        iVar1 = FUN_005dc300(*(undefined4 *)(iVar4 + 0x34),param_1);
        if (iVar1 == 0) {
          FUN_00424060(s_qhull_internal_error__qh_checkve_00657624,*(undefined4 *)(iVar4 + 0x4c),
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
    FUN_00424060(s_qhull_internal_error__qh_checkve_00657670,uVar2);
  }
  FUN_005e7a00(s_ERRONEOUS_00655ad8,0,0,0,param_1);
  FUN_005e77f0(5,local_4,0);
  return;
}


