
/* ==== FUN_0056d6d0 @ 0056d6d0 ==== 
 * signature: undefined FUN_0056d6d0(void)
 * body: 0056d6d0-0056d8bb
 */

undefined1 __thiscall FUN_0056d6d0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  cVar5 = FUN_0058fce0(param_2);
  if (cVar5 == '\0') {
    return 0;
  }
  if (((*(byte *)(param_2 + 0x14) ^ *(byte *)(param_1 + 0x14)) & 1) != 0) {
    return 0;
  }
  cVar5 = FUN_005b4e10(param_2 + 0x2c);
  if (cVar5 == '\0') {
    return 0;
  }
  if (*(float *)(param_1 + 0x50) != *(float *)(param_2 + 0x50)) {
    return 0;
  }
  if (*(float *)(param_1 + 0x54) != *(float *)(param_2 + 0x54)) {
    return 0;
  }
  if (*(float *)(param_1 + 0x58) != *(float *)(param_2 + 0x58)) {
    return 0;
  }
  if (*(float *)(param_1 + 0x5c) != *(float *)(param_2 + 0x5c)) {
    return 0;
  }
  if (*(float *)(param_1 + 0x94) != *(float *)(param_2 + 0x94)) {
    return 0;
  }
  if (*(float *)(param_1 + 0x98) != *(float *)(param_2 + 0x98)) {
    return 0;
  }
  if (*(float *)(param_1 + 0x9c) != *(float *)(param_2 + 0x9c)) {
    return 0;
  }
  piVar1 = (int *)(param_1 + 0xbc);
  uVar8 = (uint)(*(int *)(param_1 + 0xbc) != 0);
  if (*(int *)(param_1 + 0xc0) != 0) {
    iVar6 = FUN_005bab30();
    uVar8 = uVar8 + iVar6;
  }
  piVar2 = (int *)(param_2 + 0xbc);
  uVar7 = (uint)(*(int *)(param_2 + 0xbc) != 0);
  if (*(int *)(param_2 + 0xc0) != 0) {
    iVar6 = FUN_005bab30();
    uVar7 = uVar7 + iVar6;
  }
  if (uVar8 != uVar7) {
    return 0;
  }
  if (uVar8 != 0) {
    for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      piVar3 = (int *)*piVar1;
      if ((piVar3 != (int *)0x0) && (iVar6 = piVar3[1], piVar3[1] = iVar6, iVar6 == 0)) {
        (**(code **)*piVar3)(1);
      }
      puVar4 = (undefined4 *)*piVar2;
      if ((puVar4 != (undefined4 *)0x0) && (iVar6 = puVar4[1], puVar4[1] = iVar6, iVar6 == 0)) {
        (**(code **)*puVar4)(1);
      }
      if (piVar3 == (int *)0x0) {
        if (puVar4 != (undefined4 *)0x0) {
          return 0;
        }
      }
      else {
        if (puVar4 == (undefined4 *)0x0) {
          return 0;
        }
        cVar5 = (**(code **)(*piVar3 + 0x1c))(puVar4);
        if (cVar5 == '\0') {
          return 0;
        }
      }
      piVar2 = (int *)piVar2[1];
    }
  }
  if (((*(byte *)(param_2 + 0x14) ^ *(byte *)(param_1 + 0x14)) & 0xe) != 0) {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0xa0);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_2 + 0xa0) == 0) {
      return 0;
    }
    if (piVar1 != (int *)0x0) goto LAB_0056d898;
  }
  if (*(int *)(param_2 + 0xa0) != 0) {
    return 0;
  }
  if (piVar1 == (int *)0x0) {
    return 1;
  }
LAB_0056d898:
  cVar5 = (**(code **)(*piVar1 + 0x28))(*(undefined4 *)(param_2 + 0xa0));
  if (cVar5 == '\0') {
    return 1;
  }
  return 0;
}


