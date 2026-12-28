
/* ==== FUN_0049b750 @ 0049b750 ==== 
 * signature: undefined FUN_0049b750(void)
 * body: 0049b750-0049b8a4
 */

void __thiscall FUN_0049b750(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  
  piVar3 = param_2;
  param_2[10] = param_1;
  FUN_00479c40();
  FUN_0041b5b0(piVar3[1]);
  uVar4 = *(ushort *)(param_1 + 0xc) + 1;
  if (*(ushort *)(param_1 + 0xe) < uVar4) {
    uVar5 = FUN_004bf5f0(uVar4);
    FUN_004acc10(uVar5);
  }
  if (*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 4 != 0) {
    FUN_004bf620(&param_2);
  }
  *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
  if ((param_2 != (int *)0x0) && (iVar1 = param_2[2], iVar1 != 0)) {
    iVar6 = FUN_004020f0();
    if (iVar6 == 1) {
      FUN_004020d0(iVar1);
    }
  }
  FUN_0041b5d0();
  if (((*(byte *)(piVar3 + 2) & 1) != 0) && (piVar3[0x1d] == 0)) {
    FUN_0049bab0(param_1 + 0x28,piVar3 + 0x10,1);
  }
  if (((uint)piVar3[2] >> 7 & 1) != 0) {
    piVar3[0x12] = *(int *)(param_1 + 0x2c);
    *(int **)(param_1 + 0x2c) = piVar3 + 0x12;
  }
  if (((uint)piVar3[2] >> 9 & 1) != 0) {
    FUN_0049b8b0(piVar3 + 0xe);
  }
  piVar2 = (int *)piVar3[0x1b];
  if ((piVar2 != (int *)0x0) && (piVar2[6] == 0)) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x5c) + 8) + 0x9c))(piVar2,0);
    FUN_00566ed0();
    FUN_00566b50();
    (**(code **)(*piVar2 + 0x60))(0,1);
  }
  piVar2 = *(int **)(param_1 + 0x60);
  if (piVar2 != (int *)0x0) {
    if (piVar2 != (int *)piVar3[0xb]) {
      if ((int *)piVar3[0xb] != (int *)0x0) {
        (**(code **)(*piVar3 + 0x18))();
      }
      piVar3[0xb] = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x14))();
      }
    }
    if ((piVar3[0x1b] != 0) && (piVar3[0xc] != 0)) {
      (**(code **)(*piVar2 + 0x28))(piVar3);
    }
  }
  (**(code **)(*piVar3 + 0xc))();
  return;
}


