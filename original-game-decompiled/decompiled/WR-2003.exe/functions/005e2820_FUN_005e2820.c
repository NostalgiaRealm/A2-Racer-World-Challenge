
/* ==== FUN_005e2820 @ 005e2820 ==== 
 * signature: undefined FUN_005e2820(void)
 * body: 005e2820-005e2a14
 */

int * FUN_005e2820(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  iVar2 = FUN_005dc790(DAT_00667e54);
  iVar2 = iVar2 + DAT_006677ac;
  piVar3 = (int *)FUN_005dc7f0(iVar2);
  FUN_005dcf00(piVar3,0,iVar2);
  DAT_00667e3c = DAT_00667e3c + 1;
  for (iVar2 = DAT_00667d68; (iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0));
      iVar2 = *(int *)(iVar2 + 0x30)) {
    if (*(int *)(iVar2 + 0x34) != 0) {
      piVar6 = (int *)(*(int *)(iVar2 + 0x34) + 4);
      iVar7 = *piVar6;
      while (iVar7 != 0) {
        piVar6 = piVar6 + 1;
        if (*(int *)(iVar7 + 0x10) != DAT_00667e3c) {
          uVar1 = *(undefined4 *)(iVar7 + 8);
          *(int *)(iVar7 + 0x10) = DAT_00667e3c;
          iVar7 = *piVar3;
          if (piVar3[iVar7 + 1] != 0) {
            iVar7 = piVar3[iVar7 + 1] + -1;
          }
          iVar4 = FUN_005de850(uVar1);
          if (iVar4 < 0) {
            FUN_00424060(s_qhull_internal_warning__point_ad_0065681c,uVar1,iVar4);
          }
          else if (iVar4 < iVar7) {
            piVar3[iVar4 + 1] = iVar2;
          }
          else {
            FUN_00424060(s_qhull_internal_errror__point_add_006567d8,iVar4,iVar7);
            FUN_005e77f0(5,0,0);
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
        piVar6 = piVar6 + 1;
        iVar4 = *piVar3;
        if (piVar3[iVar4 + 1] != 0) {
          iVar4 = piVar3[iVar4 + 1] + -1;
        }
        iVar5 = FUN_005de850(iVar7);
        if (iVar5 < 0) {
          FUN_00424060(s_qhull_internal_warning__point_ad_0065681c,iVar7,iVar5);
        }
        else if (iVar5 < iVar4) {
          piVar3[iVar5 + 1] = iVar2;
        }
        else {
          FUN_00424060(s_qhull_internal_errror__point_add_006567d8,iVar5,iVar4);
          FUN_005e77f0(5,0,0);
        }
        iVar7 = *piVar6;
      }
    }
    iVar7 = *(int *)(iVar2 + 0x40);
    if (iVar7 != 0) {
      piVar6 = (int *)(iVar7 + 4);
      iVar7 = *(int *)(iVar7 + 4);
      while (iVar7 != 0) {
        piVar6 = piVar6 + 1;
        iVar4 = *piVar3;
        if (piVar3[iVar4 + 1] != 0) {
          iVar4 = piVar3[iVar4 + 1] + -1;
        }
        iVar5 = FUN_005de850(iVar7);
        if (iVar5 < 0) {
          FUN_00424060(s_qhull_internal_warning__point_ad_0065681c,iVar7,iVar5);
        }
        else if (iVar5 < iVar4) {
          piVar3[iVar5 + 1] = iVar2;
        }
        else {
          FUN_00424060(s_qhull_internal_errror__point_add_006567d8,iVar5,iVar4);
          FUN_005e77f0(5,0,0);
        }
        iVar7 = *piVar6;
      }
    }
  }
  return piVar3;
}


