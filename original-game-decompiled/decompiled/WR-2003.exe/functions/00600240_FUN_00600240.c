
/* ==== FUN_00600240 @ 00600240 ==== 
 * signature: undefined FUN_00600240(void)
 * body: 00600240-006003c7
 */

void FUN_00600240(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  
  iVar2 = param_1;
  uVar8 = 0;
  bVar1 = false;
  if ((*(uint *)(param_1 + 0x50) & 0x1000) != 0) {
    if (3 < DAT_006675d0) {
      FUN_005592e1(DAT_00667d54,s_qh_makeridges__make_ridges_for_f_006619fc,
                   *(undefined4 *)(param_1 + 0x4c));
    }
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xffffefff;
    if (*(int *)(param_1 + 0x3c) != 0) {
      piVar7 = (int *)(*(int *)(param_1 + 0x3c) + 4);
      iVar4 = *piVar7;
      while (iVar4 != 0) {
        piVar7 = piVar7 + 1;
        if (iVar4 == 2) {
          bVar1 = true;
        }
        else {
          *(uint *)(iVar4 + 0x50) = *(uint *)(iVar4 + 0x50) & 0xffffdfff;
        }
        iVar4 = *piVar7;
      }
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      piVar7 = (int *)(*(int *)(param_1 + 0x38) + 4);
      iVar4 = *piVar7;
      while (iVar4 != 0) {
        piVar7 = piVar7 + 1;
        iVar3 = *(int *)(iVar4 + 4);
        if (iVar3 == param_1) {
          iVar3 = *(int *)(iVar4 + 8);
        }
        *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) | 0x2000;
        iVar4 = *piVar7;
      }
    }
    iVar4 = *(int *)(param_1 + 0x3c);
    if (iVar4 != 0) {
      iVar3 = *(int *)(iVar4 + 4);
      iVar4 = FUN_005dc790(iVar4);
      if (0 < iVar4) {
        param_1 = 4;
        do {
          if ((iVar3 != 2) && ((*(uint *)(iVar3 + 0x50) & 0x2000) == 0)) {
            puVar5 = (undefined4 *)FUN_005de790();
            uVar6 = FUN_005dc540(*(undefined4 *)(iVar2 + 0x34),DAT_006677a4,uVar8,0);
            *puVar5 = uVar6;
            if ((*(uint *)(iVar2 + 0x50) >> 0xb & 1) == (uVar8 & 1)) {
              puVar5[1] = iVar3;
              puVar5[2] = iVar2;
            }
            else {
              puVar5[1] = iVar2;
              puVar5[2] = iVar3;
            }
            FUN_005dbc20(iVar2 + 0x38,puVar5);
            FUN_005dbc20(iVar3 + 0x38,puVar5);
          }
          iVar3 = *(int *)(*(int *)(iVar2 + 0x3c) + 4 + param_1);
          param_1 = param_1 + 4;
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < iVar4);
      }
    }
    if (bVar1) {
      iVar4 = FUN_005dbf30(*(undefined4 *)(iVar2 + 0x3c),2);
      while (iVar4 != 0) {
        iVar4 = FUN_005dbf30(*(undefined4 *)(iVar2 + 0x3c),2);
      }
    }
  }
  return;
}


