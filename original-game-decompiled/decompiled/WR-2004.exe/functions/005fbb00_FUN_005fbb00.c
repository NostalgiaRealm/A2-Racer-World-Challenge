
/* ==== FUN_005fbb00 @ 005fbb00 ==== 
 * signature: undefined FUN_005fbb00(void)
 * body: 005fbb00-005fbd01
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005fbb00(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  undefined4 *puVar8;
  int iVar9;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    return;
  }
  FUN_005fbf30();
  FUN_005fc130();
  FUN_005fbd10();
  if (*(char *)(*(int *)(param_1 + 4) + 0x170) == '\0') {
    return;
  }
  if (*(float *)(param_1 + 0x18) <= 0.0) {
    return;
  }
  FUN_0041b2e0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x1b4));
  iVar2 = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 400) = *(undefined4 *)(iVar2 + 0x170);
  *(undefined4 *)(param_1 + 0x194) = *(undefined4 *)(iVar2 + 0x174);
  *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(iVar2 + 0x178);
  *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)(iVar2 + 0x17c);
  iVar2 = *(int *)(param_1 + 8);
  fVar7 = *(float *)(iVar2 + 0x16c) / _DAT_006436ec;
  fVar6 = *(float *)(iVar2 + 0x168);
  if (*(float *)(iVar2 + 0x168) < fVar7) {
    fVar6 = fVar7;
  }
  if (fVar6 < _DAT_006436e8) {
    fVar6 = _DAT_006436e8;
  }
  *(undefined4 *)(param_1 + 0x178) = *(undefined4 *)(iVar2 + 0x158);
  *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(iVar2 + 0x15c);
  *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(iVar2 + 0x160);
  uVar3 = *(undefined4 *)(iVar2 + 0x164);
  *(float *)(param_1 + 0x188) = fVar6;
  *(undefined4 *)(param_1 + 0x184) = uVar3;
  *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(iVar2 + 0x16c);
  FUN_0056df90();
  iVar2 = *(int *)(param_1 + 0x280);
  puVar8 = (undefined4 *)**(int **)(iVar2 + 0x24);
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x180);
  if (puVar8 != (undefined4 *)0x0) goto LAB_005fbcc6;
  puVar8 = (undefined4 *)thunk_FUN_00479a60(0x18);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    puVar8[1] = 0;
    *puVar8 = &PTR_FUN_0060b5c8;
    puVar5 = (undefined4 *)puVar8[1];
    if (puVar5 != (undefined4 *)0x0) {
      piVar1 = puVar5 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar5)(1);
      }
    }
    puVar8[1] = 0;
    puVar8[2] = 3;
    puVar8[3] = 0;
    puVar8[4] = 0;
    *(undefined2 *)(puVar8 + 5) = 0;
    *(undefined2 *)((int)puVar8 + 0x16) = 0xffb5;
  }
  if (*(int *)(iVar2 + 0x28) == 0) goto LAB_005fbcc6;
  if (*(int *)(iVar2 + 0x2c) == 0) {
    *(undefined4 *)(iVar2 + 0x2c) = 1;
    if (puVar8 != (undefined4 *)0x0) {
      iVar9 = *(int *)(iVar2 + 0x30) + 1;
      goto LAB_005fbcba;
    }
  }
  else if (puVar8 == (undefined4 *)0x0) {
    if (**(int **)(iVar2 + 0x24) != 0) {
      iVar9 = *(int *)(iVar2 + 0x30) + -1;
      goto LAB_005fbcba;
    }
  }
  else if (**(int **)(iVar2 + 0x24) == 0) {
    iVar9 = *(int *)(iVar2 + 0x30) + 1;
LAB_005fbcba:
    *(int *)(iVar2 + 0x30) = iVar9;
  }
  **(undefined4 **)(iVar2 + 0x24) = puVar8;
LAB_005fbcc6:
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar5 = (undefined4 *)puVar8[1];
  if (puVar5 != (undefined4 *)0x0) {
    piVar1 = puVar5 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar5)(1);
    }
  }
  puVar8[1] = iVar4;
  FUN_005668b0(0,1);
  FUN_0056c520();
  return;
}


