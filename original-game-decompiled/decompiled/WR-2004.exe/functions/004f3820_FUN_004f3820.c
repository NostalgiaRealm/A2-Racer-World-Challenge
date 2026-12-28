
/* ==== FUN_004f3820 @ 004f3820 ==== 
 * signature: undefined FUN_004f3820(void)
 * body: 004f3820-004f3a58
 */

void __thiscall FUN_004f3820(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int local_c;
  int local_8;
  undefined1 local_4 [4];
  
  iVar6 = 0;
  iVar7 = 0;
  local_8 = param_1;
  do {
    FUN_00475330(&local_c,s_Event_d_00639ee8,iVar7);
    iVar2 = FUN_004774d0(local_c + 6);
    if (iVar2 == 0) {
      iVar6 = iVar6 + 1;
      if (10 < iVar6) {
        FUN_00475e70();
        break;
      }
    }
    else {
      iVar3 = thunk_FUN_00479a60(0x24);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_004f2050();
      }
      FUN_004bf0d0(uVar4);
      FUN_004f21e0(iVar2,local_8,param_4);
      cVar1 = FUN_004f2580();
      if (cVar1 != '\0') {
        FUN_004ddcc0(&param_3);
      }
      FUN_0049a1e0();
    }
    FUN_00475e70();
    iVar7 = iVar7 + 1;
  } while (iVar7 < 100);
  iVar6 = local_8;
  local_c = 0;
  if (*(short *)(local_8 + 100) != 0) {
    iVar7 = 0;
    do {
      iVar2 = *(int *)(*(int *)(iVar7 + *(int *)(iVar6 + 0x60)) + 0x18);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      iVar3 = 0;
      param_3 = 0;
      if (0 < iVar7) {
        piVar5 = *(int **)(iVar6 + 0x60);
        do {
          if (*(int *)(*piVar5 + 0x18) == iVar2) {
            piVar5 = (int *)((*(int **)(iVar6 + 0x60))[iVar3] + 0x1c);
            if (piVar5 != &param_3) {
              iVar3 = *piVar5;
              if ((iVar3 == 0) || (*(int *)(iVar3 + 8) == 0)) {
                iVar3 = 0;
              }
              FUN_0041b330(iVar3);
              if ((param_3 != 0) && (*(int *)(param_3 + 8) != 0)) goto LAB_004f39d0;
            }
            break;
          }
          iVar3 = iVar3 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar3 < local_c);
      }
      iVar3 = FUN_004f27b0(param_4);
      if (iVar3 == 0) {
        if (param_3 != 0) {
          FUN_00401e10();
        }
        param_3 = 0;
      }
      else {
        uVar4 = FUN_00479ca0(local_4);
        FUN_004bf620(uVar4);
        FUN_0053eb80();
        FUN_0041b330(local_8);
        FUN_0041b5d0();
      }
LAB_004f39d0:
      if (&param_3 != (undefined4 *)(*(int *)(iVar7 + *(int *)(iVar6 + 0x60)) + 0x1c)) {
        if ((param_3 == 0) || (iVar3 = param_3, *(int *)(param_3 + 8) == 0)) {
          iVar3 = 0;
        }
        FUN_0041b330(iVar3);
      }
      if ((((param_3 != 0) && (iVar3 = *(int *)(param_3 + 8), iVar3 != 0)) &&
          (*(int *)(iVar3 + 4) != 0)) && (*(int *)(*(int *)(iVar3 + 4) + 4) == 2)) {
        FUN_004020d0(iVar3);
      }
      FUN_0041b5d0();
      if (iVar2 != 0) {
        piVar5 = (int *)(iVar2 + 4);
        *piVar5 = *piVar5 + -1;
        if (*piVar5 == 0) {
          FUN_00401e00();
        }
      }
      local_c = local_c + 1;
      iVar7 = iVar7 + 4;
    } while (local_c < (int)(uint)*(ushort *)(iVar6 + 100));
  }
  return;
}


