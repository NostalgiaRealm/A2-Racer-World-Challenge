
/* ==== FUN_0049d9c0 @ 0049d9c0 ==== 
 * signature: undefined FUN_0049d9c0(void)
 * body: 0049d9c0-0049da2a
 */

uint __thiscall FUN_0049d9c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  ushort *puVar2;
  ushort uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  
  puVar2 = (ushort *)(param_1 + 0x10 + param_3 * 8);
  uVar3 = *puVar2;
  iVar1 = uVar3 - 1;
  uVar5 = 0;
  if (-1 < iVar1) {
    piVar4 = *(int **)(param_1 + 0xc + param_3 * 8);
    piVar7 = piVar4;
    do {
      if (*piVar7 == param_2) {
        if (uVar5 != 0xffffffff) {
          piVar7 = piVar4 + uVar5;
          for (piVar6 = piVar4 + uVar5 + 1; piVar6 != piVar4 + uVar3; piVar6 = piVar6 + 1) {
            *piVar7 = *piVar6;
            piVar7 = piVar7 + 1;
          }
          *puVar2 = *puVar2 - 1;
          return CONCAT31((int3)((uint)piVar6 >> 8),1);
        }
        break;
      }
      uVar5 = uVar5 + 1;
      piVar7 = piVar7 + 1;
    } while ((int)uVar5 <= iVar1);
  }
  return uVar5 & 0xffffff00;
}


