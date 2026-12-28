
/* ==== FUN_00475da0 @ 00475da0 ==== 
 * signature: undefined FUN_00475da0(void)
 * body: 00475da0-00475e80
 */

void __thiscall FUN_00475da0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  iVar3 = FUN_00423d90(0x18);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    uVar10 = 1;
    uVar9 = 0;
    uVar8 = 0;
    uVar7 = extraout_ECX;
    FUN_0050fda0(&param_2);
    iVar3 = FUN_00476d90(param_1,uVar7,uVar8,uVar9,uVar10);
  }
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x88);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  if (iVar3 != 0) {
    *(undefined4 **)(iVar3 + 8) = puVar2;
    uVar4 = (uint)*(ushort *)(puVar2 + 7);
    if ((uint)*(ushort *)((int)puVar2 + 0x1e) < uVar4 + 1) {
      uVar5 = uVar4;
      if (*(ushort *)(puVar2 + 7) < 2) {
        uVar5 = 1;
      }
      uVar6 = uVar5 + uVar4;
      if ((uint)DAT_0063fdc4 < uVar5 + uVar4) {
        uVar6 = (uint)DAT_0063fdc4;
      }
      FUN_0048de20(uVar6);
    }
    piVar1 = (int *)(puVar2[6] + (uint)*(ushort *)(puVar2 + 7) * 4);
    if (piVar1 != (int *)0x0) {
      *piVar1 = iVar3;
    }
    *(short *)(puVar2 + 7) = *(short *)(puVar2 + 7) + 1;
  }
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar3 = param_2[1];
    param_2[1] = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (param_2[1] = -1, param_2 != (undefined4 *)0x0)) {
      (**(code **)*param_2)(1);
    }
  }
  return;
}


