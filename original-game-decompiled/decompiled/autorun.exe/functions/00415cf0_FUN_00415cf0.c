
/* ==== FUN_00415cf0 @ 00415cf0 ==== 
 * signature: undefined __register FUN_00415cf0(int param_1, int * param_2, byte * param_3)
 * body: 00415cf0-00415d58
 */

void FUN_00415cf0(int param_1,int *param_2,byte *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  
  pcStack_1c = (code *)0x415d09;
  FUN_00415b44(param_1);
  pcStack_20 = thunk_FUN_00403480;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puVar1 = (undefined4 *)param_2[4];
  pcStack_1c = (code *)&stack0xfffffffc;
  puVar2 = (undefined4 *)FUN_00415b5c(param_1,param_3);
  param_2[4] = (int)puVar2;
  if (puVar1 != puVar2) {
    FUN_00402f3c(param_2,extraout_EDX,extraout_ECX);
  }
  FUN_00415c40(param_1,puVar1);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00415d60;
  pcStack_20 = (code *)0x415d58;
  FUN_00415b50(param_1);
  return;
}


