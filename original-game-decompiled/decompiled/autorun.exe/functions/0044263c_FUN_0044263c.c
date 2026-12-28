
/* ==== FUN_0044263c @ 0044263c ==== 
 * signature: undefined __register FUN_0044263c(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 0044263c-00442679
 */

void FUN_0044263c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x44264f;
  piVar1 = (int *)(**(code **)(param_2 + -0xc))();
  *param_3 = piVar1;
  pcStack_1c = thunk_FUN_004031cc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  (**(code **)(*piVar1 + 0x2c))(piVar1,0xffffffff,param_1);
  *in_FS_OFFSET = uStack_20;
  FUN_00442690();
  return;
}


