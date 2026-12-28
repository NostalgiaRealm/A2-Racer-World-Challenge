
/* ==== FUN_005d51d0 @ 005d51d0 ==== 
 * signature: undefined FUN_005d51d0(void)
 * body: 005d51d0-005d5421
 */

void FUN_005d51d0(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_24;
  int local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_24 = 0;
  local_20 = 0;
  local_18 = 0xffffffff;
  uStack_14 = 0x7fefffff;
  if ((((DAT_00658f0c != 0) || (DAT_00658f08 != 0)) || (DAT_00658f00 != 0)) || (DAT_00659090 != 0))
  {
    iVar2 = param_1;
    if (DAT_00658f78 == 0) {
      FUN_005d4f00(DAT_006596b0,0);
    }
    while ((iVar2 != 0 && (iVar5 = *(int *)(iVar2 + 0x30), iVar5 != 0))) {
      puVar1 = (uint *)(iVar2 + 0x50);
      iVar2 = iVar5;
      if ((*puVar1 & 0x40000) != 0) {
        local_24 = local_24 + 1;
      }
    }
    iVar5 = DAT_00658f10;
    iVar2 = param_1;
    if ((DAT_00658f0c < 0) || ((0 < DAT_00658f0c && (DAT_00658f48 != 0)))) {
      while ((iVar3 = iVar2, iVar3 != 0 && (iVar2 = *(int *)(iVar3 + 0x30), iVar2 != 0))) {
        if ((*(uint *)(iVar3 + 0x50) & 0x40000) != 0) {
          if (*(int *)(iVar3 + 0x34) != 0) {
            piVar6 = (int *)(*(int *)(iVar3 + 0x34) + 4);
            iVar7 = *piVar6;
            while (iVar7 != 0) {
              piVar6 = piVar6 + 1;
              if (*(int *)(iVar7 + 8) == iVar5) goto LAB_005d52d2;
              iVar7 = *piVar6;
            }
          }
          iVar7 = 0;
LAB_005d52d2:
          if (0 < DAT_00658f0c != (iVar7 != 0)) {
            local_24 = local_24 + -1;
            if (local_24 == 0) {
              uVar4 = FUN_005d2ec0(iVar5,*(undefined4 *)(iVar3 + 0x4c));
              FUN_004238b0(s_qhull_warning__good_vertex_p_d_d_006492c0,uVar4);
              return;
            }
            *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) & 0xfffbffff;
            iVar5 = DAT_00658f10;
          }
        }
      }
    }
    iVar2 = local_24;
    if (DAT_00659090 != 0) {
      for (; (param_1 != 0 && (*(int *)(param_1 + 0x30) != 0)); param_1 = *(int *)(param_1 + 0x30))
      {
        if (((*(uint *)(param_1 + 0x50) & 0x40000) != 0) &&
           (iVar5 = FUN_005e79d0(*(undefined4 *)(param_1 + 0x18),&local_10), iVar5 == 0)) {
          *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffbffff;
          local_24 = local_24 + -1;
          if ((double)CONCAT44(uStack_c,local_10) < (double)CONCAT44(uStack_14,local_18)) {
            local_18 = local_10;
            uStack_14 = uStack_c;
            local_20 = param_1;
          }
        }
      }
      if ((local_24 == 0) && (local_20 != 0)) {
        *(uint *)(local_20 + 0x50) = *(uint *)(local_20 + 0x50) | 0x40000;
        if (DAT_00658f18 == 0) {
          return;
        }
        FUN_00553791(DAT_0065969c,s_qh_findgood_all__f_d_is_closest___00649284,
                     *(undefined4 *)(local_20 + 0x4c),local_18,uStack_14);
        return;
      }
    }
    DAT_006596f0 = local_24;
    if (DAT_00658f18 != 0) {
      FUN_00553791(DAT_0065969c,s_qh_findgood_all___d_good_facets_r_00649248,local_24,iVar2);
    }
  }
  return;
}


