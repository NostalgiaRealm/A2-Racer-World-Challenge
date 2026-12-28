
/* ==== FUN_0049a280 @ 0049a280 ==== 
 * signature: undefined FUN_0049a280(void)
 * body: 0049a280-0049a43e
 */

void __thiscall FUN_0049a280(int param_1,float param_2)

{
  float *pfVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  float10 fVar7;
  undefined4 uVar8;
  undefined4 *apuStack_c [3];
  
  *(float *)(param_1 + 0x10) = param_2;
  *(float *)(param_1 + 0x18) = param_2 - *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x14) = param_2;
  iVar6 = *(int *)(param_1 + 0x34);
  iVar4 = iVar6 + (uint)*(ushort *)(param_1 + 0x38) * 4;
  for (; iVar6 != iVar4; iVar6 = iVar6 + 4) {
    FUN_004e34d0(0);
  }
  *(undefined2 *)(param_1 + 0x38) = 0;
  (**(code **)(**(int **)(param_1 + 0x40) + 100))(*(int **)(param_1 + 0x40));
  puVar5 = (undefined4 *)(param_1 + 0x7c);
  iVar4 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x24))(*(int **)(param_1 + 0x3c),0x50,puVar5);
  if (iVar4 != 0) {
    iVar4 = (**(code **)(**(int **)(param_1 + 0x40) + 0x1c))(*(int **)(param_1 + 0x40));
    if (iVar4 == 0) {
      (**(code **)(**(int **)(param_1 + 0x40) + 0x24))(*(int **)(param_1 + 0x40),0x50,puVar5);
    }
    else {
      for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
    }
  }
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x78)) {
    puVar5 = &DAT_006412fc;
    do {
      uVar8 = 0x3f800000;
      if ((*(byte *)(param_1 + 0xac + iVar4) & 0x80) == 0) {
        uVar8 = 0;
      }
      FUN_00498900(apuStack_c,*puVar5);
      pfVar1 = (float *)(apuStack_c[0] + 6);
      apuStack_c[0][4] = uVar8;
      apuStack_c[0][5] = apuStack_c[0][6];
      fVar7 = (float10)FUN_00499a00(uVar8,0x3a83126f);
      fVar7 = (float10)FUN_00499a80((float)fVar7,0x3a83126f);
      puVar2 = apuStack_c[0];
      *pfVar1 = (float)fVar7;
      fVar7 = (float10)FUN_00499ba0();
      puVar3 = apuStack_c[0];
      if ((((float10)0.001 < fVar7) &&
          ((*(char *)(puVar2[3] + 0xc) == '\0' || ((float)puVar2[5] <= 0.001)))) ||
         ((fVar7 = (float10)FUN_00499bc0(), (float10)0.001 < fVar7 &&
          ((*(char *)(puVar3[3] + 0xc) == '\0' || ((float)puVar3[6] <= 0.001)))))) {
        FUN_004e2060(apuStack_c);
      }
      if (apuStack_c[0] != (undefined4 *)0x0) {
        iVar6 = apuStack_c[0][1];
        apuStack_c[0][1] = iVar6 + -1;
        if ((iVar6 + -1 == 0) && (apuStack_c[0][1] = -1, apuStack_c[0] != (undefined4 *)0x0)) {
          (**(code **)*apuStack_c[0])(1);
        }
      }
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x78));
  }
  FUN_00499fd0();
  return;
}


