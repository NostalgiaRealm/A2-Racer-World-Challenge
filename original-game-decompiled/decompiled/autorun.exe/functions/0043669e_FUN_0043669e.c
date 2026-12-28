
/* ==== FUN_0043669e @ 0043669e ==== 
 * signature: undefined __register FUN_0043669e(HMENU param_1, ushort param_2, int param_3, undefined1 param_4, int param_5)
 * body: 0043669e-0043669f
 */

void FUN_0043669e(HMENU param_1,ushort param_2,int param_3,undefined1 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined *puVar4;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int iStack_14;
  undefined *puStack_10;
  undefined *puStack_c;
  int iStack_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  puStack_c = (undefined *)0x0;
  puStack_10 = (undefined *)0x0;
  iStack_14 = 0;
  iStack_8 = (uint)param_2 << 0x10;
  pcStack_24 = thunk_FUN_00403480;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  if ((param_2 & 0x10) == 0) {
    iVar1 = FUN_00435f3c(*(int *)(param_5 + -4));
    uVar3 = extraout_EDX_00;
    if ((iVar1 != 0) && (iVar2 = FUN_00434bc8(iVar1), uVar3 = extraout_EDX_01, param_3 < iVar2)) {
      iVar1 = FUN_00434bd8(iVar1,param_3);
      uVar3 = extraout_EDX_02;
    }
  }
  else {
    pcStack_20 = (code *)&stack0xfffffffc;
    GetSubMenu(param_1,param_3);
    iVar1 = FUN_00435f3c(*(int *)(param_5 + -4));
    uVar3 = extraout_EDX;
  }
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x24) != 0)) {
    FUN_00403b90((int *)&puStack_c,CONCAT31((int3)((uint)uVar3 >> 8),param_4));
    puVar4 = puStack_c;
    FUN_00403b90((int *)&puStack_10,
                 CONCAT31((int3)((uint)*(undefined1 **)(iVar1 + 0x24) >> 8),
                          **(undefined1 **)(iVar1 + 0x24)));
    iVar2 = FUN_00407bec(puStack_10,puVar4);
    if (iVar2 == 0) {
      FUN_00437514(*(int *)(iVar1 + 0x24),&iStack_14);
    }
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0043677c;
  pcStack_24 = (code *)0x436774;
  FUN_00403a0c(&iStack_14,3);
  return;
}


