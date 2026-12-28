
/* ==== FUN_0043ee0e @ 0043ee0e ==== 
 * signature: undefined __register FUN_0043ee0e(int * param_1)
 * body: 0043ee0e-0043eec7
 */

void FUN_0043ee0e(int *param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined4 *local_c;
  int *local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_00403480;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puVar1 = &stack0xfffffffc;
  local_8 = param_1;
  if (((*(byte *)(param_1 + 8) & 0x10) == 0) &&
     (puVar1 = &stack0xfffffffc, (*(byte *)(param_1 + 0xb3) & 4) != 0)) {
    puStack_28 = (undefined1 *)0x43ee51;
    FUN_004052c8((undefined4 *)PTR_PTR_00449d98,(int *)&local_c);
    puStack_28 = (undefined1 *)0x43ee60;
    piVar2 = FUN_0040aa68((int *)&DAT_0040dac4,'\x01',local_c);
    puStack_28 = (undefined1 *)0x43ee65;
    FUN_004034b8(piVar2);
    puVar1 = puStack_1c;
  }
  puStack_1c = puVar1;
  puStack_28 = (undefined1 *)0x43ee6f;
  FUN_00442f4c(DAT_0044a7c8);
  *(byte *)(local_8 + 0xb3) = *(byte *)(local_8 + 0xb3) | 4;
  pcStack_2c = thunk_FUN_00403480;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  if ((*(byte *)(local_8 + 8) & 0x10) == 0) {
    if ((char)local_8[0x5a] != '\0') {
      pcStack_38 = thunk_FUN_004031cc;
      uStack_3c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_3c;
      puStack_34 = &stack0xfffffffc;
      puStack_28 = &stack0xfffffffc;
      FUN_00402f3c(local_8,0,extraout_ECX);
      *in_FS_OFFSET = uStack_3c;
      FUN_0043eedf();
      return;
    }
    pcStack_38 = thunk_FUN_004031cc;
    uStack_3c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_3c;
    puStack_34 = &stack0xfffffffc;
    puStack_28 = &stack0xfffffffc;
    FUN_00402f3c(local_8,0,extraout_ECX);
    *in_FS_OFFSET = uStack_3c;
    FUN_0043f27e();
    return;
  }
  *in_FS_OFFSET = uStack_30;
  *(byte *)(local_8 + 0xb3) = *(byte *)(local_8 + 0xb3) & 0xfb;
  return;
}


