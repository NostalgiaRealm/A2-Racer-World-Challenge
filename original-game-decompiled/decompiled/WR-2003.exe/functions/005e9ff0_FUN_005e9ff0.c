
/* ==== FUN_005e9ff0 @ 005e9ff0 ==== 
 * signature: undefined FUN_005e9ff0(void)
 * body: 005e9ff0-005ea21b
 */

undefined4 * FUN_005e9ff0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  
  puVar2 = (undefined4 *)FUN_00423d90(0x9c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = &PTR_FUN_00620364;
    puVar2[3] = 0;
    puVar2[2] = 0;
    puVar2[1] = 0;
    puVar2[4] = 0;
    *(undefined1 *)(puVar2 + 5) = 0;
    *(undefined1 *)((int)puVar2 + 0x15) = 0;
    puVar2[6] = 0;
    puVar3 = puVar2 + 7;
    for (iVar5 = 0x1b; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  puVar3 = (undefined4 *)FUN_00423d90(0x9c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &PTR_FUN_00620364;
    puVar3[3] = 0;
    puVar3[2] = 0;
    puVar3[1] = 0;
    puVar3[4] = 0;
    *(undefined1 *)(puVar3 + 5) = 0;
    *(undefined1 *)((int)puVar3 + 0x15) = 0;
    puVar3[6] = 0;
    puVar7 = puVar3 + 7;
    for (iVar5 = 0x1b; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
  }
  puVar2[7] = param_1;
  puVar2[8] = puVar2;
  piVar8 = puVar2 + 7;
  piVar6 = puVar2 + 0x10;
  puVar2[9] = piVar6;
  puVar7 = puVar2 + 0x19;
  puVar2[10] = puVar7;
  puVar2[0x12] = puVar7;
  *piVar6 = param_2;
  puVar2[0x13] = piVar8;
  puVar2[0x11] = puVar2;
  puVar2[0x1c] = piVar6;
  *puVar7 = param_3;
  puVar2[0x1b] = piVar8;
  puVar2[0x1a] = puVar2;
  piVar6 = puVar3 + 7;
  *piVar6 = param_2;
  puVar3[8] = puVar3;
  puVar7 = puVar3 + 0x10;
  puVar3[10] = puVar7;
  puVar1 = puVar3 + 0x19;
  puVar3[9] = puVar1;
  puVar3[0x13] = puVar1;
  puVar3[0x12] = piVar6;
  *puVar7 = param_3;
  puVar3[0x11] = puVar3;
  puVar3[0x1b] = puVar7;
  puVar3[0x1c] = piVar6;
  *puVar1 = param_1;
  puVar3[0x1a] = puVar3;
  puVar2[3] = puVar3;
  puVar3[3] = puVar2;
  piVar4 = puVar2 + 8;
  param_1 = 3;
  do {
    *piVar4 = (int)puVar2;
    piVar4[3] = (int)(piVar4 + -1);
    if (*(int *)(*piVar4 + 0xc) != 0) {
      param_2 = *(int *)(*piVar4 + 0xc) + 0x1c;
      param_3 = 2;
      do {
        if (**(int **)(param_2 + 8) == piVar4[-1]) goto LAB_005ea134;
        param_2 = param_2 + 0x24;
        param_3 = param_3 + -1;
      } while (-1 < param_3);
    }
    param_2 = 0;
LAB_005ea134:
    piVar4[4] = param_2;
    piVar4 = piVar4 + 9;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  piVar4 = puVar3 + 8;
  param_3 = 3;
  do {
    *piVar4 = (int)puVar3;
    piVar4[3] = (int)(piVar4 + -1);
    if (*(int *)(*piVar4 + 0xc) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(*piVar4 + 0xc) + 0x1c;
      param_2 = 2;
      do {
        if (**(int **)(iVar5 + 8) == piVar4[-1]) goto LAB_005ea191;
        iVar5 = iVar5 + 0x24;
        param_2 = param_2 + -1;
      } while (-1 < param_2);
      iVar5 = 0;
    }
LAB_005ea191:
    piVar4[4] = iVar5;
    piVar4 = piVar4 + 9;
    param_3 = param_3 + -1;
    if (param_3 == 0) {
      FUN_0041f110(*piVar8,*(undefined4 *)puVar2[10],*(undefined4 *)puVar2[9]);
      FUN_0041f1c0();
      FUN_0041f110(*piVar6,*(undefined4 *)puVar3[10],*(undefined4 *)puVar3[9]);
      FUN_0041f1c0();
      iVar5 = 3;
      do {
        iVar5 = iVar5 + -1;
        piVar8[7] = *(int *)(*piVar8 + 0x14);
        piVar8 = (int *)piVar8[2];
      } while (iVar5 != 0);
      iVar5 = 3;
      do {
        iVar5 = iVar5 + -1;
        piVar6[7] = *(int *)(*piVar6 + 0x14);
        piVar6 = (int *)piVar6[2];
      } while (iVar5 != 0);
      return puVar2;
    }
  } while( true );
}


