
/* ==== FUN_00469530 @ 00469530 ==== 
 * signature: undefined FUN_00469530(void)
 * body: 00469530-0046967f
 */

undefined4 * __thiscall FUN_00469530(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0060aefc;
  *(undefined2 *)(param_1 + 0x67) = 0;
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_00475e70();
  param_1[0x68] = &PTR_FUN_00608340;
  FUN_00469680();
  FUN_00479a20(param_1[0x66],(uint)*(ushort *)((int)param_1 + 0x19e) << 2);
  *(undefined2 *)(param_1 + 0x67) = 0;
  *(undefined2 *)((int)param_1 + 0x19e) = 0;
  param_1[0x66] = 0;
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
  if ((param_1[0x25] != 0) && (iVar1 = *(int *)(param_1[0x25] + 8), iVar1 != 0)) {
    iVar2 = FUN_004020f0();
    if (iVar2 == 1) {
      FUN_004020d0(iVar1);
    }
  }
  FUN_0041b5d0();
  FUN_00474620(1);
  *param_1 = &PTR_FUN_0060a134;
  if (param_1[0x22] != 0) {
    FUN_00401e10();
  }
  FUN_0049d750();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


