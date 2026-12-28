
/* ==== FUN_00580e50 @ 00580e50 ==== 
 * signature: undefined FUN_00580e50(void)
 * body: 00580e50-00580f9e
 */

undefined1 __thiscall FUN_00580e50(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  
  cVar3 = FUN_005680d0(param_2);
  if (cVar3 == '\0') {
    return 0;
  }
  bVar6 = (byte)*(undefined2 *)(param_1 + 0xd4);
  if ((bVar6 >> 6 & 1) == 0) {
    bVar6 = 0;
  }
  else if ((char)bVar6 < '\0') {
    bVar6 = *(byte *)(param_1 + 0x15) & 1;
  }
  else {
    bVar6 = 1;
  }
  bVar4 = (byte)*(undefined2 *)(param_2 + 0xd4);
  if ((bVar4 >> 6 & 1) == 0) {
    bVar4 = 0;
  }
  else if ((char)bVar4 < '\0') {
    bVar4 = *(byte *)(param_2 + 0x15) & 1;
  }
  else {
    bVar4 = 1;
  }
  if (bVar6 != bVar4) {
    return 0;
  }
  uVar7 = *(uint *)(param_1 + 0xf0);
  if (uVar7 != *(uint *)(param_2 + 0xf0)) {
    return 0;
  }
  uVar8 = 0;
  if (uVar7 != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0xe8) + uVar8 * 4);
      iVar5 = *(int *)(*(int *)(param_2 + 0xe8) + uVar8 * 4);
      if (piVar2 == (int *)0x0) {
        if (iVar5 != 0) {
          return 0;
        }
      }
      else {
        if (iVar5 == 0) {
          return 0;
        }
        cVar3 = (**(code **)(*piVar2 + 0x1c))(iVar5);
        if (cVar3 == '\0') {
          return 0;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar7);
  }
  piVar2 = (int *)(param_1 + 0xfc);
  uVar7 = (uint)(*(int *)(param_1 + 0xfc) != 0);
  if (*(int *)(param_1 + 0x100) != 0) {
    iVar5 = FUN_005b08f0();
    uVar7 = uVar7 + iVar5;
  }
  piVar1 = (int *)(param_2 + 0xfc);
  uVar8 = (uint)(*(int *)(param_2 + 0xfc) != 0);
  if (*(int *)(param_2 + 0x100) != 0) {
    iVar5 = FUN_005b08f0();
    uVar8 = uVar8 + iVar5;
  }
  if (uVar7 != uVar8) {
    return 0;
  }
  if (uVar7 != 0) {
    for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[1]) {
      iVar5 = *piVar1;
      if ((int *)*piVar2 == (int *)0x0) {
        if (iVar5 != 0) {
          return 0;
        }
      }
      else {
        if (iVar5 == 0) {
          return 0;
        }
        cVar3 = (**(code **)(*(int *)*piVar2 + 0x1c))(iVar5);
        if (cVar3 == '\0') {
          return 0;
        }
      }
      piVar1 = (int *)piVar1[1];
    }
  }
  return 1;
}


