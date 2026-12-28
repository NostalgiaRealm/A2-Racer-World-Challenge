
/* ==== FUN_004a0090 @ 004a0090 ==== 
 * signature: undefined FUN_004a0090(void)
 * body: 004a0090-004a0117
 */

uint __thiscall FUN_004a0090(int param_1,int param_2,int param_3)

{
  ushort *puVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  
  uVar6 = (uint)*(ushort *)(param_1 + 0x10 + param_3 * 8);
  uVar3 = 0;
  iVar5 = uVar6 - 1;
  if (-1 < iVar5) {
    piVar2 = *(int **)(param_1 + 0xc + param_3 * 8);
    piVar7 = piVar2;
    do {
      if (*piVar7 == param_2) {
        if (uVar3 != 0xffffffff) {
          piVar7 = piVar2 + uVar3;
          for (piVar4 = piVar2 + uVar3 + 1; piVar4 != piVar2 + uVar6; piVar4 = piVar4 + 1) {
            *piVar7 = *piVar4;
            piVar7 = piVar7 + 1;
          }
          puVar1 = (ushort *)(param_1 + 0x10 + param_3 * 8);
          iVar5 = *puVar1 - 1;
          *puVar1 = (ushort)iVar5;
          return CONCAT31((int3)((uint)iVar5 >> 8),1);
        }
        break;
      }
      uVar3 = uVar3 + 1;
      piVar7 = piVar7 + 1;
    } while ((int)uVar3 <= iVar5);
  }
  return uVar3 & 0xffffff00;
}


