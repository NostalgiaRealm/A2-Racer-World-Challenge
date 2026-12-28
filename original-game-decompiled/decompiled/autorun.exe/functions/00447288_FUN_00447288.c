
/* ==== FUN_00447288 @ 00447288 ==== 
 * signature: undefined __register FUN_00447288(HKEY param_1, int param_2, undefined * param_3, undefined4 param_4, int param_5)
 * body: 00447288-0044732a
 */

void FUN_00447288(HKEY param_1,int param_2,undefined *param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int local_14;
  int *local_10;
  undefined *local_c;
  int local_8;
  
  local_14 = 0;
  puStack_1c = (undefined1 *)0x4472a4;
  local_c = param_3;
  local_8 = param_2;
  FUN_00403e1c(param_2);
  puStack_1c = (undefined1 *)0x4472ac;
  FUN_00403e1c((int)local_c);
  puStack_1c = (undefined1 *)0x4472b4;
  FUN_00403e1c(param_5);
  pcStack_20 = thunk_FUN_00403480;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_10 = (int *)0x0;
  pcStack_2c = thunk_FUN_00403480;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  puStack_1c = &stack0xfffffffc;
  local_10 = FUN_00446958((int *)&DAT_004468d4,'\x01',extraout_ECX);
  FUN_004469f8((int)local_10,param_1);
  cVar1 = FUN_00446a5c((int)local_10,local_8,'\0');
  if (cVar1 != '\0') {
    FUN_00446bf8((int)local_10,local_c,&local_14);
    FUN_004469c8((int)local_10);
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00447332;
  pcStack_2c = (code *)0x44732a;
  FUN_00402d60(local_10);
  return;
}


