
/* ==== FUN_00593a20 @ 00593a20 ==== 
 * signature: undefined FUN_00593a20(void)
 * body: 00593a20-00593a98
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00593a20(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_00618cb0;
  param_1[1] = 0;
  DAT_00667390 = DAT_00667390 + 1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_0061f1b8;
  puVar2 = (undefined4 *)param_1[2];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[2] = 0;
  puVar3 = (undefined4 *)FUN_0047bb40(0xc);
  *puVar3 = param_1;
  puVar3[1] = 0;
  puVar3[2] = DAT_00666be0;
  puVar2 = puVar3;
  if (DAT_00666be0 != (undefined4 *)0x0) {
    *(undefined4 **)((int)DAT_00666be0 + 4) = puVar3;
    puVar2 = DAT_00666bdc;
  }
  DAT_00666bdc = puVar2;
  DAT_00666be0 = puVar3;
  _DAT_00666bd8 = _DAT_00666bd8 + 1;
  return param_1;
}


