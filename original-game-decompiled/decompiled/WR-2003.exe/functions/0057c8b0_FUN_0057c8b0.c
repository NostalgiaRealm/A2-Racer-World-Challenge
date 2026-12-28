
/* ==== FUN_0057c8b0 @ 0057c8b0 ==== 
 * signature: undefined FUN_0057c8b0(void)
 * body: 0057c8b0-0057caa8
 */

void FUN_0057c8b0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)FUN_0047bb40(0x1c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00407c90();
    puVar2[6] = 0xbf800000;
    *puVar2 = &PTR_FUN_00619508;
    FUN_004ca660(0);
    FUN_004ca690(0);
    FUN_00407c60(1,2);
    FUN_00407c30(0xff,0xff,3);
  }
  FUN_004e1fd0(puVar2);
  iVar3 = FUN_0047bb40(0x3c);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00592db0();
  }
  FUN_005bb910(uVar4);
  iVar3 = FUN_0047bb40(0x3c);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_005a1dc0();
  }
  FUN_00407ce0(uVar4);
  iVar3 = FUN_0047bb40(0x20);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_004e8ff0();
  }
  *(undefined4 *)(iVar3 + 0x18) = 1;
  *(undefined4 *)(iVar3 + 0x1c) = 1;
  FUN_00407ce0(iVar3);
  iVar3 = FUN_0047bb40(0x20);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0057cab0();
  }
  FUN_00407c30(6,0xf,1);
  FUN_00407c30(7,0xf,5);
  FUN_00407c60(1,0);
  FUN_00407ce0(uVar4);
  iVar3 = FUN_0047bb40(0x5c);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00583200();
  }
  iVar1 = *(int *)(iVar3 + 0x54);
  *(undefined4 *)(iVar3 + 0x1c) = DAT_00667150;
  *(undefined4 *)(iVar3 + 0x20) = DAT_00667154;
  *(undefined4 *)(iVar3 + 0x24) = DAT_00667158;
  *(int *)(iVar3 + 0x54) = iVar1 + 1;
  *(undefined4 *)(iVar3 + 0x28) = DAT_00666b40;
  *(undefined4 *)(iVar3 + 0x2c) = DAT_00666b44;
  *(undefined4 *)(iVar3 + 0x30) = DAT_00666b48;
  *(int *)(iVar3 + 0x54) = iVar1 + 2;
  *(undefined4 *)(iVar3 + 0x34) = DAT_00666b40;
  *(undefined4 *)(iVar3 + 0x38) = DAT_00666b44;
  *(undefined4 *)(iVar3 + 0x3c) = DAT_00666b48;
  *(int *)(iVar3 + 0x54) = iVar1 + 3;
  *(undefined4 *)(iVar3 + 0x40) = DAT_00666b40;
  *(undefined4 *)(iVar3 + 0x44) = DAT_00666b44;
  *(undefined4 *)(iVar3 + 0x48) = DAT_00666b48;
  *(undefined4 *)(iVar3 + 0x4c) = 0x41200000;
  *(undefined4 *)(iVar3 + 0x50) = 0x3f800000;
  *(int *)(iVar3 + 0x54) = iVar1 + 6;
  FUN_00407ce0(iVar3);
  FUN_0055861d(FUN_0057cae0);
  return;
}


