
/* ==== FUN_0040aaa2 @ 0040aaa2 ==== 
 * signature: undefined __register FUN_0040aaa2(int param_1, char param_2, byte * param_3, undefined4 param_4, undefined4 param_5)
 * body: 0040aaa2-0040aaa3
 */

void FUN_0040aaa2(int param_1,char param_2,byte *param_3,undefined4 param_4,undefined4 param_5)

{
  byte *extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 *puStack_8;
  
  puStack_8 = (undefined4 *)0x0;
  if (param_2 != '\0') {
    pcStack_28 = (code *)0x40aab8;
    param_1 = FUN_00403060(param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
  }
  pcStack_2c = thunk_FUN_00403480;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  FUN_0040886c(param_3,param_5,param_4,(int *)&puStack_8);
  FUN_00403a3c((int *)(param_1 + 4),puStack_8);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0040ab05;
  pcStack_2c = (code *)0x40aafd;
  FUN_004039e8((int *)&puStack_8);
  return;
}


