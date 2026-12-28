
/* ==== FUN_006014b0 @ 006014b0 ==== 
 * signature: undefined FUN_006014b0(void)
 * body: 006014b0-006015d3
 */

void __thiscall FUN_006014b0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  
  *(undefined4 *)(param_1 + 0x48) = param_3;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x28);
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  *(int *)(param_1 + 0x28) = param_2;
  *(undefined4 *)(param_2 + 0x100) = 0x3e000000;
  *(int *)(param_2 + 0xf0) = *(int *)(param_2 + 0xf0) + 1;
  iVar5 = 1;
  puVar6 = (uint *)(param_1 + 0x2c);
  do {
    piVar2 = (int *)FUN_005883b0();
    if (piVar2 == (int *)0x0) {
      uVar4 = 0;
    }
    else {
      piVar2[1] = piVar2[1] + 1;
      for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[1]) {
        if (puVar3 == &DAT_0065891c) {
          uVar4 = 0xffffffff;
          goto LAB_0060154a;
        }
      }
      uVar4 = 0;
LAB_0060154a:
      uVar4 = uVar4 & (uint)piVar2;
      if (uVar4 != 0) {
        *(int *)(uVar4 + 4) = *(int *)(uVar4 + 4) + 1;
      }
    }
    puVar3 = (undefined4 *)*puVar6;
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar3)(1);
      }
    }
    *puVar6 = uVar4;
    iVar5 = iVar5 + 1;
    *(int *)(uVar4 + 0xf0) = *(int *)(uVar4 + 0xf0) + 1;
    *(float *)(uVar4 + 0x100) = (float)iVar5 * 0.125;
    (**(code **)(**(int **)(param_2 + 0x18) + 0x9c))(*puVar6,0);
    if (piVar2 != (int *)0x0) {
      piVar1 = piVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*piVar2)(1);
      }
    }
    puVar6 = puVar6 + 1;
    if (7 < iVar5) {
      FUN_005668b0(0,1);
      return;
    }
  } while( true );
}


