
/* ==== FUN_0043ba24 @ 0043ba24 ==== 
 * signature: undefined __register FUN_0043ba24(int * param_1, char param_2)
 * body: 0043ba24-0043baed
 */

void FUN_0043ba24(int *param_1,char param_2)

{
  bool bVar1;
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte local_9;
  int *local_8;
  
  pcStack_10 = (code *)0x43ba2f;
  local_8 = FUN_004030c0(param_1,param_2);
  local_9 = extraout_DL;
  if ((*(byte *)(local_8 + 8) & 8) == 0) {
    pcStack_10 = (code *)0x43ba4a;
    FUN_0040bd68(*(int *)PTR_DAT_00449d7c);
  }
  pcStack_14 = thunk_FUN_00403480;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  if ((char)local_8[0x87] != '\0') {
    pcStack_10 = (code *)&stack0xfffffffc;
    (**(code **)(*local_8 + 0xc4))();
  }
  FUN_0043e0d0((int)local_8,'\0');
  bVar1 = FUN_0042adf8((int)local_8);
  if (bVar1) {
    (**(code **)(*local_8 + 0x9c))();
  }
  FUN_004405d8(DAT_0044a7cc,(int)local_8);
  FUN_00402d60((int *)local_8[0x88]);
  FUN_00402d60((int *)local_8[0x8a]);
  FUN_0040bdd8(local_8 + 0xb2);
  FUN_0043adf8(local_8,local_9 & 0xfc);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0043baf5;
  pcStack_14 = (code *)0x43baed;
  FUN_0040bdb4(*(int *)PTR_DAT_00449d7c);
  return;
}


