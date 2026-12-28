
/* ==== FUN_00411b30 @ 00411b30 ==== 
 * signature: undefined __register FUN_00411b30(int * param_1)
 * body: 00411b30-00411c26;00411c2e-00411c43
 */

void FUN_00411b30(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_10;
  char *local_c;
  int *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  puStack_2c = &stack0xfffffffc;
  local_c = (char *)0x0;
  pcStack_24 = thunk_FUN_00403480;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  iVar5 = param_1[0xc];
  local_8 = param_1;
  if (iVar5 == 0) {
    *in_FS_OFFSET = uStack_28;
    pcStack_20 = FUN_00411c4b;
    pcStack_24 = (code *)0x411c43;
    FUN_004039e8((int *)&local_c);
    return;
  }
  pcStack_30 = thunk_FUN_00403480;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_10 = *(int *)(iVar5 + 8);
  if (-1 < local_10 + -1) {
    iVar5 = 0;
    pcStack_20 = (code *)&stack0xfffffffc;
    do {
      iVar2 = FUN_0040f19c((undefined4 *)local_8[0xc],iVar5);
      FUN_00403a80((int *)&local_c,*(int *)(iVar2 + 0x14));
      (**(code **)(*local_8 + 0x20))(local_8,&local_c);
      iVar3 = FUN_0041142c(*(int *)(iVar2 + 8),local_c);
      iVar4 = FUN_0040f19c((undefined4 *)local_8[0xc],iVar5);
      FUN_00411ab4(iVar4);
      if (iVar3 == 0) {
        bVar1 = FUN_004113e4(iVar2);
        if (!bVar1) goto LAB_00411bfa;
        iVar2 = FUN_0040f19c((undefined4 *)local_8[0xc],iVar5);
        FUN_0040f47c(DAT_0044a62c,iVar2);
        FUN_0040f290((int *)local_8[0xc],iVar5,0);
      }
      else {
LAB_00411bfa:
        FUN_0040d0cc(*(int **)(iVar2 + 4),*(undefined4 **)(iVar2 + 0xc),iVar3);
      }
      iVar5 = iVar5 + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  *in_FS_OFFSET = uStack_34;
  puStack_2c = (undefined1 *)0x411c2e;
  pcStack_30 = (code *)0x411c26;
  FUN_00411c74((int)local_8);
  return;
}


