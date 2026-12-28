
/* ==== FUN_00602950 @ 00602950 ==== 
 * signature: undefined FUN_00602950(void)
 * body: 00602950-00602a94
 */

int FUN_00602950(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    piVar3 = (int *)(iVar1 + 4);
    iVar4 = *(int *)(iVar1 + 4);
    while (iVar4 != 0) {
      piVar3 = piVar3 + 1;
      if ((*(uint *)(iVar4 + 0x50) & 0x1000) != 0) {
        return 0;
      }
      iVar4 = *piVar3;
    }
  }
  iVar4 = *(int *)(iVar1 + 4);
  DAT_00668200 = DAT_00668200 + 1;
  if (iVar4 != 0) {
    if (*(int *)(iVar1 + 8) == 0) {
      local_4 = FUN_005dbef0(*(undefined4 *)(iVar4 + 0x34),0);
    }
    else {
      local_4 = FUN_005e2f40(*(undefined4 *)(iVar4 + 0x34),
                             *(undefined4 *)(*(int *)(iVar1 + 8) + 0x34));
    }
    FUN_005dcd40(local_4);
    FUN_005dc0d0(local_4,param_1);
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar1 != 0) {
      iVar4 = *(int *)(iVar1 + 4);
      iVar6 = 0;
      iVar1 = FUN_005dc790(iVar1);
      if (0 < iVar1) {
        iVar5 = 4;
        do {
          if (0xb < iVar5) {
            DAT_00668200 = DAT_00668200 + 1;
            FUN_005e2eb0(&local_4,*(undefined4 *)(iVar4 + 0x34));
            if (*(int *)(local_4 + 4) == 0) {
              DAT_006681f0 = DAT_006681f0 + 1;
              FUN_005dc8c0(&local_4);
              return 0;
            }
          }
          iVar4 = *(int *)(iVar5 + 4 + *(int *)(param_1 + 0xc));
          iVar6 = iVar6 + 1;
          iVar5 = iVar5 + 4;
        } while (iVar6 < iVar1);
      }
    }
    if (2 < DAT_006675d0) {
      uVar2 = FUN_005dc790(local_4,*(uint *)(param_1 + 0x14) & 0xffffff);
      FUN_005592e1(DAT_00667d54,s_qh_neighbor_intersections___d_ve_00662760,uVar2);
    }
    return local_4;
  }
  return 0;
}


