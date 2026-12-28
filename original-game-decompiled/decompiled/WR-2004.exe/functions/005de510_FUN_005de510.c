
/* ==== FUN_005de510 @ 005de510 ==== 
 * signature: undefined FUN_005de510(void)
 * body: 005de510-005de747
 */

undefined4 * FUN_005de510(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x9c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = &PTR_FUN_0061448c;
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
  puVar3 = (undefined4 *)thunk_FUN_00479a60(0x9c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &PTR_FUN_0061448c;
    puVar3[3] = 0;
    puVar3[2] = 0;
    puVar3[1] = 0;
    puVar3[4] = 0;
    *(undefined1 *)(puVar3 + 5) = 0;
    *(undefined1 *)((int)puVar3 + 0x15) = 0;
    puVar3[6] = 0;
    puVar4 = puVar3 + 7;
    for (iVar5 = 0x1b; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
  }
  puVar2[7] = param_1;
  puVar2[8] = puVar2;
  piVar7 = puVar2 + 7;
  piVar6 = puVar2 + 0x10;
  puVar2[9] = piVar6;
  puVar4 = puVar2 + 0x19;
  puVar2[10] = puVar4;
  puVar2[0x12] = puVar4;
  *piVar6 = param_2;
  puVar2[0x13] = piVar7;
  puVar2[0x11] = puVar2;
  puVar2[0x1c] = piVar6;
  *puVar4 = param_3;
  puVar2[0x1b] = piVar7;
  puVar2[0x1a] = puVar2;
  piVar6 = puVar3 + 7;
  *piVar6 = param_2;
  puVar3[8] = puVar3;
  puVar4 = puVar3 + 0x10;
  puVar3[10] = puVar4;
  puVar1 = puVar3 + 0x19;
  puVar3[9] = puVar1;
  puVar3[0x13] = puVar1;
  puVar3[0x12] = piVar6;
  *puVar4 = param_3;
  puVar3[0x11] = puVar3;
  puVar3[0x1b] = puVar4;
  puVar3[0x1c] = piVar6;
  *puVar1 = param_1;
  puVar3[0x1a] = puVar3;
  puVar2[3] = puVar3;
  puVar3[3] = puVar2;
  puVar4 = puVar2 + 8;
  param_1 = 3;
  do {
    *puVar4 = puVar2;
    puVar4[3] = puVar4 + -1;
    if (puVar2[3] != 0) {
      param_2 = puVar2[3] + 0x1c;
      param_3 = 2;
      do {
        if (**(int **)(param_2 + 8) == puVar4[-1]) goto LAB_005de65a;
        param_2 = param_2 + 0x24;
        param_3 = param_3 + -1;
      } while (-1 < param_3);
    }
    param_2 = 0;
LAB_005de65a:
    puVar4[4] = param_2;
    puVar4 = puVar4 + 9;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  puVar4 = puVar3 + 8;
  param_3 = 3;
  do {
    *puVar4 = puVar3;
    puVar4[3] = puVar4 + -1;
    if (puVar3[3] != 0) {
      iVar5 = puVar3[3] + 0x1c;
      param_2 = 2;
      do {
        if (**(int **)(iVar5 + 8) == puVar4[-1]) goto LAB_005de6bd;
        iVar5 = iVar5 + 0x24;
        param_2 = param_2 + -1;
      } while (-1 < param_2);
    }
    iVar5 = 0;
LAB_005de6bd:
    puVar4[4] = iVar5;
    puVar4 = puVar4 + 9;
    param_3 = param_3 + -1;
    if (param_3 == 0) {
      FUN_0041ea90(*piVar7,*(undefined4 *)puVar2[10],*(undefined4 *)puVar2[9]);
      FUN_0041eb40();
      FUN_0041ea90(*piVar6,*(undefined4 *)puVar3[10],*(undefined4 *)puVar3[9]);
      FUN_0041eb40();
      iVar5 = 3;
      do {
        iVar5 = iVar5 + -1;
        piVar7[7] = *(int *)(*piVar7 + 0x14);
        piVar7 = (int *)piVar7[2];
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


