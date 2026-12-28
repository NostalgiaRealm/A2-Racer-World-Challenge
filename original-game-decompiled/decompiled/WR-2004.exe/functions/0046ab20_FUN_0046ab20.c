
/* ==== FUN_0046ab20 @ 0046ab20 ==== 
 * signature: undefined FUN_0046ab20(void)
 * body: 0046ab20-0046acb5
 */

undefined4 * __thiscall FUN_0046ab20(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  *param_1 = &PTR_FUN_0060b23c;
  FUN_004de6b0(1);
  iVar1 = *(int *)((int)param_1 + 0x1da);
  iVar2 = FUN_004f72e0();
  FUN_004bf3a0(iVar1,iVar1 + iVar2 * 4);
  uVar3 = FUN_00475190();
  FUN_0049a420(*(undefined4 *)((int)param_1 + 0x1da),uVar3);
  FUN_004749d0(0);
  FUN_00475180(0);
  *(undefined4 *)((int)param_1 + 0x1da) = 0;
  FUN_00475e70();
  param_1[0x72] = &PTR_FUN_00609f74;
  FUN_00469680();
  FUN_004de6b0(1);
  iVar1 = *(int *)((int)param_1 + 0x1aa);
  iVar2 = FUN_004f72e0();
  FUN_004bf3a0(iVar1,iVar1 + iVar2 * 4);
  uVar3 = FUN_00475190();
  FUN_0049a420(*(undefined4 *)((int)param_1 + 0x1aa),uVar3);
  FUN_004749d0(0);
  FUN_00475180(0);
  *(undefined4 *)((int)param_1 + 0x1aa) = 0;
  FUN_00475e70();
  param_1[0x66] = &PTR_FUN_00608338;
  *param_1 = &PTR_FUN_0060a004;
  FUN_0045f870();
  FUN_004680c0();
  FUN_004600f0();
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_0045f870();
  FUN_004ac990(1);
  FUN_00474550();
  FUN_00474620(1);
  *param_1 = &PTR_FUN_0060a134;
  FUN_0049a1e0();
  FUN_0049d750();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


