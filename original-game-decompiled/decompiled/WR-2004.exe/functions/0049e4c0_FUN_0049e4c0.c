
/* ==== FUN_0049e4c0 @ 0049e4c0 ==== 
 * signature: undefined FUN_0049e4c0(void)
 * body: 0049e4c0-0049e659
 */

void __thiscall FUN_0049e4c0(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  if ((*(int *)(param_1 + 0x30) != param_3) || (*(int **)(param_1 + 0x6c) != param_2)) {
    iVar4 = *(int *)(param_1 + 0x2c);
    if (iVar4 != 0) {
      FUN_0049e3d0(0);
      *(int *)(param_1 + 0x2c) = iVar4;
      FUN_0049d450(param_1);
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    if (*(int **)(param_1 + 0x6c) != param_2) {
      if (*(int **)(param_1 + 0x6c) != (int *)0x0) {
        for (iVar4 = FUN_00503500(); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x10)) {
          cVar3 = FUN_004079d0(&DAT_0065720c);
          if (cVar3 != '\0') {
            *(undefined4 *)(iVar4 + 0x14) = 0;
            goto LAB_0049e561;
          }
        }
        iVar4 = thunk_FUN_00479a60(0x18);
        if (iVar4 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_0049e670(0);
        }
        FUN_00588b00(uVar5);
      }
LAB_0049e561:
      if (param_2 != (int *)0x0) {
        param_2[1] = param_2[1] + 1;
      }
      puVar6 = *(undefined4 **)(param_1 + 0x6c);
      if (puVar6 != (undefined4 *)0x0) {
        piVar1 = puVar6 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*puVar6)(1);
        }
      }
      *(int **)(param_1 + 0x6c) = param_2;
      if (param_2 != (int *)0x0) {
        for (puVar6 = (undefined4 *)(**(code **)(*param_2 + 4))(); puVar6 != (undefined4 *)0x0;
            puVar6 = (undefined4 *)puVar6[1]) {
          if (puVar6 == &DAT_00658890) {
            bVar2 = true;
            goto LAB_0049e5a0;
          }
        }
      }
      bVar2 = false;
LAB_0049e5a0:
      if (bVar2) {
        uVar7 = *(uint *)(param_1 + 8) | 8;
      }
      else {
        uVar7 = *(uint *)(param_1 + 8) & 0xfffffff7;
      }
      *(uint *)(param_1 + 8) = uVar7;
      if (*(int *)(param_1 + 0x6c) != 0) {
        for (iVar4 = FUN_00503500(); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x10)) {
          cVar3 = FUN_004079d0(&DAT_0065720c);
          if (cVar3 != '\0') {
            *(int *)(iVar4 + 0x14) = param_1;
            goto LAB_0049e612;
          }
        }
        puVar6 = (undefined4 *)thunk_FUN_00479a60(0x18);
        if (puVar6 == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          FUN_00576850();
          puVar6[5] = param_1;
          *puVar6 = &PTR_FUN_0060c30c;
        }
        FUN_00588b00(puVar6);
      }
    }
LAB_0049e612:
    *(int *)(param_1 + 0x30) = param_3;
    if ((*(int *)(param_1 + 0x28) != 0) &&
       (piVar1 = *(int **)(*(int *)(param_1 + 0x28) + 0x60), piVar1 != (int *)0x0)) {
      FUN_0049e3d0(piVar1);
      if ((*(int *)(param_1 + 0x6c) != 0) && (*(int *)(param_1 + 0x30) != 0)) {
        (**(code **)(*piVar1 + 0x28))(param_1);
      }
      FUN_0049e3d0(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x60));
    }
  }
  return;
}


