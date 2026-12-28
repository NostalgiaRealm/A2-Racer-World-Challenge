
/* ==== FUN_0049de60 @ 0049de60 ==== 
 * signature: undefined FUN_0049de60(void)
 * body: 0049de60-0049dfc2
 */

void __thiscall FUN_0049de60(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  
  piVar2 = param_2;
  param_2[10] = param_1;
  if (param_2 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    FUN_0047bdb0();
    iVar3 = piVar2[1];
  }
  FUN_0041b670(iVar3);
  uVar4 = *(ushort *)(param_1 + 0xc) + 1;
  if (*(ushort *)(param_1 + 0xe) < uVar4) {
    uVar5 = FUN_00558420(uVar4);
    FUN_004af280(uVar5);
  }
  if (*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 4 != 0) {
    FUN_0050fda0(&param_2);
  }
  *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
  if ((param_2 != (int *)0x0) && (iVar3 = param_2[2], iVar3 != 0)) {
    iVar6 = FUN_00402130();
    if (iVar6 == 1) {
      FUN_00402110(iVar3);
    }
  }
  FUN_0041bad0();
  if (((*(byte *)(piVar2 + 2) & 1) != 0) && (piVar2[0x1d] == 0)) {
    FUN_0049e1d0(param_1 + 0x28,piVar2 + 0x10,1);
  }
  if (((uint)piVar2[2] >> 7 & 1) != 0) {
    piVar2[0x12] = *(int *)(param_1 + 0x2c);
    *(int **)(param_1 + 0x2c) = piVar2 + 0x12;
  }
  if (((uint)piVar2[2] >> 9 & 1) != 0) {
    FUN_0049dfd0(piVar2 + 0xe);
  }
  piVar1 = (int *)piVar2[0x1b];
  if ((piVar1 != (int *)0x0) && (piVar1[6] == 0)) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x5c) + 8) + 0x9c))(piVar1,0);
    FUN_0056c5a0();
    FUN_0056c210();
    (**(code **)(*piVar1 + 0x60))(0,1);
  }
  piVar1 = *(int **)(param_1 + 0x60);
  if (piVar1 != (int *)0x0) {
    if (piVar1 != (int *)piVar2[0xb]) {
      if ((int *)piVar2[0xb] != (int *)0x0) {
        (**(code **)(*piVar2 + 0x18))();
      }
      piVar2[0xb] = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))();
      }
    }
    if ((piVar2[0x1b] != 0) && (piVar2[0xc] != 0)) {
      (**(code **)(*piVar1 + 0x28))(piVar2);
    }
  }
  (**(code **)(*piVar2 + 0xc))();
  return;
}


