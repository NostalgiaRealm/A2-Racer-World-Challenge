
/* ==== FUN_00412184 @ 00412184 ==== 
 * signature: undefined __register FUN_00412184(int * param_1, int * param_2)
 * body: 00412184-004122e4
 */

void FUN_00412184(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  undefined1 *puVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_58;
  code *pcStack_54;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 local_20;
  int local_1c [2];
  int *local_14;
  int *local_10;
  int *local_c;
  byte local_5;
  
  puStack_38 = &stack0xfffffffc;
  local_1c[1] = 0;
  local_1c[0] = 0;
  pcStack_3c = thunk_FUN_00403480;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  puStack_44 = (undefined1 *)0x4121b7;
  local_10 = param_1;
  local_c = param_2;
  (**(code **)(*param_1 + 0x24))(param_1,&local_5,&local_20);
  puStack_44 = (undefined1 *)0x4121c2;
  FUN_004133a4((int)local_10,local_1c + 1,extraout_ECX);
  puStack_44 = (undefined1 *)0x4121cd;
  FUN_004133a4((int)local_10,local_1c,extraout_ECX_00);
  iVar2 = local_10[0xb];
  iVar1 = local_10[7];
  pcStack_48 = thunk_FUN_00403480;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  local_14 = local_c;
  puVar3 = extraout_ECX_01;
  uVar4 = extraout_EDX;
  puStack_44 = &stack0xfffffffc;
  if (local_c == (int *)0x0) {
    if ((local_5 & 1) == 0) {
      pcStack_54 = (code *)0x41220e;
      puVar3 = &stack0xfffffffc;
      puStack_44 = &stack0xfffffffc;
      FUN_00411f30(0,extraout_EDX,(int)extraout_ECX_01,(int)&stack0xfffffffc);
      uVar4 = extraout_EDX_01;
    }
    else {
      pcStack_54 = (code *)0x412205;
      puVar3 = &stack0xfffffffc;
      puStack_44 = &stack0xfffffffc;
      FUN_004120e0(0,extraout_EDX,(int)extraout_ECX_01,(int)&stack0xfffffffc);
      uVar4 = extraout_EDX_00;
    }
  }
  if (local_14 != (int *)0x0) {
    pcStack_54 = thunk_FUN_004031cc;
    uStack_58 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_58;
    *(ushort *)(local_14 + 8) = *(ushort *)(local_14 + 8) | 1;
    if ((local_5 & 1) == 0) {
      FUN_00412040(local_14,uVar4,puVar3,(int)&stack0xfffffffc);
    }
    if (local_14 == (int *)0x0) {
      *in_FS_OFFSET = uStack_58;
      FUN_00403558();
      FUN_0041232e();
      return;
    }
    if ((*(byte *)((int)local_14 + 0x21) & 2) != 0) {
      local_10[7] = (int)local_14;
    }
    *(ushort *)(local_14 + 8) = *(ushort *)(local_14 + 8) | 2;
    (**(code **)(*local_14 + 0x14))(local_14,local_10);
    *(ushort *)(local_14 + 8) = *(ushort *)(local_14 + 8) & 0xfffd;
    if ((local_5 & 2) != 0) {
      FUN_00402f3c((int *)local_10[0xb],local_14,local_20);
    }
    if (((local_5 & 1) == 0) && ((*(byte *)((int)local_14 + 0x21) & 2) == 0)) {
      FUN_0040f040((int *)local_10[0xd],(int)local_14);
    }
    else {
      iVar2 = FUN_0040f1f8(local_10[0xd],(int)local_14);
      if (iVar2 < 0) {
        FUN_0040f040((int *)local_10[0xd],(int)local_14);
      }
    }
    *in_FS_OFFSET = uStack_58;
    FUN_00412307();
    return;
  }
  *in_FS_OFFSET = uStack_4c;
  local_10[0xb] = iVar2;
  local_10[7] = iVar1;
  return;
}


