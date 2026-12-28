
/* ==== FUN_0049ea00 @ 0049ea00 ==== 
 * signature: undefined FUN_0049ea00(void)
 * body: 0049ea00-0049eb19
 */

void __thiscall FUN_0049ea00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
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
        piVar5 = *(int **)(iVar8 + 0x60);
        do {
          iVar2 = 0;
          if (*piVar5 != 0) {
            iVar2 = *(int *)(*piVar5 + 8);
          }
          if (iVar2 == param_2) {
            FUN_004ddb60(0);
            FUN_004ddb60(0);
            break;
          }
          iVar7 = iVar7 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar7 < (int)(uint)*(ushort *)(iVar8 + 100));
      }
    }
    if (param_1 != 0) {
      FUN_00479c40();
      param_2 = *(int *)(iVar1 + 4);
      if (param_2 != 0) {
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
      }
      uVar3 = (uint)*(ushort *)(param_1 + 100);
      if ((uint)*(ushort *)(param_1 + 0x66) < uVar3 + 1) {
        uVar6 = uVar3;
        if (uVar3 < 2) {
          uVar6 = 1;
        }
        uVar4 = uVar3 + uVar6;
        if ((uint)DAT_00631b00 < uVar3 + uVar6) {
          uVar4 = (uint)DAT_00631b00;
        }
        FUN_004acc10(uVar4);
      }
      if (*(int *)(param_1 + 0x60) + (uint)*(ushort *)(param_1 + 100) * 4 != 0) {
        FUN_004bf620(&param_2);
      }
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + 1;
      if (param_2 != 0) {
        iVar1 = *(int *)(param_2 + 8);
        if (((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) && (*(int *)(*(int *)(iVar1 + 4) + 4) == 2)
           ) {
          FUN_004020d0(iVar1);
        }
        if (param_2 != 0) {
          FUN_00401e10();
        }
      }
      FUN_004ddb60(param_1);
    }
  }
  return;
}


