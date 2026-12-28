
/* ==== FUN_00451ab0 @ 00451ab0 ==== 
 * signature: undefined FUN_00451ab0(void)
 * body: 00451ab0-00451b60
 */

void __thiscall FUN_00451ab0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  float10 fVar7;
  
  FUN_0059d9a0(param_2);
  iVar3 = FUN_005957a0();
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x40);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 0x40) = iVar3;
  iVar3 = FUN_005957a0();
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x44);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 0x44) = iVar3;
  *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) | 0x10;
  if (((*(byte *)(param_1 + 9) & 1) != 0) && (((byte)*(undefined2 *)(param_1 + 8) >> 4 & 1) != 0)) {
    fVar7 = (float10)FUN_004507a0();
    *(float *)(param_1 + 0x4c) = (float)fVar7;
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xef;
  }
  iVar3 = *(int *)(param_1 + 0x40);
  if (iVar3 == 0) {
    uVar5 = 0;
    iVar6 = 0;
    uVar4 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(iVar3 + 8);
    iVar6 = *(int *)(iVar3 + 0x10);
    uVar4 = *(undefined4 *)(iVar3 + 0xc);
  }
  fVar7 = (float10)(*(code *)(&DAT_0065572c)[iVar6])(uVar4,uVar5);
  *(float *)(param_1 + 0x5c) = (float)fVar7;
  return;
}


