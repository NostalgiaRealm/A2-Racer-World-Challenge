
/* ==== FUN_005f7a20 @ 005f7a20 ==== 
 * signature: undefined FUN_005f7a20(void)
 * body: 005f7a20-005f7b6f
 */

undefined4 FUN_005f7a20(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 local_4;
  
  local_4 = FUN_005d0ea0(DAT_006596ac);
  DAT_00659780 = DAT_00659780 + 1;
  if (*(int *)(param_1 + 0xc) != 0) {
    piVar5 = (int *)(*(int *)(param_1 + 0xc) + 4);
    iVar4 = *piVar5;
    while (iVar4 != 0) {
      piVar5 = piVar5 + 1;
      *(int *)(iVar4 + 0x48) = DAT_00659780;
      iVar4 = *piVar5;
    }
  }
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 != 0) {
    piVar5 = (int *)(iVar4 + 4);
    iVar4 = *(int *)(iVar4 + 4);
    while (iVar4 != 0) {
      piVar1 = piVar5 + 1;
      piVar5 = piVar5 + 1;
      if (*piVar1 != 0) {
        iVar3 = *(int *)(iVar4 + 0x38);
        if (iVar3 != 0) {
          puVar6 = (undefined4 *)(iVar3 + 4);
          puVar2 = *(undefined4 **)(iVar3 + 4);
          while (puVar2 != (undefined4 *)0x0) {
            iVar3 = puVar2[1];
            puVar6 = puVar6 + 1;
            if (iVar3 == iVar4) {
              iVar3 = puVar2[2];
            }
            if ((*(int *)(iVar3 + 0x48) == DAT_00659780) &&
               (iVar3 = FUN_005d09a0(*puVar2,param_1), iVar3 != 0)) {
              FUN_005d02c0(&local_4,puVar2);
            }
            puVar2 = (undefined4 *)*puVar6;
          }
        }
        *(int *)(iVar4 + 0x48) = DAT_00659780 + -1;
      }
      iVar4 = *piVar5;
    }
  }
  if ((DAT_00659030 != 0) || (DAT_00658f18 != 0)) {
    iVar4 = FUN_005d0e40(local_4);
    DAT_00659e38 = DAT_00659e38 + 1;
    DAT_00659e40 = DAT_00659e40 + iVar4;
    if (DAT_00659e48 < iVar4) {
      DAT_00659e48 = iVar4;
    }
    if (2 < DAT_00658f18) {
      FUN_00553791(DAT_0065969c,s_qh_vertexridges__found__d_ridges_00654818,iVar4,
                   *(uint *)(param_1 + 0x14) & 0xffffff);
    }
  }
  return local_4;
}


