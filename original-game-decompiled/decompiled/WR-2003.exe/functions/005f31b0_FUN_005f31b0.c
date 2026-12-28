
/* ==== FUN_005f31b0 @ 005f31b0 ==== 
 * signature: undefined FUN_005f31b0(void)
 * body: 005f31b0-005f33a1
 */

int FUN_005f31b0(undefined4 param_1,int param_2,undefined8 *param_3,int *param_4)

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
    DAT_00667fc0 = DAT_00667fc0 + 1;
    FUN_005efe50(param_1,param_2,&local_18);
    local_1c = param_2;
  }
  FUN_005de8c0(param_2);
  FUN_005dcf70(param_2);
  *param_4 = param_2;
  DAT_00667e38 = DAT_00667e38 + 1;
  *(int *)(param_2 + 0x48) = DAT_00667e38;
  for (iVar1 = *param_4; (iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
      iVar1 = *(int *)(iVar1 + 0x30)) {
    iVar2 = *(int *)(iVar1 + 0x3c);
    if (iVar2 != 0) {
      piVar4 = (int *)(iVar2 + 4);
      iVar2 = *(int *)(iVar2 + 4);
      while (iVar2 != 0) {
        piVar4 = piVar4 + 1;
        if ((*(int *)(iVar2 + 0x48) != DAT_00667e38) &&
           ((*(int *)(iVar2 + 0x48) = DAT_00667e38, !bVar5 ||
            ((*(uint *)(iVar2 + 0x50) & 0x40000) != 0)))) {
          DAT_00667fc0 = DAT_00667fc0 + 1;
          FUN_005efe50(param_1,iVar2,&local_10);
          if (0.0 < (double)CONCAT44(uStack_c,local_10)) {
            FUN_005de8c0(iVar2);
            FUN_005dcf70(iVar2);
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
    if (1 < DAT_006675d0) {
      uVar3 = FUN_005de850(param_1,local_18,uStack_14,*(undefined4 *)(local_1c + 0x4c));
      FUN_005592e1(DAT_00667d54,s_qh_findgooddist__p_d_is__2_2g_ab_0065e010,uVar3);
    }
    return local_1c;
  }
  if (3 < DAT_006675d0) {
    uVar3 = FUN_005de850(param_1,*(undefined4 *)(param_2 + 0x4c));
    FUN_005592e1(DAT_00667d54,s_qh_findgooddist__no_good_facet_f_0065dfdc,uVar3);
  }
  return 0;
}


