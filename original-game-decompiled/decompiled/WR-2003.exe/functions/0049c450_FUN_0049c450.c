
/* ==== FUN_0049c450 @ 0049c450 ==== 
 * signature: undefined FUN_0049c450(void)
 * body: 0049c450-0049c691
 */

undefined4 __thiscall
FUN_0049c450(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,short param_5)

{
  undefined4 uVar1;
  int *piVar2;
  undefined *puStack_3c;
  int *piStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_14;
  
  if (DAT_00665518 == (int *)0x0) {
    uStack_24 = 0;
    puStack_28 = &DAT_00665518;
    pcStack_2c = (code *)0x700;
    uStack_30 = param_2;
    piStack_34 = (int *)0x49c478;
    DirectInputCreateA();
  }
  uStack_24 = 1;
  DAT_00665510 = (int)param_5;
  DAT_0066551c = DAT_0066551c + 1;
  *(undefined2 *)(param_1 + 8) = param_4;
  *(short *)(param_1 + 10) = param_5;
  pcStack_2c = FUN_00498450;
  uStack_30 = 2;
  DAT_00665514 = 0;
  piStack_34 = DAT_00665518;
  puStack_28 = (undefined4 *)param_1;
  (**(code **)(*DAT_00665518 + 0x10))();
  piVar2 = *(int **)(param_1 + 0x3c);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  puStack_3c = &DAT_00620470;
  (**(code **)(*piVar2 + 0x2c))(piVar2);
  (**(code **)(**(int **)(param_1 + 0x3c) + 0x34))(*(int **)(param_1 + 0x3c),uStack_14,6);
  puStack_3c = (undefined *)0x14;
  piStack_34 = (int *)0x0;
  uStack_30 = 0;
  pcStack_2c = (code *)0x1;
  (**(code **)(**(int **)(param_1 + 0x3c) + 0x18))(*(int **)(param_1 + 0x3c),2,&puStack_3c);
  (**(code **)(**(int **)(param_1 + 0x3c) + 0x1c))(*(int **)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x78) = 10;
  pcStack_2c = (code *)0x0;
  puStack_28 = &DAT_00641380;
  do {
    uVar1 = *puStack_28;
    piVar2 = (int *)FUN_00423d90(0x40);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      FUN_00499c40(param_1,uVar1);
      piVar2[4] = 0;
      piVar2[5] = 0;
      piVar2[6] = 0;
      piVar2[7] = 0x3f800000;
      piVar2[8] = 0x3f800000;
      *(undefined1 *)(piVar2 + 9) = 0;
      piVar2[10] = 0x3f19999a;
      piVar2[0xb] = 0x3e4ccccd;
      *(undefined1 *)(piVar2 + 0xc) = 0;
      *(undefined1 *)(piVar2 + 0xf) = 0;
      *piVar2 = (int)&PTR_FUN_006180d8;
    }
    if (piVar2 != (int *)0x0) {
      piVar2[1] = piVar2[1] + 1;
    }
    piStack_34 = piVar2;
    FUN_004e2060(&piStack_34);
    if (piStack_34 != (int *)0x0) {
      FUN_00401e50();
    }
    pcStack_2c = (code *)((int)pcStack_2c + 1);
    puStack_28 = puStack_28 + 1;
  } while ((int)pcStack_2c < *(int *)(param_1 + 0x78));
  *(undefined4 *)(param_1 + 0x74) = 4;
  pcStack_2c = (code *)0x0;
  puStack_28 = &DAT_006413a8;
  do {
    uVar1 = *puStack_28;
    piVar2 = (int *)FUN_00423d90(0x40);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      FUN_00499c40(param_1,uVar1);
      piVar2[4] = 0;
      piVar2[5] = 0;
      piVar2[6] = 0;
      piVar2[7] = 0x3f800000;
      piVar2[8] = 0x3f800000;
      *(undefined1 *)(piVar2 + 9) = 0;
      piVar2[10] = 0x3f19999a;
      piVar2[0xb] = 0x3e4ccccd;
      *(undefined1 *)(piVar2 + 0xc) = 0;
      *(undefined1 *)(piVar2 + 0xf) = 0;
      *piVar2 = (int)&PTR_FUN_006180d8;
    }
    if (piVar2 != (int *)0x0) {
      piVar2[1] = piVar2[1] + 1;
    }
    piStack_34 = piVar2;
    FUN_004e2060(&piStack_34);
    FUN_0041bad0();
    pcStack_2c = (code *)((int)pcStack_2c + 1);
    puStack_28 = puStack_28 + 1;
  } while ((int)pcStack_2c < *(int *)(param_1 + 0x74));
  return CONCAT31((int3)((uint)pcStack_2c >> 8),1);
}


