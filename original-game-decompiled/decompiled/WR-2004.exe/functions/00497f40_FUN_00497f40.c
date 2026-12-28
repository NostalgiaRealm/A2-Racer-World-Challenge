
/* ==== FUN_00497f40 @ 00497f40 ==== 
 * signature: undefined FUN_00497f40(void)
 * body: 00497f40-004981a1
 */

undefined4 __thiscall
FUN_00497f40(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,short param_5)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int **ppiVar5;
  int *piStack_54;
  int *piStack_4c;
  code *pcStack_44;
  int iStack_20;
  undefined4 *apuStack_1c [2];
  undefined4 uStack_14;
  
  if (DAT_00656fd0 == (int *)0x0) {
    piStack_4c = (int *)0x497f68;
    DirectInputCreateA();
  }
  DAT_00656fc8 = (int)param_5;
  DAT_00656fd4 = DAT_00656fd4 + 1;
  *(undefined2 *)(param_1 + 8) = param_4;
  *(short *)(param_1 + 10) = param_5;
  pcStack_44 = FUN_004960d0;
  DAT_00656fcc = 0;
  piStack_4c = DAT_00656fd0;
  (**(code **)(*DAT_00656fd0 + 0x10))();
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    piStack_54 = (int *)&DAT_00614568;
    (**(code **)(*piVar1 + 0x2c))(piVar1);
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x34))(*(int **)(param_1 + 0x3c),uStack_14,6);
    puVar3 = (undefined4 *)(param_1 + 0x44);
    ppiVar5 = &piStack_54;
    for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
      *ppiVar5 = (int *)*puVar3;
      puVar3 = puVar3 + 1;
      ppiVar5 = ppiVar5 + 1;
    }
    FUN_00497e90(0,param_1 + 0xcc,param_1 + 0xd0);
    FUN_00497e90(4,param_1 + 0xd4,param_1 + 0xd8);
    *(code **)(param_1 + 0xf0) = pcStack_44;
    *(int **)(param_1 + 0xf4) = piStack_4c;
    FUN_00498220(*(undefined4 *)(param_1 + 0xf8));
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x1c))(*(int **)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x74) = 7;
    iStack_20 = 0;
    do {
      uVar2 = *(undefined4 *)(&DAT_00632fb0 + iStack_20 * 4);
      puVar3 = (undefined4 *)thunk_FUN_00479a60(0x40);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        FUN_004977f0(param_1,uVar2);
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
        *puVar3 = &PTR_FUN_0060c0ac;
      }
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = puVar3[1] + 1;
      }
      apuStack_1c[0] = puVar3;
      FUN_004ddcc0(apuStack_1c);
      if (apuStack_1c[0] != (undefined4 *)0x0) {
        FUN_00401e10();
      }
      iStack_20 = iStack_20 + 1;
    } while (iStack_20 < *(int *)(param_1 + 0x74));
    *(undefined4 *)(param_1 + 0x78) = 0x20;
    iStack_20 = 0;
    do {
      uVar2 = (&DAT_00632fd0)[iStack_20];
      puVar3 = (undefined4 *)thunk_FUN_00479a60(0x40);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        FUN_004977f0(param_1,uVar2);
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
        *puVar3 = &PTR_FUN_0060c0ac;
      }
      FUN_004bf0d0(puVar3);
      FUN_004ddcc0(apuStack_1c);
      FUN_0041b5d0();
      iStack_20 = iStack_20 + 1;
    } while (iStack_20 < *(int *)(param_1 + 0x78));
    return CONCAT31((int3)((uint)iStack_20 >> 8),1);
  }
  return 0;
}


