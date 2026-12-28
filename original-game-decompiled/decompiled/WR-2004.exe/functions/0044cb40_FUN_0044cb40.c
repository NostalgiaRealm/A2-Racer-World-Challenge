
/* ==== FUN_0044cb40 @ 0044cb40 ==== 
 * signature: undefined FUN_0044cb40(void)
 * body: 0044cb40-0044ccd0
 */

/* WARNING: Removing unreachable block (ram,0x0044ccb4) */
/* WARNING: Removing unreachable block (ram,0x0044ccc3) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_0044cb40(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x94);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0059d1c0();
    puVar1[0xe] = &PTR_FUN_00609b18;
    puVar1[0x10] = 0x25;
    puVar1[0xf] = 0;
    puVar2 = (undefined4 *)thunk_FUN_00479a60(0x94);
    puVar1[0x11] = puVar2;
    for (uVar4 = puVar1[0x10] & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined1 *)puVar2 = 0;
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
    puVar1[0x13] = 0;
    puVar1[0xe] = &PTR_FUN_00609b00;
    *(undefined1 *)(puVar1 + 0x12) = 1;
    puVar1[0x23] = 0;
    puVar1[0x24] = 0;
    puVar1[0x21] = 0;
    *puVar1 = &PTR_FUN_00609a9c;
    *(undefined1 *)(puVar1 + 0x14) = 0;
    *(undefined1 *)(puVar1 + 0x22) = 0;
    puVar2 = &DAT_006589b4;
    puVar7 = puVar1 + 0x15;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar1[0x1e] = DAT_00658938;
    puVar1[0x1f] = DAT_0065893c;
    puVar1[0x20] = DAT_00658940;
  }
  FUN_0059d760(puVar1);
  *(undefined1 *)(puVar1 + 0x14) = *(undefined1 *)(param_1 + 0x50);
  puVar1[0x21] = *(undefined4 *)(param_1 + 0x84);
  uVar4 = 0;
  if (*(uint *)(param_1 + 0x40) != 0) {
    piVar6 = *(int **)(param_1 + 0x44);
    do {
      if (*piVar6 != 0) {
        puVar2 = (undefined4 *)(*(int **)(param_1 + 0x44))[uVar4];
        goto joined_r0x0044cc45;
      }
      uVar4 = uVar4 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0x40));
  }
  puVar2 = (undefined4 *)0x0;
joined_r0x0044cc45:
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return puVar1;
    }
    FUN_004595c0(puVar2 + 1);
    puVar7 = (undefined4 *)puVar2[2];
    if (puVar7 == (undefined4 *)0x0) {
      iVar5 = (**(code **)(*(int *)(param_1 + 0x38) + 4))(*puVar2);
      uVar4 = iVar5 + 1;
      if (uVar4 < *(uint *)(param_1 + 0x40)) {
        puVar2 = (undefined4 *)(*(int *)(param_1 + 0x44) + uVar4 * 4);
        do {
          puVar7 = (undefined4 *)*puVar2;
          if (puVar7 != (undefined4 *)0x0) goto LAB_0044cc95;
          uVar4 = uVar4 + 1;
          puVar2 = puVar2 + 1;
        } while (uVar4 < *(uint *)(param_1 + 0x40));
      }
      puVar7 = (undefined4 *)0x0;
    }
LAB_0044cc95:
    uVar3 = (**(code **)(_DAT_00000000 + 8))();
    FUN_0044c7a0(uVar3,0);
    puVar2 = puVar7;
  } while( true );
}


