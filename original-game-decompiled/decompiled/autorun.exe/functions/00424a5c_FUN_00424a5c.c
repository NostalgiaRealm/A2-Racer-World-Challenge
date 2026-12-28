
/* ==== FUN_00424a5c @ 00424a5c ==== 
 * signature: undefined __register FUN_00424a5c(int param_1, uint * param_2)
 * body: 00424a5c-00424ab0
 */

void FUN_00424a5c(int param_1,uint *param_2)

{
  undefined *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  uint *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  uVar2 = 1;
  pcStack_18 = thunk_FUN_00403480;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00424a2c(param_1,(int *)&local_8);
  FUN_00403d78(local_8,param_2);
  if (!(bool)uVar2) {
    puVar1 = FUN_00403e2c((undefined *)param_2);
    FUN_00424a08(param_1,puVar1);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00424ab8;
  pcStack_18 = (code *)0x424ab0;
  FUN_004039e8((int *)&local_8);
  return;
}


