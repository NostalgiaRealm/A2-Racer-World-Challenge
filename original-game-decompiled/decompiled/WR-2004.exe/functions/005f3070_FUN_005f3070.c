
/* ==== FUN_005f3070 @ 005f3070 ==== 
 * signature: undefined FUN_005f3070(void)
 * body: 005f3070-005f321d
 */

void FUN_005f3070(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  if (3 < DAT_00658f18) {
    if (param_2 == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = *(undefined4 *)(param_2 + 0x4c);
    }
    FUN_00553791(DAT_0065969c,s_qh_degen_redundant_neighbors__te_00653078,
                 *(undefined4 *)(param_1 + 0x4c),uVar1);
  }
  iVar2 = FUN_005d0e40(*(undefined4 *)(param_1 + 0x3c));
  if ((iVar2 < DAT_006590ec) && (FUN_005f2a80(param_1,param_1,6,0), 1 < DAT_00658f18)) {
    FUN_00553791(DAT_0065969c,s_qh_degen_redundant_neighbors__f__00653030,
                 *(undefined4 *)(param_1 + 0x4c),iVar2);
  }
  if (param_2 == 0) {
    param_2 = param_1;
  }
  DAT_00659784 = DAT_00659784 + 1;
  if (*(int *)(param_1 + 0x34) != 0) {
    piVar4 = (int *)(*(int *)(param_1 + 0x34) + 4);
    iVar2 = *piVar4;
    while (iVar2 != 0) {
      piVar4 = piVar4 + 1;
      *(int *)(iVar2 + 0x10) = DAT_00659784;
      iVar2 = *piVar4;
    }
  }
  iVar2 = *(int *)(param_2 + 0x3c);
  if (iVar2 != 0) {
    piVar4 = (int *)(iVar2 + 4);
    iVar2 = *(int *)(iVar2 + 4);
    while (iVar2 != 0) {
      piVar4 = piVar4 + 1;
      if (iVar2 != param_1) {
        if (*(int *)(iVar2 + 0x34) != 0) {
          piVar5 = (int *)(*(int *)(iVar2 + 0x34) + 4);
          iVar3 = *piVar5;
          while (iVar3 != 0) {
            piVar5 = piVar5 + 1;
            if (*(int *)(iVar3 + 0x10) != DAT_00659784) goto LAB_005f31a4;
            iVar3 = *piVar5;
          }
        }
        FUN_005f2a80(iVar2,param_1,7,0);
        if (1 < DAT_00658f18) {
          FUN_00553791(DAT_0065969c,s_qh_degen_redundant_neighbors__f__00652ff0,
                       *(undefined4 *)(iVar2 + 0x4c),*(undefined4 *)(param_1 + 0x4c));
        }
      }
LAB_005f31a4:
      iVar2 = *piVar4;
    }
  }
  iVar2 = *(int *)(param_2 + 0x3c);
  if (iVar2 != 0) {
    piVar4 = (int *)(iVar2 + 4);
    iVar2 = *(int *)(iVar2 + 4);
    while (iVar2 != 0) {
      piVar4 = piVar4 + 1;
      if (((iVar2 != param_1) &&
          (iVar3 = FUN_005d0e40(*(undefined4 *)(iVar2 + 0x3c)), iVar3 < DAT_006590ec)) &&
         (FUN_005f2a80(iVar2,iVar2,6,0), 1 < DAT_00658f18)) {
        FUN_00553791(DAT_0065969c,s_qh_degen_redundant_neighbors__f__00652f98,
                     *(undefined4 *)(iVar2 + 0x4c),iVar3,*(undefined4 *)(param_1 + 0x4c));
      }
      iVar2 = *piVar4;
    }
  }
  return;
}


