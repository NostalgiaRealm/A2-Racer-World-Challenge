
/* ==== FUN_0054d876 @ 0054d876 ==== 
 * signature: undefined FUN_0054d876(void)
 * body: 0054d876-0054d877
 */

void __fastcall FUN_0054d876(int param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined4 in_EAX;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  char *unaff_ESI;
  int iStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 *puStack_8;
  
  bVar3 = (byte)in_EAX;
  out(0xd0,bVar3);
  puStack_8 = &stack0xfffffffc;
  *(char *)(param_1 + -0x2e) = *(char *)(param_1 + -0x2e) + (char)((uint)param_2 >> 8);
  *unaff_ESI = *unaff_ESI + (char)param_2;
  pcVar1 = (char *)(CONCAT22((short)((uint)in_EAX >> 0x10),
                             (ushort)(byte)(bVar3 % 0x54 + (bVar3 / 0x54) * 'T')) + -0x6f6f6f70);
  *pcVar1 = *pcVar1 + (char)param_2;
  uStack_44 = 0x3f4ccccd;
  uStack_40 = 0x3f4ccccd;
  uStack_3c = 0x3f666666;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0x3f800000;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0x3f800000;
  uStack_1c = 0x3f800000;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0x3f800000;
  uStack_c = 0;
  iVar4 = thunk_FUN_00479a60(0x24);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_0058da80(4,&uStack_38,0,0);
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
  }
  puVar5 = (undefined4 *)FUN_004799e0(0x20);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_00407b90();
    *puVar5 = &PTR_FUN_00608870;
    FUN_0045e3b0(0,0);
    FUN_00407b60(6,0xf,1);
    FUN_00407b60(7,0xf,5);
    FUN_0045e3b0(0,9);
    FUN_00407b60(0,7,10);
    *(undefined1 *)(puVar5 + 6) = 0;
    puVar5[7] = 1;
    puVar5[1] = puVar5[1] + 1;
  }
  FUN_0045e3b0(0,9);
  FUN_0045e3b0(1,0);
  FUN_00407b60(6,0xf,1);
  FUN_00407b60(7,0xf,5);
  FUN_00407be0(puVar5);
  puStack_48 = (undefined4 *)FUN_004799e0(0x1c);
  if (puStack_48 == (undefined4 *)0x0) {
    puStack_48 = (undefined4 *)0x0;
  }
  else {
    FUN_00407b90();
    *puStack_48 = &PTR_FUN_00608838;
    FUN_0045e3b0(1,0);
    FUN_0045e3b0(1,1);
    puStack_48[6] = 3;
    puStack_48[1] = puStack_48[1] + 1;
  }
  puVar2 = puStack_48;
  FUN_0045e3b0(0,0);
  FUN_0045e3b0(0,1);
  FUN_00407be0(puVar2);
  iVar6 = FUN_004799e0(0x5c);
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = FUN_0057d6e0();
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
  }
  *(undefined4 *)(iVar6 + 0x50) = 0x3dcccccd;
  *(undefined4 *)(iVar6 + 0x1c) = uStack_44;
  *(undefined4 *)(iVar6 + 0x20) = uStack_40;
  *(undefined4 *)(iVar6 + 0x24) = uStack_3c;
  *(undefined4 *)(iVar6 + 0x28) = uStack_44;
  *(undefined4 *)(iVar6 + 0x2c) = uStack_40;
  *(undefined4 *)(iVar6 + 0x30) = uStack_3c;
  *(undefined4 *)(iVar6 + 0x40) = uStack_44;
  *(undefined4 *)(iVar6 + 0x44) = uStack_40;
  *(int *)(iVar6 + 0x54) = *(int *)(iVar6 + 0x54) + 4;
  *(undefined4 *)(iVar6 + 0x48) = uStack_3c;
  FUN_00407be0(iVar6);
  FUN_004bf0d0(iVar4);
  FUN_0041b1e0(&iStack_4c);
  if (iStack_4c != 0) {
    FUN_00401960();
  }
  *(byte *)(iVar4 + 0x1c) = *(byte *)(iVar4 + 0x1c) | 1;
  FUN_00401960();
  if (puStack_48 != (undefined4 *)0x0) {
    FUN_00401960();
  }
  if (puVar5 != (undefined4 *)0x0) {
    FUN_00401960();
  }
  FUN_00401960();
  return;
}


