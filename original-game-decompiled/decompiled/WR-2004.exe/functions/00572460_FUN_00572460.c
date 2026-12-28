
/* ==== FUN_00572460 @ 00572460 ==== 
 * signature: undefined FUN_00572460(void)
 * body: 00572460-00572544
 */

undefined4 * __thiscall FUN_00572460(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  iVar1 = param_1[0xad];
  *param_1 = &PTR_FUN_00612c70;
  while (iVar1 != 0) {
    piVar2 = (int *)param_1[0xae];
    iVar1 = piVar2[1];
    param_1[0xae] = iVar1;
    if (iVar1 == 0) {
      param_1[0xaf] = 0;
    }
    else {
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    puVar3 = (undefined4 *)*piVar2;
    FUN_00479a20(piVar2,0xc);
    param_1[0xad] = param_1[0xad] + -1;
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)(1);
    }
    iVar1 = param_1[0xad];
  }
  iVar1 = param_1[0xae];
  while (iVar1 != 0) {
    param_1[0xae] = *(undefined4 *)(iVar1 + 4);
    if (iVar1 != 0) {
      FUN_00479a20(iVar1,0xc);
    }
    iVar1 = param_1[0xae];
  }
  param_1[0xad] = 0;
  param_1[0xaf] = 0;
  *param_1 = &PTR_FUN_00612c94;
  param_1[2] = &PTR_FUN_00612cac;
  FUN_00595310();
  param_1[2] = &PTR_FUN_00612a0c;
  *param_1 = &PTR_FUN_0060cca4;
  DAT_00658ce0 = DAT_00658ce0 + -1;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


