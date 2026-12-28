
/* ==== FUN_005bc7d0 @ 005bc7d0 ==== 
 * signature: undefined FUN_005bc7d0(void)
 * body: 005bc7d0-005bc8bc
 */

void __thiscall FUN_005bc7d0(int param_1,int param_2)

{
  int *piVar1;
  undefined2 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  char cVar6;
  int iVar7;
  int unaff_EDI;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  uVar2 = *(undefined2 *)(param_2 + 0x2c);
  piVar1 = (int *)(param_1 + 0x114);
  iVar7 = (**(code **)(*(int *)(param_1 + 0x114) + 4))(uVar2);
  puVar8 = *(undefined4 **)(*(int *)(param_1 + 0x120) + iVar7 * 4);
  if (puVar8 != (undefined4 *)0x0) {
    while (cVar6 = (**(code **)(*piVar1 + 8))(uVar2,*puVar8), cVar6 == '\0') {
      puVar8 = (undefined4 *)puVar8[2];
      if (puVar8 == (undefined4 *)0x0) {
        return;
      }
    }
    piVar3 = (int *)puVar8[1];
    piVar4 = (int *)*piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))(piVar4);
    }
    thunk_FUN_00479b20(piVar3);
    iVar7 = (**(code **)(*piVar1 + 4))(uVar2);
    puVar8 = *(undefined4 **)(*(int *)(param_1 + 0x120) + iVar7 * 4);
    if (puVar8 != (undefined4 *)0x0) {
      cVar6 = (**(code **)(*piVar1 + 8))(uVar2,*puVar8);
      if (cVar6 == '\0') {
        puVar5 = (undefined4 *)puVar8[2];
        puVar9 = puVar8;
        if ((undefined4 *)puVar8[2] == (undefined4 *)0x0) {
          return;
        }
        while (puVar8 = puVar5, cVar6 = (**(code **)(*piVar1 + 8))(uVar2,*puVar8), cVar6 == '\0') {
          puVar5 = (undefined4 *)puVar8[2];
          puVar9 = puVar8;
          if ((undefined4 *)puVar8[2] == (undefined4 *)0x0) {
            return;
          }
        }
        puVar9[2] = puVar8[2];
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 0x120) + unaff_EDI * 4) = puVar8[2];
      }
      (**(code **)(*piVar1 + 0x10))(puVar8);
      FUN_00479a20(puVar8,0xc);
      *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + -1;
    }
  }
  return;
}


