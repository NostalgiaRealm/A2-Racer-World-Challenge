
/* ==== FUN_0044632c @ 0044632c ==== 
 * signature: undefined __register FUN_0044632c(int * param_1, undefined4 param_2, int * param_3)
 * body: 0044632c-00446400
 */

void FUN_0044632c(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_50;
  code *pcStack_4c;
  code *pcStack_48;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  int *local_10;
  undefined4 local_c;
  int *local_8;
  
  puStack_30 = &stack0xfffffffc;
  local_18 = 0;
  local_20 = (undefined *)0x0;
  local_1c = 0;
  pcStack_34 = thunk_FUN_00403480;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_3c = (undefined1 *)0x446363;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  local_14 = (int *)FUN_00402d30((int *)&PTR_FUN_0040de24,'\x01',param_3);
  pcStack_40 = thunk_FUN_00403480;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  pcStack_48 = (code *)0x446382;
  puStack_3c = &stack0xfffffffc;
  (**(code **)(*local_8 + 0x38))(local_8,local_c,local_14);
  pcStack_48 = (code *)0x44638a;
  FUN_0040faf4(local_10);
  pcStack_4c = thunk_FUN_00403480;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  pcStack_48 = (code *)&stack0xfffffffc;
  iVar1 = (**(code **)(*local_14 + 0x14))();
  if (-1 < iVar1 + -1) {
    iVar2 = 0;
    do {
      (**(code **)(*local_14 + 0xc))(local_14,iVar2,&local_1c,&local_18);
      (**(code **)*local_8)(local_8,local_c,local_1c);
      (**(code **)(*local_14 + 0xc))(local_14,iVar2,&local_20,local_18);
      FUN_0041056c(local_10,local_20,0);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_50;
  pcStack_48 = FUN_00446408;
  pcStack_4c = (code *)0x446400;
  FUN_0040fbb0(local_10);
  return;
}


