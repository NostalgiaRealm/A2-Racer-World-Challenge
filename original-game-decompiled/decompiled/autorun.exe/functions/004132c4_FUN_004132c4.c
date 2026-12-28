
/* ==== FUN_004132c4 @ 004132c4 ==== 
 * signature: undefined __register FUN_004132c4(int param_1, int param_2)
 * body: 004132c4-00413340
 */

void FUN_004132c4(int param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 local_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  byte *local_c;
  int local_8;
  
  puStack_1c = &stack0xfffffffc;
  puStack_28 = &stack0xfffffffc;
  local_c = (byte *)0x0;
  pcStack_20 = thunk_FUN_00403480;
  local_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_24;
  pcStack_2c = thunk_FUN_004031cc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_8 = param_1;
  uVar2 = FUN_00413488(param_1,param_2,0);
  if ((char)uVar2 != '\v') {
    FUN_00411878();
  }
  iVar3 = FUN_0040cf80(param_2);
  pcVar1 = (char *)**(undefined4 **)(iVar3 + 1);
  uVar2 = extraout_ECX;
  while (FUN_004133a4(local_8,(int *)&local_c,uVar2), local_c != (byte *)0x0) {
    FUN_00411890(pcVar1,local_c);
    uVar2 = extraout_ECX_00;
  }
  *in_FS_OFFSET = uStack_30;
  FUN_00413358();
  return;
}


