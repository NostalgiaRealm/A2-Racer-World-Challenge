
/* ==== FUN_00447d08 @ 00447d08 ==== 
 * signature: undefined __register FUN_00447d08(undefined4 * param_1, int * param_2)
 * body: 00447d08-00447d8e
 */

void FUN_00447d08(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  uint **ppuVar3;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  uint *local_c;
  undefined4 *local_8;
  
  local_c = (uint *)0x0;
  pcStack_14 = (code *)0x447d21;
  local_8 = param_1;
  FUN_00403e1c((int)param_1);
  uVar2 = 1;
  pcStack_18 = thunk_FUN_00403480;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  ppuVar3 = &local_c;
  pcStack_14 = (code *)&stack0xfffffffc;
  iVar1 = FUN_00403c68((int)local_8);
  FUN_00403e70((int)local_8,iVar1,1,(int *)ppuVar3);
  FUN_00403d78(local_c,(uint *)&DAT_00447da4);
  if ((bool)uVar2) {
    FUN_00403a3c(param_2,local_8);
  }
  else {
    FUN_00403cb4(param_2,local_8,(undefined4 *)&DAT_00447da4);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00447d96;
  pcStack_18 = (code *)0x447d8e;
  FUN_00403a0c((int *)&local_c,2);
  return;
}


