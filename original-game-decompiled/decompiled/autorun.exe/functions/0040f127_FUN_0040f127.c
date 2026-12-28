
/* ==== FUN_0040f127 @ 0040f127 ==== 
 * signature: undefined __register FUN_0040f127(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 0040f127-0040f127
 */

void FUN_0040f127(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  byte *pbStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  pbStack_8 = (byte *)0x0;
  pcStack_18 = thunk_FUN_00403480;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_004052c8(param_2,(int *)&pbStack_8);
  FUN_0040f0f0(&PTR_FUN_0040db24,pbStack_8,param_3);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040f177;
  pcStack_18 = (code *)0x40f16f;
  FUN_004039e8((int *)&pbStack_8);
  return;
}


