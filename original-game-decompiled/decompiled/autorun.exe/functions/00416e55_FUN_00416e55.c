
/* ==== FUN_00416e55 @ 00416e55 ==== 
 * signature: undefined __register FUN_00416e55(int * param_1, byte * param_2)
 * body: 00416e55-00416e57
 */

void FUN_00416e55(int *param_1,byte *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x416e6a;
  FUN_00416288((int)param_1);
  pcStack_14 = thunk_FUN_00403480;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_00415cf0(DAT_0044a6a0,param_1,param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00416ea4;
  pcStack_14 = (code *)0x416e9c;
  FUN_00416298((int)param_1);
  return;
}


