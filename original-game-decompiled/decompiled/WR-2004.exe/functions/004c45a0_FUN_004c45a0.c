
/* ==== FUN_004c45a0 @ 004c45a0 ==== 
 * signature: undefined FUN_004c45a0(void)
 * body: 004c45a0-004c4856
 */

undefined4 __thiscall FUN_004c45a0(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int local_c;
  undefined1 local_8 [4];
  int local_4;
  
  iVar1 = FUN_00477bd0(*param_3 + 6);
  iVar1 = FUN_00478e30(s_COUNT_00632498,*(undefined2 *)(iVar1 + 8));
  if (iVar1 != *(int *)(param_1 + 0xc) + 1) {
    return 0;
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xc);
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = iVar1;
    *puVar2 = &PTR_FUN_0060d3b8;
    piVar3 = (int *)thunk_FUN_00479a60(iVar1 * 4 + 4);
    param_2 = puVar2;
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      *piVar3 = iVar1;
      piVar3 = piVar3 + 1;
      piVar6 = piVar3;
      if (-1 < iVar1 + -1) {
        for (; iVar1 != 0; iVar1 = iVar1 + -1) {
          *piVar6 = 0;
          piVar6 = piVar6 + 1;
        }
        puVar2[1] = piVar3;
        goto LAB_004c464b;
      }
    }
    puVar2[1] = piVar3;
  }
LAB_004c464b:
  puVar2 = param_4;
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    do {
      piVar3 = (int *)FUN_00475330(&local_4,&DAT_0062af4c,iVar1);
      param_3 = (int *)0x0;
      iVar4 = FUN_00478fb0(*piVar3 + 6);
      if (iVar4 != 0) {
        piVar3 = (int *)FUN_00479110(local_8);
        if (DAT_0065724c == 0) {
          FUN_004acff0();
        }
        piVar3 = (int *)FUN_004ad5a0(&local_c,*piVar3 + 6,1,*puVar2);
        if (*piVar3 != 0) {
          piVar6 = (int *)(*piVar3 + 4);
          *piVar6 = *piVar6 + 1;
        }
        if (param_3 != (int *)0x0) {
          FUN_00401e10();
        }
        param_3 = (int *)*piVar3;
        FUN_0049a1e0();
        FUN_00475e70();
      }
      FUN_004bf620(&param_3);
      FUN_0049a1e0();
      piVar3 = (int *)(param_2[1] + iVar1 * 4);
      if (param_4 != (undefined4 *)0x0) {
        param_4[1] = param_4[1] + 1;
      }
      iVar4 = *piVar3;
      if (iVar4 != 0) {
        piVar6 = (int *)(iVar4 + 4);
        *piVar6 = *piVar6 + -1;
        if (*piVar6 == 0) {
          FUN_00401e00();
        }
      }
      *piVar3 = (int)param_4;
      if ((param_4 != (undefined4 *)0x0) &&
         (iVar4 = param_4[1], param_4[1] = iVar4 + -1, iVar4 + -1 == 0)) {
        FUN_00401e00();
      }
      FUN_00475e70();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0xc));
  }
  FUN_00475d20(s_Slide_00636b6c);
  param_4 = (undefined4 *)0x0;
  iVar1 = FUN_00478fb0(local_c + 6);
  if (iVar1 != 0) {
    piVar3 = (int *)FUN_00479110(local_8);
    if (DAT_0065724c == 0) {
      FUN_004acff0();
    }
    uVar5 = FUN_004ad5a0(&local_4,*piVar3 + 6,1,*puVar2);
    FUN_00472b80(uVar5);
    if (local_4 != 0) {
      FUN_00401e10();
    }
    FUN_00475e70();
  }
  FUN_004bf620(&param_4);
  FUN_0049a1e0();
  piVar3 = param_2 + 2;
  if (param_3 != (int *)0x0) {
    param_3[1] = param_3[1] + 1;
  }
  if (*piVar3 != 0) {
    FUN_00401e10();
  }
  *piVar3 = (int)param_3;
  if (param_3 != (int *)0x0) {
    FUN_00401e10();
  }
  FUN_00475e70();
  FUN_00495670(&param_2);
  return 1;
}


