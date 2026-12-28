
/* ==== FUN_0040ab5e @ 0040ab5e ==== 
 * signature: undefined __register FUN_0040ab5e(int param_1, char param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5)
 * body: 0040ab5e-0040ab5f
 */

void FUN_0040ab5e(int param_1,char param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5
                 )

{
  undefined4 *extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar1;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  byte *pbStack_c;
  undefined4 *puStack_8;
  
  puStack_8 = (undefined4 *)0x0;
  pbStack_c = (byte *)0x0;
  if (param_2 != '\0') {
    pcStack_2c = (code *)0x40ab76;
    param_1 = FUN_00403060(param_1,param_2,param_3,in_stack_ffffffd8,in_stack_ffffffdc);
    param_3 = extraout_ECX;
  }
  pcStack_30 = thunk_FUN_00403480;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  ppuVar1 = &puStack_8;
  pcStack_2c = (code *)&stack0xfffffffc;
  FUN_004052c8(param_3,(int *)&pbStack_c);
  FUN_0040886c(pbStack_c,param_5,param_4,(int *)ppuVar1);
  FUN_00403a3c((int *)(param_1 + 4),puStack_8);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0040abd3;
  pcStack_30 = (code *)0x40abcb;
  FUN_00403a0c((int *)&pbStack_c,2);
  return;
}


