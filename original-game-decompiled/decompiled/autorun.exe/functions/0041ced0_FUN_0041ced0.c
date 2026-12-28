
/* ==== FUN_0041ced0 @ 0041ced0 ==== 
 * signature: undefined __register FUN_0041ced0(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 0041ced0-0041cf5e
 */

void FUN_0041ced0(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined1 local_e [2];
  ushort local_c;
  int *local_8;
  
  puStack_20 = (undefined1 *)0x41cee9;
  local_8 = (int *)FUN_00402d30((int *)&PTR_FUN_0040e0d0,'\x01',param_3);
  pcStack_24 = thunk_FUN_004031cc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_20 = &stack0xfffffffc;
  iVar1 = FUN_00410c68(param_2);
  iVar2 = FUN_00410c4c(param_2);
  (**(code **)*local_8)(local_8,iVar1 - iVar2);
  iVar1 = FUN_00410c68(local_8);
  FUN_00410ca0(param_2,local_8[1],iVar1);
  FUN_00410ca0(local_8,local_e,6);
  if (1 < local_c) {
    FUN_00417900();
  }
  FUN_0041cf88(param_1,0,local_8);
  *in_FS_OFFSET = uStack_28;
  FUN_0041cf76();
  return;
}


