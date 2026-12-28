
/* ==== FUN_005f6580 @ 005f6580 ==== 
 * signature: undefined FUN_005f6580(void)
 * body: 005f6580-005f671e
 */

undefined4 FUN_005f6580(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_8;
  int local_4;
  
  local_8 = FUN_005dc7f0(DAT_00667d64);
  local_4 = 1;
  if (*(int *)(param_1 + 0xc) != 0) {
    piVar4 = (int *)(*(int *)(param_1 + 0xc) + 4);
    iVar2 = *piVar4;
    while (iVar2 != 0) {
      piVar4 = piVar4 + 1;
      *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) & 0xffffbfff;
      iVar2 = *piVar4;
    }
  }
  iVar2 = *(int *)(param_2 + 0xc);
  if (iVar2 != 0) {
    iVar5 = *(int *)(iVar2 + 4);
    piVar4 = (int *)(iVar2 + 8);
    while (iVar5 != 0) {
      if ((*(uint *)(iVar5 + 0x50) & 0x4000) == 0) goto joined_r0x005f6602;
      iVar5 = *piVar4;
      piVar4 = piVar4 + 1;
    }
  }
  goto LAB_005f6691;
joined_r0x005f6602:
  if (iVar5 != 0) {
    uVar1 = *(uint *)(iVar5 + 0x50);
    *(uint *)(iVar5 + 0x50) = uVar1 | 0x4000;
    if ((uVar1 & 0x2000) != 0) {
      if (*(int *)(iVar5 + 0x48) == 0) {
        if (local_4 == 0) goto LAB_005f6648;
        local_4 = 0;
      }
      FUN_005dbc20(&local_8,iVar5);
    }
LAB_005f6648:
    iVar2 = *(int *)(iVar5 + 0x3c);
    iVar5 = 0;
    if (iVar2 != 0) {
      piVar4 = (int *)(iVar2 + 4);
      iVar5 = *(int *)(iVar2 + 4);
      while (iVar5 != 0) {
        piVar4 = piVar4 + 1;
        if ((*(uint *)(iVar5 + 0x50) & 0x4000) == 0) {
          iVar2 = FUN_005dc300(*(undefined4 *)(param_2 + 0xc),iVar5);
          if (iVar2 != 0) break;
          *(uint *)(iVar5 + 0x50) = *(uint *)(iVar5 + 0x50) | 0x4000;
        }
        iVar5 = *piVar4;
      }
    }
    goto joined_r0x005f6602;
  }
LAB_005f6691:
  if ((DAT_00667594 != 0) && (iVar2 = *(int *)(param_2 + 0xc), iVar2 != 0)) {
    piVar4 = (int *)(iVar2 + 4);
    iVar2 = *(int *)(iVar2 + 4);
    while (iVar2 != 0) {
      piVar4 = piVar4 + 1;
      if ((*(uint *)(iVar2 + 0x50) & 0x4000) == 0) {
        uVar3 = FUN_005de850(*(undefined4 *)(param_2 + 8),*(undefined4 *)(iVar2 + 0x4c));
        FUN_005592e1(&DAT_0064ebe8,s_qh_detvridge3__neigbors_of_verte_0065ec90,uVar3);
        FUN_005e77f0(5,iVar2,0);
      }
      iVar2 = *piVar4;
    }
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    piVar4 = (int *)(*(int *)(param_1 + 0xc) + 4);
    iVar2 = *piVar4;
    while (iVar2 != 0) {
      piVar4 = piVar4 + 1;
      *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) | 0x4000;
      iVar2 = *piVar4;
    }
  }
  return local_8;
}


