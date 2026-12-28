
/* ==== FUN_0060d9e0 @ 0060d9e0 ==== 
 * signature: undefined FUN_0060d9e0(void)
 * body: 0060d9e0-0060db07
 */

void __thiscall FUN_0060d9e0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  
  *(undefined4 *)(param_1 + 0x48) = param_3;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x28);
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if ((*piVar2 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  *(int *)(param_1 + 0x28) = param_2;
  *(undefined4 *)(param_2 + 0x100) = 0x3e000000;
  *(int *)(param_2 + 0xf0) = *(int *)(param_2 + 0xf0) + 1;
  iVar4 = 1;
  puVar5 = (uint *)(param_1 + 0x2c);
  do {
    piVar2 = (int *)FUN_0058ef20();
    if (piVar2 == (int *)0x0) {
      uVar6 = 0;
    }
    else {
      piVar2[1] = piVar2[1] + 1;
      for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[1]) {
        if (puVar3 == &DAT_00666f98) {
          uVar6 = 0xffffffff;
          goto LAB_0060da7d;
        }
      }
      uVar6 = 0;
LAB_0060da7d:
      uVar6 = uVar6 & (uint)piVar2;
      if (uVar6 != 0) {
        *(int *)(uVar6 + 4) = *(int *)(uVar6 + 4) + 1;
      }
    }
    puVar3 = (undefined4 *)*puVar5;
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
        (**(code **)*puVar3)(1);
      }
    }
    iVar4 = iVar4 + 1;
    *puVar5 = uVar6;
    *(int *)(uVar6 + 0xf0) = *(int *)(uVar6 + 0xf0) + 1;
    *(float *)(uVar6 + 0x100) = (float)iVar4 * 0.125;
    (**(code **)(**(int **)(param_2 + 0x18) + 0x9c))(*puVar5,0);
    if (piVar2 != (int *)0x0) {
      piVar1 = piVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*piVar2)(1);
      }
    }
    puVar5 = puVar5 + 1;
    if (7 < iVar4) {
      FUN_0056bf90(0,1);
      return;
    }
  } while( true );
}


