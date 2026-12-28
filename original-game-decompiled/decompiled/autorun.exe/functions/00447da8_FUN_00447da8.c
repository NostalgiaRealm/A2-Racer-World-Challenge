
/* ==== FUN_00447da8 @ 00447da8 ==== 
 * signature: undefined __register FUN_00447da8(void)
 * body: 00447da8-00447ead;00447eb5-00447ecf
 */

void FUN_00447da8(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined4 *local_24;
  undefined *local_20;
  undefined4 *local_1c;
  undefined *local_18;
  undefined *local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  local_c = 0;
  local_10 = 0;
  local_14 = (undefined *)0x0;
  local_18 = (undefined *)0x0;
  local_1c = (undefined4 *)0x0;
  local_20 = (undefined *)0x0;
  local_24 = (undefined4 *)0x0;
  pcStack_34 = thunk_FUN_00403480;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  local_8 = (int *)0x0;
  puStack_3c = (undefined1 *)0x447dd9;
  FUN_00442b84(*(undefined4 *)PTR_DAT_00449c80,(int *)&local_18);
  puStack_3c = (undefined1 *)0x447de4;
  FUN_00407fe8(local_18,(int *)&local_14);
  puStack_3c = (undefined1 *)0x447df1;
  FUN_00403c70((int *)&local_14,(undefined4 *)"autorun.dat");
  puStack_3c = (undefined1 *)0x447df9;
  uVar1 = FUN_00407f58(local_14);
  if ((char)uVar1 != '\0') {
    pcStack_40 = thunk_FUN_00403480;
    uStack_44 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_44;
    puStack_3c = &stack0xfffffffc;
    FUN_00442b84(*(undefined4 *)PTR_DAT_00449c80,(int *)&local_20);
    FUN_00407fe8(local_20,(int *)&local_1c);
    FUN_00403c70((int *)&local_1c,(undefined4 *)"autorun.dat");
    local_8 = FUN_00445a38((int *)&PTR_FUN_004459dc,'\x01',local_1c);
    iVar3 = 0;
    do {
      FUN_00407d9c(iVar3,(int *)&local_24);
      FUN_00403cb4(&local_c,(undefined4 *)&DAT_00447efc,local_24);
      (**(code **)*local_8)(local_8,"LANGKEYS",local_c,&local_10,0);
      iVar2 = FUN_00403c68(local_10);
      if (iVar2 != 0) {
        (**(code **)(*DAT_0044a87c + 0x34))(DAT_0044a87c,local_10);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 6);
    *in_FS_OFFSET = uStack_44;
    puStack_3c = (undefined1 *)0x447eb5;
    pcStack_40 = (code *)0x447ead;
    FUN_00402d60(local_8);
    return;
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_00447ed7;
  pcStack_34 = (code *)0x447ecf;
  FUN_00403a0c((int *)&local_24,7);
  return;
}


