
/* ==== FUN_004ad9a0 @ 004ad9a0 ==== 
 * signature: undefined FUN_004ad9a0(void)
 * body: 004ad9a0-004ade20
 */

undefined4 FUN_004ad9a0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
    uVar1 = *(undefined4 *)(param_2 + 0x2c);
    uVar2 = *(undefined4 *)(param_2 + 0x28);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
    *(undefined4 *)(param_1 + 0x28) = uVar2;
    *(undefined4 *)(param_1 + 0x2c) = uVar1;
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
    *(undefined4 *)(param_1 + 0x3c) = 0x3f99999a;
    *(undefined4 *)(param_1 + 0x40) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x44) = 0x3f866666;
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
    *(undefined1 *)(param_1 + 0xa8) = *(undefined1 *)(param_2 + 0xa8);
    *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x9c);
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0xa0);
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_2 + 0xa4);
    *(undefined4 *)(param_1 + 0x45c) = *(undefined4 *)(param_2 + 0x45c);
    *(undefined4 *)(param_1 + 0x460) = *(undefined4 *)(param_2 + 0x460);
    *(undefined4 *)(param_1 + 0x464) = *(undefined4 *)(param_2 + 0x464);
    *(undefined4 *)(param_1 + 0x468) = *(undefined4 *)(param_2 + 0x468);
    *(undefined4 *)(param_1 + 0x46c) = *(undefined4 *)(param_2 + 0x46c);
    *(undefined4 *)(param_1 + 0x470) = *(undefined4 *)(param_2 + 0x470);
    *(undefined4 *)(param_1 + 0x474) = *(undefined4 *)(param_2 + 0x474);
    *(undefined4 *)(param_1 + 0x3ec) = *(undefined4 *)(param_2 + 0x3ec);
    *(undefined4 *)(param_1 + 0x498) = *(undefined4 *)(param_2 + 0x498);
    *(undefined4 *)(param_1 + 0x49c) = *(undefined4 *)(param_2 + 0x49c);
    *(undefined4 *)(param_1 + 0x4a0) = *(undefined4 *)(param_2 + 0x4a0);
    *(undefined4 *)(param_1 + 1000) = *(undefined4 *)(param_2 + 1000);
    *(undefined4 *)(param_1 + 0x478) = *(undefined4 *)(param_2 + 0x478);
    *(undefined4 *)(param_1 + 0x47c) = *(undefined4 *)(param_2 + 0x47c);
    *(undefined4 *)(param_1 + 0x480) = *(undefined4 *)(param_2 + 0x480);
    *(undefined4 *)(param_1 + 0x484) = *(undefined4 *)(param_2 + 0x484);
    *(undefined4 *)(param_1 + 0x4a4) = *(undefined4 *)(param_2 + 0x4a4);
    *(undefined4 *)(param_1 + 0x4a8) = *(undefined4 *)(param_2 + 0x4a8);
    *(undefined4 *)(param_1 + 0x488) = *(undefined4 *)(param_2 + 0x488);
    *(undefined4 *)(param_1 + 0x48c) = *(undefined4 *)(param_2 + 0x48c);
    *(undefined4 *)(param_1 + 0x490) = *(undefined4 *)(param_2 + 0x490);
    *(undefined4 *)(param_1 + 0x494) = *(undefined4 *)(param_2 + 0x494);
    *(undefined4 *)(param_1 + 0x4ac) = *(undefined4 *)(param_2 + 0x4ac);
    *(undefined4 *)(param_1 + 0x4b0) = *(undefined4 *)(param_2 + 0x4b0);
    FUN_00477f20();
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0x4b0)) {
      puVar3 = (undefined4 *)(param_1 + 0x4b4);
      do {
        *puVar3 = *(undefined4 *)((param_2 - param_1) + (int)puVar3);
        iVar4 = iVar4 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar4 < *(int *)(param_1 + 0x4b0));
    }
    *(undefined4 *)(param_1 + 0x414) = *(undefined4 *)(param_2 + 0x414);
    *(undefined4 *)(param_1 + 0x418) = *(undefined4 *)(param_2 + 0x418);
    *(undefined4 *)(param_1 + 0x424) = *(undefined4 *)(param_2 + 0x424);
    *(undefined4 *)(param_1 + 0x428) = *(undefined4 *)(param_2 + 0x428);
    *(undefined4 *)(param_1 + 0x434) = *(undefined4 *)(param_2 + 0x434);
    *(undefined4 *)(param_1 + 0x438) = *(undefined4 *)(param_2 + 0x438);
    *(undefined4 *)(param_1 + 0x41c) = *(undefined4 *)(param_2 + 0x41c);
    *(undefined4 *)(param_1 + 0x420) = *(undefined4 *)(param_2 + 0x420);
    *(undefined4 *)(param_1 + 0x42c) = *(undefined4 *)(param_2 + 0x42c);
    *(undefined4 *)(param_1 + 0x430) = *(undefined4 *)(param_2 + 0x430);
    *(undefined4 *)(param_1 + 0x43c) = *(undefined4 *)(param_2 + 0x43c);
    *(undefined4 *)(param_1 + 0x440) = *(undefined4 *)(param_2 + 0x440);
    *(undefined4 *)(param_1 + 0x454) = *(undefined4 *)(param_2 + 0x454);
    *(undefined4 *)(param_1 + 0x458) = *(undefined4 *)(param_2 + 0x458);
    *(undefined4 *)(param_1 + 0x62c) = *(undefined4 *)(param_2 + 0x62c);
    *(undefined4 *)(param_1 + 0x630) = *(undefined4 *)(param_2 + 0x630);
    *(undefined4 *)(param_1 + 0x634) = *(undefined4 *)(param_2 + 0x634);
    *(undefined4 *)(param_1 + 0x638) = *(undefined4 *)(param_2 + 0x638);
    *(undefined4 *)(param_1 + 0x63c) = *(undefined4 *)(param_2 + 0x63c);
    *(undefined4 *)(param_1 + 0x640) = *(undefined4 *)(param_2 + 0x640);
    *(undefined4 *)(param_1 + 0x644) = *(undefined4 *)(param_2 + 0x644);
    *(undefined4 *)(param_1 + 0x648) = *(undefined4 *)(param_2 + 0x648);
    *(undefined4 *)(param_1 + 0x64c) = *(undefined4 *)(param_2 + 0x64c);
    *(undefined4 *)(param_1 + 0x650) = *(undefined4 *)(param_2 + 0x650);
    *(undefined4 *)(param_1 + 0x4e8) = *(undefined4 *)(param_2 + 0x4e8);
    *(undefined4 *)(param_1 + 0x4f0) = *(undefined4 *)(param_2 + 0x4f0);
    *(undefined4 *)(param_1 + 0x4ec) = *(undefined4 *)(param_2 + 0x4ec);
    *(undefined4 *)(param_1 + 0x4f4) = *(undefined4 *)(param_2 + 0x4f4);
    *(undefined4 *)(param_1 + 0x444) = *(undefined4 *)(param_2 + 0x444);
    *(undefined4 *)(param_1 + 0x448) = *(undefined4 *)(param_2 + 0x448);
    *(undefined4 *)(param_1 + 0x44c) = *(undefined4 *)(param_2 + 0x44c);
    *(undefined4 *)(param_1 + 0x450) = *(undefined4 *)(param_2 + 0x450);
    *(undefined4 *)(param_1 + 0x4d4) = *(undefined4 *)(param_2 + 0x4d4);
    *(undefined4 *)(param_1 + 0x4d8) = *(undefined4 *)(param_2 + 0x4d8);
    *(undefined4 *)(param_1 + 0x4dc) = *(undefined4 *)(param_2 + 0x4dc);
    *(undefined4 *)(param_1 + 0x4e0) = *(undefined4 *)(param_2 + 0x4e0);
    *(undefined4 *)(param_1 + 0x5e8) = *(undefined4 *)(param_2 + 0x5e8);
    *(undefined4 *)(param_1 + 0x5ec) = *(undefined4 *)(param_2 + 0x5ec);
    puVar3 = (undefined4 *)(param_2 + 0x608);
    puVar5 = (undefined4 *)(param_1 + 0x608);
    for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar3 = (undefined4 *)(param_2 + 0x5f0);
    puVar5 = (undefined4 *)(param_1 + 0x5f0);
    for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    *(undefined4 *)(param_1 + 0x620) = *(undefined4 *)(param_2 + 0x620);
    *(undefined4 *)(param_1 + 0x624) = *(undefined4 *)(param_2 + 0x624);
    *(undefined4 *)(param_1 + 0x628) = *(undefined4 *)(param_2 + 0x628);
    puVar5 = (undefined4 *)(param_2 + 0x4f8);
    puVar3 = (undefined4 *)(param_1 + 0x4fc);
    iVar4 = (int)puVar5 - (param_1 + 0x4f8);
    iVar6 = 10;
    do {
      puVar3[-1] = *puVar5;
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar5 = puVar5 + 2;
      puVar3 = puVar3 + 2;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    puVar5 = (undefined4 *)(param_2 + 0x548);
    puVar3 = (undefined4 *)(param_1 + 0x54c);
    iVar4 = (int)puVar5 - (param_1 + 0x548);
    iVar6 = 10;
    do {
      puVar3[-1] = *puVar5;
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar5 = puVar5 + 2;
      puVar3 = puVar3 + 2;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    puVar5 = (undefined4 *)(param_2 + 0x598);
    puVar3 = (undefined4 *)(param_1 + 0x59c);
    iVar4 = (int)puVar5 - (param_1 + 0x598);
    iVar6 = 10;
    do {
      puVar3[-1] = *puVar5;
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar5 = puVar5 + 2;
      puVar3 = puVar3 + 2;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    FUN_004780a0();
    return 1;
  }
  return 0;
}


