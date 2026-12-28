
/* ==== FUN_0041cecd @ 0041cecd ==== 
 * signature: undefined __register FUN_0041cecd(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 0041cecd-0041cecf
 */

void FUN_0041cecd(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined1 auStack_e [2];
  ushort uStack_c;
  int *piStack_8;
  
  puStack_20 = (undefined1 *)0x41cee9;
  piStack_8 = (int *)FUN_00402d30((int *)&PTR_FUN_0040e0d0,'\x01',param_3);
  pcStack_24 = thunk_FUN_004031cc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_20 = &stack0xfffffffc;
  iVar1 = FUN_00410c68(param_2);
  iVar2 = FUN_00410c4c(param_2);
  (**(code **)*piStack_8)(piStack_8,iVar1 - iVar2);
  iVar1 = FUN_00410c68(piStack_8);
  FUN_00410ca0(param_2,piStack_8[1],iVar1);
  FUN_00410ca0(piStack_8,auStack_e,6);
  if (1 < uStack_c) {
    FUN_00417900();
  }
  FUN_0041cf88(param_1,0,piStack_8);
  *in_FS_OFFSET = uStack_28;
  FUN_0041cf76();
  return;
}


