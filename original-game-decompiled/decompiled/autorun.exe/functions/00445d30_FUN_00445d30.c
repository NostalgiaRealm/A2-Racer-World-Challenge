
/* ==== FUN_00445d30 @ 00445d30 ==== 
 * signature: undefined __register FUN_00445d30(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00445d30-00445d99
 */

void FUN_00445d30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *in_FS_OFFSET;
  float10 in_ST0;
  int iStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined **ppuStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined *local_18;
  undefined8 local_14;
  undefined4 local_8;
  
  puStack_28 = &stack0xfffffffc;
  local_18 = (undefined *)0x0;
  pcStack_2c = thunk_FUN_00403480;
  pcStack_30 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_30;
  uStack_34 = 0;
  ppuStack_38 = &local_18;
  puStack_3c = (undefined1 *)0x445d64;
  local_8 = param_3;
  (**(code **)*param_1)(param_1,param_2,param_3);
  local_14 = (double)CONCAT44(param_5,param_4);
  if (local_18 != (undefined *)0x0) {
    pcStack_40 = thunk_FUN_004032f8;
    iStack_44 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_44;
    puStack_3c = &stack0xfffffffc;
    FUN_00408978(local_18);
    local_14 = (double)in_ST0;
    *in_FS_OFFSET = iStack_44;
    FUN_00445dbf();
    return;
  }
  *in_FS_OFFSET = (int)ppuStack_38;
  pcStack_30 = FUN_00445ddc;
  uStack_34 = 0x445dd4;
  FUN_004039e8((int *)&local_18);
  return;
}


