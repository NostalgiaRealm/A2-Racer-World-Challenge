
/* ==== FUN_00442cbc @ 00442cbc ==== 
 * signature: undefined __register FUN_00442cbc(int param_1)
 * body: 00442cbc-00442d6f
 */

void FUN_00442cbc(int param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 *local_14;
  uint *local_10;
  char local_9;
  int local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_10 = (uint *)0x0;
  local_14 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_00403480;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_30 = (undefined1 *)0x442ce6;
  local_8 = param_1;
  piVar1 = FUN_00442c38(param_1);
  if ((*(char *)(local_8 + 0x78) != '\0') && (*(int *)(local_8 + 0x3c) == 0)) {
    puStack_30 = (undefined1 *)0x442d02;
    FUN_004431a8(local_8);
  }
  puStack_30 = (undefined1 *)0x442d0c;
  FUN_00440fb4((int)piVar1,(int *)&local_14);
  puStack_30 = (undefined1 *)0x442d17;
  FUN_00421e98(local_14,(int *)&local_10);
  puStack_30 = (undefined1 *)0x442d24;
  FUN_00442e5c(DAT_0044a7c8,local_10);
  local_9 = '\x01';
  pcStack_34 = thunk_FUN_004031cc;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = &stack0xfffffffc;
  if (*(short *)(local_8 + 0xda) != 0) {
    puStack_30 = &stack0xfffffffc;
    (**(code **)(local_8 + 0xd8))(*(undefined4 *)(local_8 + 0xdc),local_8,&local_9);
  }
  if (local_9 != '\0') {
    FUN_00442bd4();
  }
  *in_FS_OFFSET = uStack_38;
  FUN_00442d85();
  return;
}


