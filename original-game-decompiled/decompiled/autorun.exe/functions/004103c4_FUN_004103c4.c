
/* ==== FUN_004103c4 @ 004103c4 ==== 
 * signature: undefined __register FUN_004103c4(int * param_1, int * param_2)
 * body: 004103c4-00410410
 */

void FUN_004103c4(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_18 = thunk_FUN_00403480;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  (**(code **)(*param_1 + 0x1c))(param_1,&local_8);
  iVar1 = FUN_00403c68(local_8);
  FUN_00410cd8(param_2,local_8,iVar1);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00410418;
  pcStack_18 = (code *)0x410410;
  FUN_004039e8(&local_8);
  return;
}


