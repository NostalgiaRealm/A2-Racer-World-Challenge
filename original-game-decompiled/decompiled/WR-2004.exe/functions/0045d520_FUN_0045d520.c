
/* ==== FUN_0045d520 @ 0045d520 ==== 
 * signature: undefined FUN_0045d520(void)
 * body: 0045d520-0045d706
 */

uint __thiscall FUN_0045d520(int param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int local_c;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 <= param_2) {
    uVar6 = *(int *)(param_1 + 0x14) + param_2;
    if (uVar6 != uVar1) {
      if (uVar6 < *(uint *)(param_1 + 0xc)) {
        piVar4 = (int *)(*(int *)(param_1 + 4) + uVar6 * 4);
        iVar2 = *(uint *)(param_1 + 0xc) - uVar6;
        do {
          if (*piVar4 != 0) {
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
          }
          piVar4 = piVar4 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        *(uint *)(param_1 + 0xc) = uVar6;
      }
      iVar2 = *(int *)(param_1 + 4);
      iVar8 = *(int *)(param_1 + 0xc);
      *(uint *)(param_1 + 8) = uVar6;
      iVar3 = FUN_004799e0(uVar6 * 4);
      if (0 < iVar8) {
        iVar5 = iVar2;
        local_c = iVar8;
        do {
          if ((iVar3 - iVar2) + iVar5 != 0) {
            FUN_004bf620(iVar5);
          }
          FUN_0048c090(0);
          iVar5 = iVar5 + 4;
          local_c = local_c + -1;
        } while (local_c != 0);
      }
      if (iVar8 < (int)uVar6) {
        iVar5 = iVar3 + iVar8 * 4;
        iVar7 = uVar6 - iVar8;
        do {
          if (iVar5 != 0) {
            FUN_004bf0d0(0);
          }
          iVar5 = iVar5 + 4;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if (iVar8 < (int)uVar1) {
        iVar8 = uVar1 - iVar8;
        do {
          FUN_0048c090(0);
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      FUN_00479a20(iVar2,uVar1 * 4);
      *(int *)(param_1 + 4) = iVar3;
    }
    if (*(uint *)(param_1 + 8) <= param_2) {
      return param_2;
    }
  }
  if (param_2 < *(uint *)(param_1 + 0xc)) {
    piVar4 = (int *)FUN_004bf0d0(0);
    iVar8 = *param_3;
    iVar2 = *piVar4;
    FUN_0048ba30();
    if (iVar8 == iVar2) {
      piVar4 = (int *)FUN_004bf0d0(0);
      iVar8 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
      iVar2 = *piVar4;
      FUN_0048ba30();
      if (iVar8 == iVar2) goto LAB_0045d6f0;
      iVar2 = *(int *)(param_1 + 0x10) + -1;
    }
    else {
      piVar4 = (int *)FUN_004bf0d0(0);
      iVar8 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
      iVar2 = *piVar4;
      FUN_0048ba30();
      if (iVar8 != iVar2) goto LAB_0045d6f0;
      iVar2 = *(int *)(param_1 + 0x10) + 1;
    }
  }
  else {
    *(uint *)(param_1 + 0xc) = param_2 + 1;
    if (*param_3 == 0) goto LAB_0045d6f0;
    iVar2 = *(int *)(param_1 + 0x10) + 1;
  }
  *(int *)(param_1 + 0x10) = iVar2;
LAB_0045d6f0:
  FUN_004595c0(param_3);
  return param_2;
}


