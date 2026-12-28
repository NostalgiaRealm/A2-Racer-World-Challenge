
/* ==== FUN_005c7f10 @ 005c7f10 ==== 
 * signature: undefined FUN_005c7f10(void)
 * body: 005c7f10-005c7ffb
 */

void __thiscall FUN_005c7f10(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined2 uVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  uVar3 = *(undefined2 *)(param_2 + 0x2c);
  piVar2 = (int *)(param_1 + 0x114);
  iVar7 = (**(code **)(*(int *)(param_1 + 0x114) + 4))(uVar3);
  puVar9 = *(undefined4 **)(*(int *)(param_1 + 0x120) + iVar7 * 4);
  if (puVar9 != (undefined4 *)0x0) {
    while (cVar6 = (**(code **)(*piVar2 + 8))(uVar3,*puVar9), cVar6 == '\0') {
      puVar9 = (undefined4 *)puVar9[2];
      if (puVar9 == (undefined4 *)0x0) {
        return;
      }
    }
    piVar4 = (int *)puVar9[1];
    piVar5 = (int *)*piVar4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))(piVar5);
    }
    FUN_00423dd0(piVar4);
    iVar7 = (**(code **)(*piVar2 + 4))(uVar3);
    puVar9 = *(undefined4 **)(*(int *)(param_1 + 0x120) + iVar7 * 4);
    if (puVar9 != (undefined4 *)0x0) {
      cVar6 = (**(code **)(*piVar2 + 8))(uVar3,*puVar9);
      if (cVar6 == '\0') {
        puVar1 = puVar9 + 2;
        puVar8 = puVar9;
        puVar9 = (undefined4 *)*puVar1;
        if ((undefined4 *)*puVar1 == (undefined4 *)0x0) {
          return;
        }
        while (cVar6 = (**(code **)(*piVar2 + 8))(uVar3,*puVar9), cVar6 == '\0') {
          puVar1 = puVar9 + 2;
          puVar8 = puVar9;
          puVar9 = (undefined4 *)*puVar1;
          if ((undefined4 *)*puVar1 == (undefined4 *)0x0) {
            return;
          }
        }
        if (puVar9 == (undefined4 *)0x0) {
          return;
        }
        puVar8[2] = puVar9[2];
        (**(code **)(*piVar2 + 0x10))(puVar9);
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 0x120) + iVar7 * 4) = puVar9[2];
        (**(code **)(*piVar2 + 0x10))(puVar9);
      }
      FUN_0047bb80(puVar9,0xc);
      *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + -1;
    }
  }
  return;
}


