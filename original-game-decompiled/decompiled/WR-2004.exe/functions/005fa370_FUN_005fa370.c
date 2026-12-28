
/* ==== FUN_005fa370 @ 005fa370 ==== 
 * signature: undefined FUN_005fa370(void)
 * body: 005fa370-005fa5d6
 */

undefined4 * __thiscall FUN_005fa370(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  param_1[1] = param_2;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *param_1 = &PTR_FUN_006145bc;
  param_1[3] = param_1[1] + 0x4000;
  if (DAT_0065a5d4 == (undefined4 *)0x0) {
    iVar3 = thunk_FUN_00479a60(0x1c);
    if (iVar3 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)FUN_00564d40(param_1[3] + 1);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = puVar4[1] + 1;
      }
    }
    if (DAT_0065a5d4 != (undefined4 *)0x0) {
      FUN_00401960();
    }
    DAT_0065a5d4 = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    if (param_1[0xb] != 0) {
      FUN_00401960();
    }
  }
  else {
    if (DAT_0065a5d4[2] != param_1[1] + 0x4001) {
      iVar3 = thunk_FUN_00479a60(0x1c);
      if (iVar3 == 0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = (undefined4 *)FUN_00564d40(param_1[3] + 1);
        if (puVar4 != (undefined4 *)0x0) {
          puVar4[1] = puVar4[1] + 1;
        }
      }
      puVar2 = DAT_0065a5d4;
      if (DAT_0065a5d4 != (undefined4 *)0x0) {
        piVar1 = DAT_0065a5d4 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*puVar2)(1);
        }
      }
      DAT_0065a5d4 = puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = puVar4[1] + 1;
      }
      puVar4 = (undefined4 *)param_1[0xb];
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = puVar4 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*puVar4)(1);
        }
      }
      param_1[0xb] = DAT_0065a5d4;
      goto LAB_005fa4a2;
    }
    DAT_0065a5d4[1] = DAT_0065a5d4[1] + 1;
    puVar4 = (undefined4 *)param_1[0xb];
    if (puVar4 != (undefined4 *)0x0) {
      piVar1 = puVar4 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar4)(1);
      }
    }
  }
  param_1[0xb] = DAT_0065a5d4;
LAB_005fa4a2:
  iVar3 = FUN_00564e90();
  param_1[2] = iVar3;
  *(undefined1 *)(iVar3 + param_1[3]) = 0x52;
  param_1[8] = param_1[1] * 2 + 0x4000;
  if (DAT_0065a5cc == (undefined4 *)0x0) {
    iVar3 = thunk_FUN_00479a60(0x1c);
    if (iVar3 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)FUN_00564d40(param_1[8] + 1);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = puVar4[1] + 1;
      }
    }
    if (DAT_0065a5cc != (undefined4 *)0x0) {
      FUN_00401960();
    }
    DAT_0065a5cc = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    if (param_1[0xc] != 0) {
      FUN_00401960();
    }
    param_1[0xc] = DAT_0065a5cc;
  }
  else if (DAT_0065a5cc[2] == param_1[1] * 2 + 0x4001) {
    DAT_0065a5cc[1] = DAT_0065a5cc[1] + 1;
    puVar4 = (undefined4 *)param_1[0xc];
    if (puVar4 != (undefined4 *)0x0) {
      piVar1 = puVar4 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar4)(1);
      }
    }
    param_1[0xc] = DAT_0065a5cc;
  }
  else {
    iVar3 = thunk_FUN_00479a60(0x1c);
    if (iVar3 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)FUN_00564d40(param_1[8] + 1);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = puVar4[1] + 1;
      }
    }
    puVar2 = DAT_0065a5cc;
    if (DAT_0065a5cc != (undefined4 *)0x0) {
      piVar1 = DAT_0065a5cc + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
    DAT_0065a5cc = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    puVar4 = (undefined4 *)param_1[0xc];
    if (puVar4 != (undefined4 *)0x0) {
      piVar1 = puVar4 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar4)(1);
      }
    }
    param_1[0xc] = DAT_0065a5cc;
  }
  iVar3 = FUN_00564e90();
  param_1[7] = iVar3;
  *(undefined1 *)(iVar3 + param_1[8]) = 0x54;
  return param_1;
}


