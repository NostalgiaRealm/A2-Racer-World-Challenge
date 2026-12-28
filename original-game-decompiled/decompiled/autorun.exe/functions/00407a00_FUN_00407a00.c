
/* ==== FUN_00407a00 @ 00407a00 ==== 
 * signature: undefined __register FUN_00407a00(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00407a00-00407a51
 */

void FUN_00407a00(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  code *pcStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  byte *local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_1c = thunk_FUN_00403480;
  pcStack_20 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_20;
  FUN_004052c8(param_1,(int *)&local_8);
  uVar1 = FUN_0040aaa4((int)&DAT_00407588,'\x01',local_8,param_3,param_2);
  FUN_004034b8(uVar1);
  *in_FS_OFFSET = param_3;
  pcStack_20 = FUN_00407a59;
  FUN_004039e8((int *)&local_8);
  return;
}


