
/* ==== FUN_00553150 @ 00553150 ==== 
 * signature: undefined FUN_00553150(void)
 * body: 00553150-005533ea
 */

void FUN_00553150(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_3c = 0x3f4ccccd;
  local_38 = 0x3f4ccccd;
  local_34 = 0x3f666666;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0x3f800000;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x3f800000;
  local_14 = 0x3f800000;
  local_10 = 0;
  local_c = 0;
  local_8 = 0x3f800000;
  local_4 = 0;
  iVar2 = FUN_00423d90(0x24);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_005946e0(4,&local_30,0,0);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
  }
  puVar3 = (undefined4 *)FUN_0047bb40(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00407c90();
    *puVar3 = &PTR_FUN_00614868;
    FUN_00407c60(0,0);
    FUN_00407c30(6,0xf,1);
    FUN_00407c30(7,0xf,5);
    FUN_00407c60(0,9);
    FUN_00407c30(0,7,10);
    *(undefined1 *)(puVar3 + 6) = 0;
    puVar3[7] = 1;
    puVar3[1] = puVar3[1] + 1;
  }
  FUN_00407c60(0,9);
  FUN_00407c60(1,0);
  FUN_00407c30(6,0xf,1);
  FUN_00407c30(7,0xf,5);
  FUN_00407ce0(puVar3);
  local_40 = (undefined4 *)FUN_0047bb40(0x1c);
  if (local_40 == (undefined4 *)0x0) {
    local_40 = (undefined4 *)0x0;
  }
  else {
    FUN_00407c90();
    *local_40 = &PTR_FUN_00614830;
    FUN_00407c60(1,0);
    FUN_00407c60(1,1);
    local_40[6] = 3;
    local_40[1] = local_40[1] + 1;
  }
  puVar1 = local_40;
  FUN_00407c60(0,0);
  FUN_00407c60(0,1);
  FUN_00407ce0(puVar1);
  iVar4 = FUN_0047bb40(0x5c);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00583200();
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
  }
  *(undefined4 *)(iVar4 + 0x50) = 0x3dcccccd;
  *(undefined4 *)(iVar4 + 0x1c) = local_3c;
  *(undefined4 *)(iVar4 + 0x20) = local_38;
  *(undefined4 *)(iVar4 + 0x24) = local_34;
  *(undefined4 *)(iVar4 + 0x28) = local_3c;
  *(undefined4 *)(iVar4 + 0x2c) = local_38;
  *(undefined4 *)(iVar4 + 0x30) = local_34;
  *(undefined4 *)(iVar4 + 0x40) = local_3c;
  *(undefined4 *)(iVar4 + 0x44) = local_38;
  *(int *)(iVar4 + 0x54) = *(int *)(iVar4 + 0x54) + 4;
  *(undefined4 *)(iVar4 + 0x48) = local_34;
  FUN_00407ce0(iVar4);
  FUN_004fbce0(iVar2);
  FUN_0041b770(&local_44);
  if (local_44 != 0) {
    FUN_004019a0();
  }
  *(byte *)(iVar2 + 0x1c) = *(byte *)(iVar2 + 0x1c) | 1;
  if (iVar4 != 0) {
    FUN_004019a0();
  }
  if (local_40 != (undefined4 *)0x0) {
    FUN_004019a0();
  }
  if (puVar3 != (undefined4 *)0x0) {
    FUN_004019a0();
  }
  if (iVar2 != 0) {
    FUN_004019a0();
  }
  return;
}


