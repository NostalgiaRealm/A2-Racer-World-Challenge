
/* ==== FUN_005ea810 @ 005ea810 ==== 
 * signature: undefined FUN_005ea810(void)
 * body: 005ea810-005ea9a1
 */

undefined4 FUN_005ea810(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_8;
  int local_4;
  
  local_8 = FUN_005d0ea0(DAT_006596ac);
  local_4 = 1;
  if (*(int *)(param_1 + 0xc) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0xc) + 4);
    iVar5 = *piVar2;
    while (iVar5 != 0) {
      piVar2 = piVar2 + 1;
      *(uint *)(iVar5 + 0x50) = *(uint *)(iVar5 + 0x50) & 0xffffbfff;
      iVar5 = *piVar2;
    }
  }
  iVar5 = *(int *)(param_2 + 0xc);
  if (iVar5 != 0) {
    piVar2 = (int *)(iVar5 + 4);
    iVar5 = *(int *)(iVar5 + 4);
    while (iVar5 != 0) {
      piVar2 = piVar2 + 1;
      if ((*(uint *)(iVar5 + 0x50) & 0x4000) == 0) goto LAB_005ea8a0;
      iVar5 = *piVar2;
    }
  }
  goto LAB_005ea91a;
LAB_005ea8a0:
  do {
    uVar1 = *(uint *)(iVar5 + 0x50);
    *(uint *)(iVar5 + 0x50) = uVar1 | 0x4000;
    if ((uVar1 & 0x2000) != 0) {
      if (*(int *)(iVar5 + 0x48) == 0) {
        if (local_4 == 0) goto LAB_005ea8dc;
        local_4 = 0;
      }
      FUN_005d02c0(&local_8,iVar5);
    }
LAB_005ea8dc:
    iVar3 = *(int *)(iVar5 + 0x3c);
    iVar5 = 0;
    if (iVar3 != 0) {
      piVar2 = (int *)(iVar3 + 4);
      iVar5 = *(int *)(iVar3 + 4);
      while (iVar5 != 0) {
        piVar2 = piVar2 + 1;
        if ((*(uint *)(iVar5 + 0x50) & 0x4000) == 0) {
          iVar3 = FUN_005d09a0(*(undefined4 *)(param_2 + 0xc),iVar5);
          if (iVar3 != 0) break;
          *(uint *)(iVar5 + 0x50) = *(uint *)(iVar5 + 0x50) | 0x4000;
        }
        iVar5 = *piVar2;
      }
    }
  } while (iVar5 != 0);
LAB_005ea91a:
  if ((DAT_00658edc != 0) && (iVar5 = *(int *)(param_2 + 0xc), iVar5 != 0)) {
    piVar2 = (int *)(iVar5 + 4);
    iVar5 = *(int *)(iVar5 + 4);
    while (iVar5 != 0) {
      piVar2 = piVar2 + 1;
      if ((*(uint *)(iVar5 + 0x50) & 0x4000) == 0) {
        uVar4 = FUN_005d2ec0(*(undefined4 *)(param_2 + 8),*(undefined4 *)(iVar5 + 0x4c));
        FUN_00553791(&DAT_006405d8,s_qh_detvridge3__neigbors_of_verte_00650738,uVar4);
        FUN_005dbda0(5,iVar5,0);
      }
      iVar5 = *piVar2;
    }
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0xc) + 4);
    iVar5 = *piVar2;
    while (iVar5 != 0) {
      piVar2 = piVar2 + 1;
      *(uint *)(iVar5 + 0x50) = *(uint *)(iVar5 + 0x50) | 0x4000;
      iVar5 = *piVar2;
    }
  }
  return local_8;
}


