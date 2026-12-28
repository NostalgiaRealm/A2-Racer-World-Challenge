
/* ==== FUN_005ff030 @ 005ff030 ==== 
 * signature: undefined FUN_005ff030(void)
 * body: 005ff030-005ff1e5
 */

void FUN_005ff030(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  if (3 < DAT_006675d0) {
    if (param_2 == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = *(undefined4 *)(param_2 + 0x4c);
    }
    FUN_005592e1(DAT_00667d54,s_qh_degen_redundant_neighbors__te_00661594,
                 *(undefined4 *)(param_1 + 0x4c),uVar1);
  }
  iVar2 = FUN_005dc790(*(undefined4 *)(param_1 + 0x3c));
  if ((iVar2 < DAT_006677a4) && (FUN_005fea50(param_1,param_1,6,0), 1 < DAT_006675d0)) {
    FUN_005592e1(DAT_00667d54,s_qh_degen_redundant_neighbors__f__00661550,
                 *(undefined4 *)(param_1 + 0x4c),iVar2);
  }
  if (param_2 == 0) {
    param_2 = param_1;
  }
  DAT_00667e3c = DAT_00667e3c + 1;
  if (*(int *)(param_1 + 0x34) != 0) {
    piVar4 = (int *)(*(int *)(param_1 + 0x34) + 4);
    iVar2 = *piVar4;
    while (iVar2 != 0) {
      piVar4 = piVar4 + 1;
      *(int *)(iVar2 + 0x10) = DAT_00667e3c;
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
          if (iVar3 != 0) {
            do {
              piVar5 = piVar5 + 1;
              if (*(int *)(iVar3 + 0x10) != DAT_00667e3c) break;
              iVar3 = *piVar5;
            } while (iVar3 != 0);
            if (iVar3 != 0) goto LAB_005ff168;
          }
        }
        FUN_005fea50(iVar2,param_1,7,0);
        if (1 < DAT_006675d0) {
          FUN_005592e1(DAT_00667d54,s_qh_degen_redundant_neighbors__f__00661510,
                       *(undefined4 *)(iVar2 + 0x4c),*(undefined4 *)(param_1 + 0x4c));
        }
      }
LAB_005ff168:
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
          (iVar3 = FUN_005dc790(*(undefined4 *)(iVar2 + 0x3c)), iVar3 < DAT_006677a4)) &&
         (FUN_005fea50(iVar2,iVar2,6,0), 1 < DAT_006675d0)) {
        FUN_005592e1(DAT_00667d54,s_qh_degen_redundant_neighbors__f__006614b8,
                     *(undefined4 *)(iVar2 + 0x4c),iVar3,*(undefined4 *)(param_1 + 0x4c));
      }
      iVar2 = *piVar4;
    }
  }
  return;
}


