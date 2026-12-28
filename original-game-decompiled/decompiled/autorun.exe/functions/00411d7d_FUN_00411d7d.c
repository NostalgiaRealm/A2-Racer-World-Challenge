
/* ==== FUN_00411d7d @ 00411d7d ==== 
 * signature: undefined __register FUN_00411d7d(int param_1, undefined4 param_2, uint param_3)
 * body: 00411d7d-00411d7f
 */

void FUN_00411d7d(int param_1,undefined4 param_2,uint param_3)

{
  uint extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int iStack_c;
  char cStack_5;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  iStack_c = 0;
  pcStack_18 = thunk_FUN_00403480;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_004118e4(param_1,6,param_3);
  FUN_00411ce4(param_1,(undefined4 *)&cStack_5,1);
  if (cStack_5 != '\x01') {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    FUN_004133a4(param_1,&iStack_c,extraout_ECX);
    FUN_00411878();
  }
  FUN_00411ce4(param_1,(undefined4 *)&cStack_5,1);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00411df9;
  pcStack_18 = (code *)0x411df1;
  FUN_004039e8(&iStack_c);
  return;
}


