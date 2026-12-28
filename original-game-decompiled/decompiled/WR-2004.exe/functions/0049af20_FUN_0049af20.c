
/* ==== FUN_0049af20 @ 0049af20 ==== 
 * signature: undefined FUN_0049af20(void)
 * body: 0049af20-0049b15f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0049af20(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  int *piVar9;
  float local_4;
  
  puVar4 = param_2;
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  *(undefined4 *)(param_1 + 0x4c) = *param_2;
  if (*(undefined4 **)(param_1 + 0x50) == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)thunk_FUN_00479a60(0x14);
    if (puVar5 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    else {
      uVar8 = puVar4[1];
      uVar1 = puVar4[4];
      uVar2 = puVar4[2];
      *puVar5 = *puVar4;
      puVar5[2] = uVar2;
      puVar5[1] = uVar8;
      puVar5[3] = param_1;
      puVar5[4] = uVar1;
      *(undefined4 **)(param_1 + 0x50) = puVar5;
    }
  }
  else {
    **(undefined4 **)(param_1 + 0x50) = *param_2;
    *(undefined4 *)(*(int *)(param_1 + 0x50) + 4) = param_2[1];
    *(undefined4 *)(*(int *)(param_1 + 0x50) + 8) = param_2[2];
    *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x10) = param_2[4];
    *(undefined4 *)(*(int *)(param_1 + 0x50) + 0xc) = param_2[3];
  }
  if ((*(char *)(param_1 + 0x40) != '\0') && (*(int *)(param_1 + 0x38) != 0)) {
    if (*(int *)(param_1 + 0x48) == 1) {
      iVar6 = DAT_0065681c;
      if (DAT_0065681c == 0) {
        iVar6 = FUN_0048dfe0();
      }
      puVar5 = *(undefined4 **)(iVar6 + 0x1c);
      if (0.0 < (float)puVar5) {
        local_4 = 0.05;
        while( true ) {
          pfVar7 = &local_4;
          if ((float)puVar5 <= 0.05) {
            pfVar7 = (float *)&param_2;
          }
          fVar3 = *pfVar7;
          param_2 = puVar5;
          if (fVar3 <= 0.005) break;
          FUN_00494970(fVar3);
          puVar5 = (undefined4 *)((float)param_2 - fVar3);
        }
      }
    }
    *(undefined1 *)(param_1 + 0x41) = 1;
    FUN_00494970(puVar4[1]);
  }
  if ((DAT_00657188 & 1) == 0) {
    DAT_00657188 = DAT_00657188 | 1;
    DAT_00657214 = 0x40;
  }
  for (puVar5 = *(undefined4 **)(param_1 + 0x28); puVar5 != (undefined4 *)0x0;
      puVar5 = (undefined4 *)*puVar5) {
    piVar9 = (int *)((int)puVar5 - DAT_00657214);
    if (((((*(byte *)(piVar9 + 2) & 1) != 0) && (piVar9[0x1d] == 0)) &&
        (((uint)piVar9[2] >> 8 & 1) == 0)) && (piVar9[0x1e] != *(int *)(puVar4[3] + 0x48))) {
      *(int *)(piVar9[0x14] + 4) = *(int *)(piVar9[0x14] + 4) + 1;
      piVar9[0x1e] = *(int *)(puVar4[3] + 0x48);
      (**(code **)(*piVar9 + 4))(puVar4);
      piVar9[2] = piVar9[2] & 0xffffffef;
    }
  }
  if ((DAT_00657190 & 1) == 0) {
    DAT_00657190 = DAT_00657190 | 1;
    _DAT_00657168 = 0x4c;
  }
  while (*(int *)(param_1 + 0x34) != 0) {
    iVar6 = *(int *)(param_1 + 0x34) - _DAT_00657168;
    if (iVar6 == 0) {
      uVar8 = 0;
    }
    else {
      FUN_00479c40();
      uVar8 = *(undefined4 *)(iVar6 + 4);
    }
    FUN_0041b5b0(uVar8);
    FUN_0049b8e0(&param_2);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    FUN_00474550();
  }
  if ((int)(*(ushort *)(param_1 + 0xc) / 3) < *(int *)(param_1 + 0x10)) {
    FUN_0049aaa0();
  }
  iVar6 = 0;
  if (*(short *)(param_1 + 0x18) != 0) {
    do {
      piVar9 = *(int **)(*(int *)(param_1 + 0x14) + iVar6 * 4);
      if ((piVar9 != (int *)0x0) && (*(char *)((int)piVar9 + 0x15) != '\0')) {
        (**(code **)(*piVar9 + 0x10))(puVar4);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0x18));
  }
  return;
}


