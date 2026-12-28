
/* ==== FUN_0040fdf4 @ 0040fdf4 ==== 
 * signature: undefined __register FUN_0040fdf4(int * param_1)
 * body: 0040fdf4-0040fe38
 */

void FUN_0040fdf4(int *param_1)

{
  char *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_14 = thunk_FUN_00403480;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  (**(code **)(*param_1 + 0x1c))(param_1,&local_8);
  pcVar1 = FUN_00403e2c(local_8);
  FUN_00408358(pcVar1);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040fe40;
  pcStack_14 = (code *)0x40fe38;
  FUN_004039e8((int *)&local_8);
  return;
}


