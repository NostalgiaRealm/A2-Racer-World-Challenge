
/* ==== FUN_005e37d0 @ 005e37d0 ==== 
 * signature: undefined FUN_005e37d0(void)
 * body: 005e37d0-005e39a7
 */

void FUN_005e37d0(int param_1,int *param_2)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int local_4;
  
  local_4 = 0;
  if ((DAT_00658f7c != 0) &&
     ((double)CONCAT44(DAT_00658ec4,DAT_00658ec0) < (double)CONCAT44(DAT_00659734,DAT_00659730))) {
    DAT_00658ec0 = DAT_00659730;
    DAT_00658ec4 = DAT_00659734;
  }
  *param_2 = 0;
  for (iVar1 = DAT_006596c0; (iVar1 != 0 && ((*(uint *)(iVar1 + 0x50) & 0x400) != 0));
      iVar1 = *(int *)(iVar1 + 0x30)) {
    if ((*(int *)(iVar1 + 0x40) != 0) || (*(int *)(iVar1 + 0x44) != 0)) {
      iVar4 = *(int *)(iVar1 + 0x20);
      uVar3 = 0;
      while ((iVar7 = DAT_006596bc, iVar4 != 0 &&
             (iVar7 = iVar4, (*(uint *)(iVar4 + 0x50) & 0x400) != 0))) {
        iVar4 = *(int *)(iVar4 + 0x20);
        uVar5 = uVar3 + 1;
        bVar2 = DAT_006596f4 < uVar3;
        uVar3 = uVar5;
        if (bVar2) {
          FUN_005d5630(iVar1);
        }
      }
      if (*(int *)(iVar1 + 0x40) != 0) {
        iVar4 = FUN_005d0e40(*(int *)(iVar1 + 0x40));
        *param_2 = *param_2 + iVar4;
        DAT_006596ec = DAT_006596ec - iVar4;
        if (*(int *)(iVar1 + 0x40) != 0) {
          piVar6 = (int *)(*(int *)(iVar1 + 0x40) + 4);
          iVar4 = *piVar6;
          while (iVar4 != 0) {
            piVar6 = piVar6 + 1;
            FUN_005e3480(iVar4,iVar7);
            iVar4 = *piVar6;
          }
        }
      }
      if ((*(int *)(iVar1 + 0x44) != 0) && (DAT_006590e8 + DAT_00658f24 + DAT_00658f20 != 0)) {
        iVar4 = FUN_005d0e40(*(int *)(iVar1 + 0x44));
        local_4 = local_4 + iVar4;
        if (*(int *)(iVar1 + 0x44) != 0) {
          piVar6 = (int *)(*(int *)(iVar1 + 0x44) + 4);
          iVar4 = *piVar6;
          while (iVar4 != 0) {
            piVar6 = piVar6 + 1;
            if (param_1 == 0) {
              FUN_005e3260(iVar4,iVar7,0);
            }
            else {
              FUN_005e3480(iVar4,iVar7);
            }
            iVar4 = *piVar6;
          }
        }
      }
    }
  }
  if (DAT_006597a0 != 0) {
    piVar6 = (int *)(DAT_006597a0 + 4);
    iVar1 = *piVar6;
    while (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 8);
      piVar6 = piVar6 + 1;
      if (iVar1 != 0) {
        if (param_1 == 0) {
          FUN_005e3260(iVar1,DAT_006596bc,0);
        }
        else {
          FUN_005e3480(iVar1,DAT_006596bc);
        }
      }
      iVar1 = *piVar6;
    }
  }
  if (0 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_partitionvisible__partitioned_0064e838,*param_2,local_4);
  }
  return;
}


