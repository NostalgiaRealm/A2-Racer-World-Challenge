
/* ==== FUN_0049a4f0 @ 0049a4f0 ==== 
 * signature: undefined FUN_0049a4f0(void)
 * body: 0049a4f0-0049a76a
 */

undefined4 __thiscall
FUN_0049a4f0(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,short param_5)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int **ppiVar5;
  int *piStack_54;
  int *piStack_4c;
  code *pcStack_44;
  undefined4 *apuStack_28 [2];
  int iStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_14;
  
  if (DAT_00665518 == (int *)0x0) {
    piStack_4c = (int *)0x49a518;
    DirectInputCreateA();
  }
  DAT_00665510 = (int)param_5;
  DAT_0066551c = DAT_0066551c + 1;
  *(undefined2 *)(param_1 + 8) = param_4;
  *(short *)(param_1 + 10) = param_5;
  pcStack_44 = FUN_00498450;
  DAT_00665514 = 0;
  piStack_4c = DAT_00665518;
  (**(code **)(*DAT_00665518 + 0x10))();
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    piStack_54 = (int *)&DAT_00620440;
    (**(code **)(*piVar1 + 0x2c))(piVar1);
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x34))(*(int **)(param_1 + 0x3c),uStack_14,6);
    puVar3 = (undefined4 *)(param_1 + 0x44);
    ppiVar5 = &piStack_54;
    for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
      *ppiVar5 = (int *)*puVar3;
      puVar3 = puVar3 + 1;
      ppiVar5 = ppiVar5 + 1;
    }
    FUN_0049a440(0,param_1 + 0xcc,param_1 + 0xd0);
    FUN_0049a440(4,param_1 + 0xd4,param_1 + 0xd8);
    *(code **)(param_1 + 0xf0) = pcStack_44;
    *(int **)(param_1 + 0xf4) = piStack_4c;
    FUN_0049a7e0(*(undefined4 *)(param_1 + 0xf8));
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x1c))(*(int **)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x74) = 7;
    iStack_20 = 0;
    puStack_1c = &DAT_006412e0;
    do {
      uVar2 = *puStack_1c;
      puVar3 = (undefined4 *)FUN_00423d90(0x40);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        FUN_00499c40(param_1,uVar2);
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 0;
        puVar3[7] = 0x3f800000;
        puVar3[8] = 0x3f800000;
        *(undefined1 *)(puVar3 + 9) = 0;
        puVar3[10] = 0x3f19999a;
        puVar3[0xb] = 0x3e4ccccd;
        *(undefined1 *)(puVar3 + 0xc) = 0;
        *(undefined1 *)(puVar3 + 0xf) = 0;
        *puVar3 = &PTR_FUN_006180d8;
      }
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = puVar3[1] + 1;
      }
      apuStack_28[0] = puVar3;
      FUN_004e2060(apuStack_28);
      if (apuStack_28[0] != (undefined4 *)0x0) {
        FUN_00401e50();
      }
      iStack_20 = iStack_20 + 1;
      puStack_1c = puStack_1c + 1;
    } while (iStack_20 < *(int *)(param_1 + 0x74));
    *(undefined4 *)(param_1 + 0x78) = 0x20;
    iStack_20 = 0;
    puStack_1c = &DAT_006412fc;
    do {
      uVar2 = *puStack_1c;
      puVar3 = (undefined4 *)FUN_00423d90(0x40);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        FUN_00499c40(param_1,uVar2);
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 0;
        puVar3[7] = 0x3f800000;
        puVar3[8] = 0x3f800000;
        *(undefined1 *)(puVar3 + 9) = 0;
        puVar3[10] = 0x3f19999a;
        puVar3[0xb] = 0x3e4ccccd;
        *(undefined1 *)(puVar3 + 0xc) = 0;
        *(undefined1 *)(puVar3 + 0xf) = 0;
        *puVar3 = &PTR_FUN_006180d8;
      }
      FUN_004fbce0(puVar3);
      FUN_004e2060(apuStack_28);
      FUN_0041bad0();
      iStack_20 = iStack_20 + 1;
      puStack_1c = puStack_1c + 1;
    } while (iStack_20 < *(int *)(param_1 + 0x78));
    return CONCAT31((int3)((uint)iStack_20 >> 8),1);
  }
  return 0;
}


