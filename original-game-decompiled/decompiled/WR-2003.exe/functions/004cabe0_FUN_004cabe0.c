
/* ==== FUN_004cabe0 @ 004cabe0 ==== 
 * signature: undefined FUN_004cabe0(void)
 * body: 004cabe0-004cad05
 */

undefined4 * FUN_004cabe0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  uint uVar6;
  undefined2 *puVar7;
  int iVar8;
  
  uVar1 = FUN_00423d90(0x600);
  iVar2 = FUN_00423d90(0x800);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    puVar4 = (undefined4 *)(iVar2 + 8);
    iVar8 = 0x80;
    do {
      puVar4[-2] = 0;
      puVar4[-1] = 0;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4 = puVar4 + 4;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  uVar3 = FUN_00423d90(0x400);
  FUN_004caa30(uVar1,iVar2,uVar3,param_1,0x80);
  puVar4 = (undefined4 *)FUN_00423d90(0x114);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_004c9b90(0);
    return (undefined4 *)0x0;
  }
  puVar5 = (undefined2 *)FUN_00423d90(0x100);
  uVar6 = 0;
  puVar7 = puVar5;
  do {
    *puVar7 = (short)uVar6;
    uVar6 = uVar6 + 1;
    puVar7 = puVar7 + 1;
  } while (uVar6 < 0x80);
  puVar7 = (undefined2 *)FUN_00423d90(2);
  if (puVar7 == (undefined2 *)0x0) {
    puVar7 = (undefined2 *)0x0;
  }
  else {
    *puVar7 = 0x80;
  }
  puVar4[0x44] = puVar7;
  FUN_005b1c00(0x80,uVar1,0,iVar2,uVar3,0x7e,1,puVar7,puVar5);
  puVar4[0x41] = 0x80;
  puVar4[0x42] = 0xffffffff;
  puVar4[0x43] = 0;
  *puVar4 = &PTR_FUN_006193f8;
  FUN_004c9b90(0);
  FUN_004c9b90(0);
  return puVar4;
}


