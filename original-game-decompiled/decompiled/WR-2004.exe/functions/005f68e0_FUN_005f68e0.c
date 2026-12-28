
/* ==== FUN_005f68e0 @ 005f68e0 ==== 
 * signature: undefined FUN_005f68e0(void)
 * body: 005f68e0-005f6a0c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005f68e0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = param_1;
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    piVar4 = (int *)(iVar2 + 4);
    iVar6 = *(int *)(iVar2 + 4);
    while (iVar6 != 0) {
      piVar4 = piVar4 + 1;
      if ((*(uint *)(iVar6 + 0x50) & 0x1000) != 0) {
        return 0;
      }
      iVar6 = *piVar4;
    }
  }
  iVar6 = *(int *)(iVar2 + 4);
  DAT_00659b48 = DAT_00659b48 + 1;
  if (iVar6 != 0) {
    if (*(int *)(iVar2 + 8) == 0) {
      param_1 = FUN_005d05a0(*(undefined4 *)(iVar6 + 0x34),0);
    }
    else {
      param_1 = FUN_005d7570(*(undefined4 *)(iVar6 + 0x34),
                             *(undefined4 *)(*(int *)(iVar2 + 8) + 0x34));
    }
    FUN_005d13e0(param_1);
    FUN_005d0770(param_1,iVar1);
    iVar2 = *(int *)(iVar1 + 0xc);
    if (iVar2 != 0) {
      iVar6 = *(int *)(iVar2 + 4);
      iVar5 = 0;
      iVar2 = FUN_005d0e40(iVar2);
      if (0 < iVar2) {
        do {
          if (1 < iVar5) {
            DAT_00659b48 = DAT_00659b48 + 1;
            FUN_005d74e0(&param_1,*(undefined4 *)(iVar6 + 0x34));
            if (*(int *)(param_1 + 4) == 0) {
              _DAT_00659b38 = _DAT_00659b38 + 1;
              FUN_005d0f70(&param_1);
              return 0;
            }
          }
          iVar6 = *(int *)(*(int *)(iVar1 + 0xc) + 8 + iVar5 * 4);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar2);
      }
    }
    if (2 < DAT_00658f18) {
      uVar3 = FUN_005d0e40(param_1,*(uint *)(iVar1 + 0x14) & 0xffffff);
      FUN_00553791(DAT_0065969c,s_qh_neighbor_intersections___d_ve_00654290,uVar3);
    }
    return param_1;
  }
  return 0;
}


