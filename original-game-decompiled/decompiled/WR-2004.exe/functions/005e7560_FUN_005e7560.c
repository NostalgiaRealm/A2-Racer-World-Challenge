
/* ==== FUN_005e7560 @ 005e7560 ==== 
 * signature: undefined FUN_005e7560(void)
 * body: 005e7560-005e7755
 */

int FUN_005e7560(undefined4 param_1,int param_2,undefined8 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  bool bVar5;
  int local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  bVar5 = (*(uint *)(param_2 + 0x50) & 0x40000) != 0;
  local_18 = 0xffffffff;
  uStack_14 = 0xffefffff;
  local_1c = 0;
  if (bVar5) {
    DAT_00659908 = DAT_00659908 + 1;
    FUN_005e4320(param_1,param_2,&local_18);
    local_1c = param_2;
  }
  FUN_005d2f30(param_2);
  FUN_005d1620(param_2);
  *param_4 = param_2;
  DAT_00659780 = DAT_00659780 + 1;
  *(int *)(param_2 + 0x48) = DAT_00659780;
  for (iVar1 = *param_4; (iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
      iVar1 = *(int *)(iVar1 + 0x30)) {
    iVar2 = *(int *)(iVar1 + 0x3c);
    if (iVar2 != 0) {
      piVar4 = (int *)(iVar2 + 4);
      iVar2 = *(int *)(iVar2 + 4);
      while (iVar2 != 0) {
        piVar4 = piVar4 + 1;
        if ((*(int *)(iVar2 + 0x48) != DAT_00659780) &&
           ((*(int *)(iVar2 + 0x48) = DAT_00659780, !bVar5 ||
            ((*(uint *)(iVar2 + 0x50) & 0x40000) != 0)))) {
          DAT_00659908 = DAT_00659908 + 1;
          FUN_005e4320(param_1,iVar2,&local_10);
          if (0.0 < (double)CONCAT44(uStack_c,local_10)) {
            FUN_005d2f30(iVar2);
            FUN_005d1620(iVar2);
            if (((*(uint *)(iVar2 + 0x50) & 0x40000) != 0) &&
               (bVar5 = true,
               (double)CONCAT44(uStack_14,local_18) < (double)CONCAT44(uStack_c,local_10))) {
              local_18 = local_10;
              uStack_14 = uStack_c;
              local_1c = iVar2;
            }
          }
        }
        iVar2 = *piVar4;
      }
    }
  }
  if (local_1c != 0) {
    *param_3 = CONCAT44(uStack_14,local_18);
    if (1 < DAT_00658f18) {
      uVar3 = FUN_005d2ec0(param_1,local_18,uStack_14,*(undefined4 *)(local_1c + 0x4c));
      FUN_00553791(DAT_0065969c,s_qh_findgooddist__p_d_is__2_2g_ab_0064fa84,uVar3);
    }
    return local_1c;
  }
  if (3 < DAT_00658f18) {
    uVar3 = FUN_005d2ec0(param_1,*(undefined4 *)(param_2 + 0x4c));
    FUN_00553791(DAT_0065969c,s_qh_findgooddist__no_good_facet_f_0064fa50,uVar3);
  }
  return 0;
}


