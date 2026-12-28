
/* ==== FUN_005fa0d0 @ 005fa0d0 ==== 
 * signature: undefined FUN_005fa0d0(void)
 * body: 005fa0d0-005fa29a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005fa0d0(undefined4 param_1,undefined4 param_2,int param_3)

{
  double dVar1;
  double *pdVar2;
  int iVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined1 local_10 [12];
  
  FUN_005f69f0(param_2,&local_24,&local_28,local_10);
  if ((DAT_00667600 != 0) || (_DAT_00667dd0 < 8.988465674311579e+307)) {
    FUN_005f41c0(param_2,&local_20,&local_18);
    dVar1 = _DAT_00667e10;
    if (_DAT_00667dd0 < 8.988465674311579e+307) {
      dVar1 = _DAT_00667e10 - SQRT((double)DAT_006677a4) * _DAT_00667dd0;
    }
    local_20 = dVar1 + local_20;
    local_18 = local_18 - dVar1;
    if ((DAT_00667648 != 0) || (DAT_006676e4 != 0)) {
      local_20 = _DAT_00667c00 * 0.002 + local_20;
      local_18 = local_18 - _DAT_00667c00 * 0.002;
    }
  }
  else {
    local_20 = 0.0;
    local_18 = 0.0;
  }
  if (DAT_00667668 == 0) {
    if (DAT_00667660 != 0) goto LAB_005fa1fe;
    if (DAT_00667658 == 0) goto LAB_005fa1df;
  }
  else {
LAB_005fa1df:
    FUN_005fa2a0(param_1,local_24,local_28,param_2,(undefined4)local_20,local_20._4_4_,param_3);
LAB_005fa1fe:
    if ((DAT_00667658 == 0) &&
       (((DAT_00667660 != 0 || (DAT_00667668 != 0)) ||
        (local_20 - local_18 <= _DAT_00667c00 * 0.004)))) goto LAB_005fa270;
  }
  iVar3 = 3;
  pdVar2 = (double *)(param_3 + 0x10);
  do {
    iVar3 = iVar3 + -1;
    *pdVar2 = 1.0 - *pdVar2;
    pdVar2 = pdVar2 + -1;
  } while (iVar3 != 0);
  FUN_005fa2a0(param_1,local_24,local_28,param_2,(undefined4)local_18,local_18._4_4_,param_3);
LAB_005fa270:
  FUN_005e71c0(local_28,DAT_00667d5c);
  FUN_005e71c0(local_24,DAT_00667d5c);
  return;
}


