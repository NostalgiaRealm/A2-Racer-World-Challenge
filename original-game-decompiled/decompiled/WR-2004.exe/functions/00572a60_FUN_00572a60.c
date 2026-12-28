
/* ==== FUN_00572a60 @ 00572a60 ==== 
 * signature: undefined FUN_00572a60(void)
 * body: 00572a60-00572c2d
 */

undefined4 * __thiscall
FUN_00572a60(int *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,char param_5)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  puVar3 = param_2;
  if ((((3 < (int)param_2[2]) && ((int)param_2[2] < 7)) && (*param_3 != param_2[2])) &&
     (puVar3 = (undefined4 *)FUN_00599460(param_2), local_8 = puVar3, puVar3 != (undefined4 *)0x0))
  {
    puVar3[1] = puVar3[1] + 1;
  }
  param_2 = (undefined4 *)0x0;
  if ((((param_5 != '\0') && ((uint)puVar3[0xf] < 2)) &&
      (((iVar4 = *param_3, iVar4 == 0 || ((iVar4 == 1 || (iVar4 == 8)))) || (iVar4 == 9)))) &&
     (param_2 = (undefined4 *)FUN_00573570(puVar3,param_4), param_2 != (undefined4 *)0x0)) {
    param_2[1] = param_2[1] + 1;
    puVar3 = param_2;
  }
  if ((((param_4 == (undefined4 *)0x0) || (param_4[8] != param_3[6])) || (param_4[9] != param_3[7]))
     || (((param_5 != '\0' && ((uint)param_4[0xf] < 2)) ||
         ((param_4 != puVar3 &&
          (cVar2 = (**(code **)(*param_1 + 0x18))(param_4,puVar3,0xffffffff), cVar2 == '\0')))))) {
    puVar5 = (undefined4 *)0x0;
    if (((*param_3 == 8) || (*param_3 == 9)) &&
       (puVar5 = (undefined4 *)FUN_00573b10(puVar3,param_3), puVar5 != (undefined4 *)0x0)) {
      puVar5[1] = puVar5[1] + 1;
      puVar3 = puVar5;
    }
    iVar4 = thunk_FUN_00479a60(0x48);
    if (iVar4 == 0) {
      param_4 = (undefined4 *)0x0;
    }
    else {
      param_4 = (undefined4 *)
                FUN_00589d80(*(undefined4 *)puVar3[0xc],*(undefined4 *)puVar3[0xd],param_3,
                             puVar3[0xf]);
    }
    cVar2 = (**(code **)(*param_1 + 0x18))(param_4,puVar3,0xffffffff);
    if (cVar2 == '\0') {
      if (puVar5 != (undefined4 *)0x0) {
        FUN_00401960();
      }
      if (param_2 != (undefined4 *)0x0) {
        piVar1 = param_2 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*param_2)(1);
        }
      }
      if (local_8 != (undefined4 *)0x0) {
        FUN_00401960();
      }
      return (undefined4 *)0x0;
    }
    if (puVar5 != (undefined4 *)0x0) {
      piVar1 = puVar5 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar5)(1);
      }
    }
    if (param_2 != (undefined4 *)0x0) {
      piVar1 = param_2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*param_2)(1);
      }
    }
  }
  else if (param_2 != (undefined4 *)0x0) {
    FUN_00401960();
  }
  if (local_8 != (undefined4 *)0x0) {
    FUN_00401960();
  }
  return param_4;
}


