
/* ==== FUN_005770b0 @ 005770b0 ==== 
 * signature: undefined FUN_005770b0(void)
 * body: 005770b0-005772a8
 */

void FUN_005770b0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)FUN_004799e0(0x1c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00407b90();
    puVar2[6] = 0xbf800000;
    *puVar2 = &PTR_FUN_0060d4fc;
    FUN_004c6980(0);
    FUN_004c69b0(0);
    FUN_0045e3b0(1,2);
    FUN_00407b60(0xff,0xff,3);
  }
  FUN_004f72f0(puVar2);
  iVar3 = FUN_004799e0(0x3c);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0058c0b0();
  }
  FUN_005b0eb0(uVar4);
  iVar3 = FUN_004799e0(0x3c);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0059ad00();
  }
  FUN_00407be0(uVar4);
  iVar3 = FUN_004799e0(0x20);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_004e4a40();
  }
  *(undefined4 *)(iVar3 + 0x18) = 1;
  *(undefined4 *)(iVar3 + 0x1c) = 1;
  FUN_00407be0(iVar3);
  iVar3 = FUN_004799e0(0x20);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_005772b0();
  }
  FUN_00407b60(6,0xf,1);
  FUN_00407b60(7,0xf,5);
  FUN_0045e3b0(1,0);
  FUN_00407be0(uVar4);
  iVar3 = FUN_004799e0(0x5c);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0057d6e0();
  }
  iVar1 = *(int *)(iVar3 + 0x54);
  *(undefined4 *)(iVar3 + 0x1c) = DAT_00658ab0;
  *(undefined4 *)(iVar3 + 0x20) = DAT_00658ab4;
  *(undefined4 *)(iVar3 + 0x24) = DAT_00658ab8;
  *(int *)(iVar3 + 0x54) = iVar1 + 1;
  *(undefined4 *)(iVar3 + 0x28) = DAT_00658500;
  *(undefined4 *)(iVar3 + 0x2c) = DAT_00658504;
  *(undefined4 *)(iVar3 + 0x30) = DAT_00658508;
  *(int *)(iVar3 + 0x54) = iVar1 + 2;
  *(undefined4 *)(iVar3 + 0x34) = DAT_00658500;
  *(undefined4 *)(iVar3 + 0x38) = DAT_00658504;
  *(undefined4 *)(iVar3 + 0x3c) = DAT_00658508;
  *(int *)(iVar3 + 0x54) = iVar1 + 3;
  *(undefined4 *)(iVar3 + 0x40) = DAT_00658500;
  *(undefined4 *)(iVar3 + 0x44) = DAT_00658504;
  *(undefined4 *)(iVar3 + 0x48) = DAT_00658508;
  *(undefined4 *)(iVar3 + 0x4c) = 0x41200000;
  *(undefined4 *)(iVar3 + 0x50) = 0x3f800000;
  *(int *)(iVar3 + 0x54) = iVar1 + 6;
  FUN_00407be0(iVar3);
  FUN_00552acd(FUN_005772e0);
  return;
}


