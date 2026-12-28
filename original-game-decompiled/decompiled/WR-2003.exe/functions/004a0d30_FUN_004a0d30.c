
/* ==== FUN_004a0d30 @ 004a0d30 ==== 
 * signature: undefined FUN_004a0d30(void)
 * body: 004a0d30-004a0e52
 */

void __thiscall FUN_004a0d30(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = param_2;
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x68) == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(*(int *)(param_2 + 0x68) + 8);
    }
    if (iVar8 != 0) {
      iVar7 = 0;
      if (*(ushort *)(iVar8 + 100) != 0) {
        piVar6 = *(int **)(iVar8 + 0x60);
        do {
          iVar2 = 0;
          if (*piVar6 != 0) {
            iVar2 = *(int *)(*piVar6 + 8);
          }
          if (iVar2 == param_2) {
            FUN_004af0b0(0);
            FUN_004af0b0(0);
            break;
          }
          iVar7 = iVar7 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar7 < (int)(uint)*(ushort *)(iVar8 + 100));
      }
    }
    if (param_1 != 0) {
      FUN_0047bdb0();
      param_2 = *(int *)(iVar1 + 4);
      if (param_2 != 0) {
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
      }
      uVar3 = (uint)*(ushort *)(param_1 + 100);
      if ((uint)*(ushort *)(param_1 + 0x66) < uVar3 + 1) {
        uVar4 = uVar3;
        if (*(ushort *)(param_1 + 100) < 2) {
          uVar4 = 1;
        }
        uVar5 = uVar4 + uVar3;
        if ((uint)DAT_0063fdc4 < uVar4 + uVar3) {
          uVar5 = (uint)DAT_0063fdc4;
        }
        FUN_004af280(uVar5);
      }
      if (*(int *)(param_1 + 0x60) + (uint)*(ushort *)(param_1 + 100) * 4 != 0) {
        FUN_0050fda0(&param_2);
      }
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + 1;
      if (param_2 != 0) {
        iVar1 = *(int *)(param_2 + 8);
        if (((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) && (*(int *)(*(int *)(iVar1 + 4) + 4) == 2)
           ) {
          FUN_00402110(iVar1);
        }
        if (param_2 != 0) {
          FUN_00401e50();
        }
      }
      FUN_004af0b0(param_1);
    }
  }
  return;
}


