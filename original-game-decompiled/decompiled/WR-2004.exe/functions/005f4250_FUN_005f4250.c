
/* ==== FUN_005f4250 @ 005f4250 ==== 
 * signature: undefined FUN_005f4250(void)
 * body: 005f4250-005f43b5
 */

void FUN_005f4250(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  
  uVar7 = 0;
  bVar1 = false;
  if ((*(uint *)(param_1 + 0x50) & 0x1000) != 0) {
    if (3 < DAT_00658f18) {
      FUN_00553791(DAT_0065969c,s_qh_makeridges__make_ridges_for_f_006534f8,
                   *(undefined4 *)(param_1 + 0x4c));
    }
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xffffefff;
    if (*(int *)(param_1 + 0x3c) != 0) {
      piVar6 = (int *)(*(int *)(param_1 + 0x3c) + 4);
      iVar3 = *piVar6;
      while (iVar3 != 0) {
        piVar6 = piVar6 + 1;
        if (iVar3 == 2) {
          bVar1 = true;
        }
        else {
          *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) & 0xffffdfff;
        }
        iVar3 = *piVar6;
      }
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      piVar6 = (int *)(*(int *)(param_1 + 0x38) + 4);
      iVar3 = *piVar6;
      while (iVar3 != 0) {
        iVar2 = *(int *)(iVar3 + 4);
        piVar6 = piVar6 + 1;
        if (iVar2 == param_1) {
          iVar2 = *(int *)(iVar3 + 8);
        }
        *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) | 0x2000;
        iVar3 = *piVar6;
      }
    }
    iVar3 = *(int *)(param_1 + 0x3c);
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 4);
      iVar3 = FUN_005d0e40(iVar3);
      if (0 < iVar3) {
        do {
          if ((iVar2 != 2) && ((*(uint *)(iVar2 + 0x50) & 0x2000) == 0)) {
            puVar4 = (undefined4 *)FUN_005d2e00();
            uVar5 = FUN_005d0be0(*(undefined4 *)(param_1 + 0x34),DAT_006590ec,uVar7,0);
            *puVar4 = uVar5;
            if ((*(uint *)(param_1 + 0x50) >> 0xb & 1) == (uVar7 & 1)) {
              puVar4[1] = iVar2;
              puVar4[2] = param_1;
            }
            else {
              puVar4[1] = param_1;
              puVar4[2] = iVar2;
            }
            FUN_005d02c0(param_1 + 0x38,puVar4);
            FUN_005d02c0(iVar2 + 0x38,puVar4);
          }
          iVar2 = *(int *)(*(int *)(param_1 + 0x3c) + 8 + uVar7 * 4);
          uVar7 = uVar7 + 1;
        } while ((int)uVar7 < iVar3);
      }
    }
    if (bVar1) {
      do {
        iVar3 = FUN_005d05e0(*(undefined4 *)(param_1 + 0x3c),2);
      } while (iVar3 != 0);
    }
  }
  return;
}


