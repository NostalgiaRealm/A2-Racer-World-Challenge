
/* ==== FUN_0041012c @ 0041012c ==== 
 * signature: undefined __register FUN_0041012c(int * param_1, int * param_2)
 * body: 0041012c-004101ac
 */

void FUN_0041012c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int local_c;
  int *local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_c = 0;
  pcStack_1c = thunk_FUN_00403480;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_24 = (code *)0x410154;
  local_8 = param_1;
  FUN_0040faf4(param_1);
  pcStack_28 = thunk_FUN_00403480;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  iVar1 = FUN_00410c68(param_2);
  iVar2 = FUN_00410c4c(param_2);
  FUN_00403ad0(&local_c,(undefined4 *)0x0,iVar1 - iVar2);
  (**(code **)(*param_2 + 4))(param_2,local_c,iVar1 - iVar2);
  (**(code **)(*local_8 + 0x2c))(local_8,local_c);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004101b4;
  pcStack_28 = (code *)0x4101ac;
  FUN_0040fbb0(local_8);
  return;
}


