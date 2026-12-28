
/* ==== FUN_004101d8 @ 004101d8 ==== 
 * signature: undefined __register FUN_004101d8(int * param_1, int param_2, int param_3)
 * body: 004101d8-0041025b;00410263-00410278
 */

void FUN_004101d8(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_c;
  int *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = 0;
  pcStack_20 = thunk_FUN_00403480;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_1;
  if (param_3 != param_2) {
    puStack_28 = (undefined1 *)0x410207;
    FUN_0040faf4(param_1);
    pcStack_2c = thunk_FUN_00403480;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    (**(code **)(*local_8 + 0xc))(local_8,param_2,&local_c);
    uVar1 = (**(code **)(*local_8 + 0x18))(local_8,param_2);
    (**(code **)(*local_8 + 0x44))(local_8,param_2);
    FUN_004100a8(local_8,param_3,local_c,uVar1);
    *in_FS_OFFSET = uStack_30;
    puStack_28 = (undefined1 *)0x410263;
    pcStack_2c = (code *)0x41025b;
    FUN_0040fbb0(local_8);
    return;
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00410280;
  pcStack_20 = (code *)0x410278;
  FUN_004039e8(&local_c);
  return;
}


