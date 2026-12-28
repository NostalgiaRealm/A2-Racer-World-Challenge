
/* ==== FUN_0049b730 @ 0049b730 ==== 
 * signature: undefined FUN_0049b730(void)
 * body: 0049b730-0049b8f5
 */

uint __thiscall
FUN_0049b730(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,short param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  uint in_EAX;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piStack_24;
  int iStack_20;
  code *pcStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  
  if (0 < param_5) {
    return in_EAX & 0xffffff00;
  }
  if (DAT_00665518 == (int *)0x0) {
    uStack_14 = 0;
    puStack_18 = &DAT_00665518;
    pcStack_1c = (code *)0x700;
    iStack_20 = param_2;
    piStack_24 = (int *)0x49b76a;
    DirectInputCreateA();
  }
  uStack_14 = 1;
  DAT_0066551c = DAT_0066551c + 1;
  *(undefined2 *)(param_1 + 8) = param_4;
  *(short *)(param_1 + 10) = param_5;
  DAT_00665510 = (int)param_5;
  pcStack_1c = FUN_00498450;
  iStack_20 = 3;
  DAT_00665514 = 0;
  piStack_24 = DAT_00665518;
  puStack_18 = (undefined4 *)param_1;
  (**(code **)(*DAT_00665518 + 0x10))();
  piVar5 = *(int **)(param_1 + 0x3c);
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  (**(code **)(*piVar5 + 0x2c))(piVar5,&DAT_00620458);
  (**(code **)(**(int **)(param_1 + 0x3c) + 0x34))(*(int **)(param_1 + 0x3c),uStack_14,6);
  (**(code **)(**(int **)(param_1 + 0x3c) + 0x1c))(*(int **)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x74) = 0x6a;
  iStack_20 = 0;
  piVar5 = &DAT_00664d74;
  do {
    iVar6 = piVar5[-2];
    pcVar3 = (code *)FUN_00423d90(0x40);
    if (pcVar3 == (code *)0x0) {
      pcVar3 = (code *)0x0;
    }
    else {
      FUN_00499c40(param_1,iVar6);
      *(undefined4 *)(pcVar3 + 0x10) = 0;
      *(undefined4 *)(pcVar3 + 0x14) = 0;
      *(undefined4 *)(pcVar3 + 0x18) = 0;
      *(undefined4 *)(pcVar3 + 0x1c) = 0x3f800000;
      *(undefined4 *)(pcVar3 + 0x20) = 0x3f800000;
      pcVar3[0x24] = (code)0x0;
      *(undefined4 *)(pcVar3 + 0x28) = 0x3f19999a;
      *(undefined4 *)(pcVar3 + 0x2c) = 0x3e4ccccd;
      pcVar3[0x30] = (code)0x0;
      pcVar3[0x3c] = (code)0x0;
      *(undefined ***)pcVar3 = &PTR_FUN_006180d8;
    }
    if (pcVar3 != (code *)0x0) {
      *(int *)(pcVar3 + 4) = *(int *)(pcVar3 + 4) + 1;
    }
    pcStack_1c = pcVar3;
    FUN_004e2060(&pcStack_1c);
    FUN_0041bad0();
    piVar4 = (int *)FUN_00498900(&piStack_24,piVar5[-2]);
    if (*piVar4 != 0) {
      piVar1 = (int *)(*piVar4 + 4);
      *piVar1 = *piVar1 + 1;
    }
    puVar2 = (undefined4 *)*piVar5;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    *piVar5 = *piVar4;
    if (piStack_24 != (int *)0x0) {
      iVar6 = piStack_24[1];
      piStack_24[1] = iVar6 + -1;
      if ((iVar6 + -1 == 0) && (piStack_24[1] = -1, piStack_24 != (int *)0x0)) {
        (**(code **)*piStack_24)(1);
      }
    }
    iStack_20 = iStack_20 + 1;
    piVar5 = piVar5 + 4;
  } while (iStack_20 < *(int *)(param_1 + 0x74));
  return CONCAT31((int3)((uint)iStack_20 >> 8),1);
}


