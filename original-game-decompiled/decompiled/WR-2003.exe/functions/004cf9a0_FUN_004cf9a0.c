
/* ==== FUN_004cf9a0 @ 004cf9a0 ==== 
 * signature: undefined FUN_004cf9a0(void)
 * body: 004cf9a0-004cfb33
 */

void __thiscall FUN_004cf9a0(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int unaff_retaddr;
  
  uVar2 = param_3;
  piVar1 = param_2;
  piVar3 = (int *)FUN_004cfb70(&param_2,param_2,param_3);
  if (*piVar3 != 0) {
    piVar5 = (int *)(*piVar3 + 4);
    *piVar5 = *piVar5 + 1;
  }
  if (*(int *)(param_1 + 0x11c) != 0) {
    FUN_004019a0();
  }
  *(int *)(param_1 + 0x11c) = *piVar3;
  if (param_2 != (int *)0x0) {
    FUN_004019a0();
  }
  iVar4 = (**(code **)(*piVar1 + 4))(param_1,uVar2);
  if ((-1 < iVar4) && (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x94))) {
    FUN_004c9e20(iVar4);
  }
  if (*(char *)((int)piVar1 + 0x57) != '\0') {
    iVar4 = FUN_004cfb40();
    if (((*(char *)(iVar4 + 5) == '\0') && (iVar4 = FUN_004cfb40(), *(char *)(iVar4 + 3) != '\0'))
       && (*(int *)(param_1 + 200) == 1)) {
      if (DAT_00665908 == 0) {
        iVar4 = FUN_00423d90(0x38);
        if (iVar4 == 0) {
          DAT_00665908 = 0;
        }
        else {
          DAT_00665908 = FUN_004ccf70();
        }
      }
      if (*(char *)(DAT_00665908 + 9) == '\0') {
        FUN_004dcbf0();
      }
      else {
        FUN_004dccf0();
      }
    }
    else {
      *(undefined4 *)(param_1 + 200) = 0;
    }
  }
  FUN_004774b0(&stack0x00000000,s__s_of__s__d_006456a0,"VehicleRoot",piVar1[0x14] + 6,
               *(undefined4 *)(*(int *)(param_1 + 0x50) + 0xc));
  FUN_0058f710(unaff_retaddr + 6);
  piVar3 = piVar1 + 8;
  piVar5 = (int *)(*(int *)(param_1 + 0x11c) + 0x2c);
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar5 = piVar5 + 1;
  }
  iVar4 = *(int *)(param_1 + 0x11c);
  *(int *)(iVar4 + 0x50) = piVar1[0x11];
  *(int *)(iVar4 + 0x54) = piVar1[0x12];
  *(int *)(iVar4 + 0x58) = piVar1[0x13];
  (**(code **)(*(int *)piVar1[7] + 0x9c))(*(undefined4 *)(param_1 + 0x11c),1);
  FUN_0056c210();
  FUN_0056c5a0();
  (**(code **)(**(int **)(param_1 + 0x11c) + 0x60))(0xbf800000,1);
  FUN_004780a0();
  return;
}


