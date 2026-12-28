
/* ==== FUN_005d6e70 @ 005d6e70 ==== 
 * signature: undefined FUN_005d6e70(void)
 * body: 005d6e70-005d705e
 */

int * FUN_005d6e70(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  iVar2 = FUN_005d0e40(DAT_0065979c);
  iVar2 = iVar2 + DAT_006590f4;
  piVar3 = (int *)FUN_005d0ea0(iVar2);
  FUN_005d15b0(piVar3,0,iVar2);
  DAT_00659784 = DAT_00659784 + 1;
  for (iVar2 = DAT_006596b0; (iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0));
      iVar2 = *(int *)(iVar2 + 0x30)) {
    if (*(int *)(iVar2 + 0x34) != 0) {
      piVar6 = (int *)(*(int *)(iVar2 + 0x34) + 4);
      iVar7 = *piVar6;
      while (iVar7 != 0) {
        piVar6 = piVar6 + 1;
        if (*(int *)(iVar7 + 0x10) != DAT_00659784) {
          uVar1 = *(undefined4 *)(iVar7 + 8);
          *(int *)(iVar7 + 0x10) = DAT_00659784;
          iVar7 = *piVar3;
          if (piVar3[iVar7 + 1] != 0) {
            iVar7 = piVar3[iVar7 + 1] + -1;
          }
          iVar4 = FUN_005d2ec0(uVar1);
          if (iVar4 < 0) {
            FUN_004238b0(s_qhull_internal_warning__point_ad_006481bc,uVar1,iVar4);
          }
          else if (iVar4 < iVar7) {
            piVar3[iVar4 + 1] = iVar2;
          }
          else {
            FUN_004238b0(s_qhull_internal_errror__point_add_00648178,iVar4,iVar7);
            FUN_005dbda0(5,0,0);
          }
        }
        iVar7 = *piVar6;
      }
    }
    iVar7 = *(int *)(iVar2 + 0x44);
    if (iVar7 != 0) {
      piVar6 = (int *)(iVar7 + 4);
      iVar7 = *(int *)(iVar7 + 4);
      while (iVar7 != 0) {
        iVar4 = *piVar3;
        piVar6 = piVar6 + 1;
        if (piVar3[iVar4 + 1] != 0) {
          iVar4 = piVar3[iVar4 + 1] + -1;
        }
        iVar5 = FUN_005d2ec0(iVar7);
        if (iVar5 < 0) {
          FUN_004238b0(s_qhull_internal_warning__point_ad_006481bc,iVar7,iVar5);
        }
        else if (iVar5 < iVar4) {
          piVar3[iVar5 + 1] = iVar2;
        }
        else {
          FUN_004238b0(s_qhull_internal_errror__point_add_00648178,iVar5,iVar4);
          FUN_005dbda0(5,0,0);
        }
        iVar7 = *piVar6;
      }
    }
    iVar7 = *(int *)(iVar2 + 0x40);
    if (iVar7 != 0) {
      piVar6 = (int *)(iVar7 + 4);
      iVar7 = *(int *)(iVar7 + 4);
      while (iVar7 != 0) {
        iVar4 = *piVar3;
        piVar6 = piVar6 + 1;
        if (piVar3[iVar4 + 1] != 0) {
          iVar4 = piVar3[iVar4 + 1] + -1;
        }
        iVar5 = FUN_005d2ec0(iVar7);
        if (iVar5 < 0) {
          FUN_004238b0(s_qhull_internal_warning__point_ad_006481bc,iVar7,iVar5);
        }
        else if (iVar5 < iVar4) {
          piVar3[iVar5 + 1] = iVar2;
        }
        else {
          FUN_004238b0(s_qhull_internal_errror__point_add_00648178,iVar5,iVar4);
          FUN_005dbda0(5,0,0);
        }
        iVar7 = *piVar6;
      }
    }
  }
  return piVar3;
}


