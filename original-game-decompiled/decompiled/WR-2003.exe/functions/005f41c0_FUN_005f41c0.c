
/* ==== FUN_005f41c0 @ 005f41c0 ==== 
 * signature: undefined FUN_005f41c0(void)
 * body: 005f41c0-005f433b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f41c0(int param_1,double *param_2,double *param_3)

{
  int iVar1;
  double dVar2;
  int *piVar3;
  undefined8 local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  
  if (param_2 != (double *)0x0) {
    if ((param_1 == 0) || (DAT_00667dd8 == 0)) {
      dVar2 = _DAT_00667bf8;
      if (_DAT_00667bf8 <= (double)CONCAT44(DAT_00667de4,DAT_00667de0)) {
        dVar2 = (double)CONCAT44(DAT_00667de4,DAT_00667de0);
      }
      dVar2 = _DAT_00667bf8 + dVar2;
      if (3 < DAT_006675d0) {
        FUN_005592e1(DAT_00667d54,s_qh_maxouter__max_distance_from_f_0065e24c,dVar2,DAT_00667de0,
                     DAT_00667de4);
      }
      *param_2 = dVar2;
    }
    else {
      *param_2 = _DAT_00667bf8 + *(double *)(param_1 + 8);
    }
    if (_DAT_00667dd0 < 8.988465674311579e+307) {
      *param_2 = SQRT((double)DAT_006677a4) * _DAT_00667dd0 + *param_2;
    }
  }
  if (param_3 != (double *)0x0) {
    local_18 = _DAT_00667df0;
    if (param_1 != 0) {
      local_18 = 1.79769313486232e+308;
      if (*(int *)(param_1 + 0x34) != 0) {
        piVar3 = (int *)(*(int *)(param_1 + 0x34) + 4);
        iVar1 = *piVar3;
        while (iVar1 != 0) {
          piVar3 = piVar3 + 1;
          DAT_006680c8 = DAT_006680c8 + 1;
          FUN_005efe50(*(undefined4 *)(iVar1 + 8),param_1,&local_10);
          if ((double)CONCAT44(uStack_c,local_10) < local_18) {
            local_18 = (double)CONCAT44(uStack_c,local_10);
          }
          iVar1 = *piVar3;
        }
      }
    }
    *param_3 = local_18 - _DAT_00667bf8;
    if (_DAT_00667dd0 < 8.988465674311579e+307) {
      *param_3 = *param_3 - SQRT((double)DAT_006677a4) * _DAT_00667dd0;
    }
  }
  return;
}


