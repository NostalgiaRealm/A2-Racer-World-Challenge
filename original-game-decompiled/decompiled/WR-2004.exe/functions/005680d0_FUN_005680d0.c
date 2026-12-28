
/* ==== FUN_005680d0 @ 005680d0 ==== 
 * signature: undefined FUN_005680d0(void)
 * body: 005680d0-005682cf
 */

undefined1 __thiscall FUN_005680d0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  cVar4 = FUN_00589070(param_2);
  if (cVar4 == '\0') {
    return 0;
  }
  if (((*(byte *)(param_2 + 0x14) ^ *(byte *)(param_1 + 0x14)) & 1) != 0) {
    return 0;
  }
  cVar4 = FUN_005ad390(param_2 + 0x2c);
  if ((((cVar4 == '\0') || (*(float *)(param_1 + 0x50) != *(float *)(param_2 + 0x50))) ||
      (*(float *)(param_1 + 0x54) != *(float *)(param_2 + 0x54))) ||
     ((*(float *)(param_1 + 0x58) != *(float *)(param_2 + 0x58) ||
      (*(float *)(param_1 + 0x5c) != *(float *)(param_2 + 0x5c))))) {
    return 0;
  }
  if (((*(float *)(param_1 + 0x94) != *(float *)(param_2 + 0x94)) ||
      (*(float *)(param_1 + 0x98) != *(float *)(param_2 + 0x98))) ||
     (*(float *)(param_1 + 0x9c) != *(float *)(param_2 + 0x9c))) {
    return 0;
  }
  piVar6 = (int *)(param_1 + 0xbc);
  uVar7 = (uint)(*(int *)(param_1 + 0xbc) != 0);
  if (*(int *)(param_1 + 0xc0) != 0) {
    iVar5 = FUN_005b0100();
    uVar7 = uVar7 + iVar5;
  }
  piVar1 = (int *)(param_2 + 0xbc);
  uVar8 = (uint)(*(int *)(param_2 + 0xbc) != 0);
  if (*(int *)(param_2 + 0xc0) != 0) {
    iVar5 = FUN_005b0100();
    uVar8 = uVar8 + iVar5;
  }
  if (uVar7 != uVar8) {
    return 0;
  }
  if (uVar7 != 0) {
    for (; piVar6 != (int *)0x0; piVar6 = (int *)piVar6[1]) {
      piVar2 = (int *)*piVar6;
      if (piVar2 != (int *)0x0) {
        iVar5 = piVar2[1];
        piVar2[1] = iVar5 + 1;
        piVar2[1] = iVar5;
        if (iVar5 == 0) {
          (**(code **)*piVar2)(1);
        }
      }
      puVar3 = (undefined4 *)*piVar1;
      if (puVar3 != (undefined4 *)0x0) {
        iVar5 = puVar3[1];
        puVar3[1] = iVar5 + 1;
        puVar3[1] = iVar5;
        if (iVar5 == 0) {
          (**(code **)*puVar3)(1);
        }
      }
      if (piVar2 == (int *)0x0) {
        if (puVar3 != (undefined4 *)0x0) {
          return 0;
        }
      }
      else {
        if (puVar3 == (undefined4 *)0x0) {
          return 0;
        }
        cVar4 = (**(code **)(*piVar2 + 0x1c))(puVar3);
        if (cVar4 == '\0') {
          return 0;
        }
      }
      piVar1 = (int *)piVar1[1];
    }
  }
  if (((*(byte *)(param_2 + 0x14) ^ *(byte *)(param_1 + 0x14)) & 0xe) != 0) {
    return 0;
  }
  piVar6 = *(int **)(param_1 + 0xa0);
  if (piVar6 != (int *)0x0) {
    if (*(int *)(param_2 + 0xa0) == 0) {
      return 0;
    }
    if (piVar6 != (int *)0x0) goto LAB_005682ac;
  }
  if (*(int *)(param_2 + 0xa0) != 0) {
    return 0;
  }
  if (piVar6 == (int *)0x0) {
    return 1;
  }
LAB_005682ac:
  cVar4 = (**(code **)(*piVar6 + 0x28))(*(undefined4 *)(param_2 + 0xa0));
  if (cVar4 == '\0') {
    return 1;
  }
  return 0;
}


