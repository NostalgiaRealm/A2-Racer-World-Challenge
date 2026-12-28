
/* ==== FUN_00468a00 @ 00468a00 ==== 
 * signature: undefined FUN_00468a00(void)
 * body: 00468a00-00468b80
 */

undefined4 * __thiscall FUN_00468a00(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)((int)param_1 + 0x362);
  *param_1 = &PTR_FUN_0060ad3c;
  iVar2 = *piVar1;
  iVar3 = FUN_004f72e0();
  FUN_004bf3a0(iVar2,iVar2 + iVar3 * 4);
  uVar4 = FUN_00475190();
  FUN_0049a420(*piVar1,uVar4);
  FUN_004749d0(0);
  FUN_00475180(0);
  *piVar1 = 0;
  iVar2 = *(int *)((int)param_1 + 0x35a);
  iVar3 = FUN_004f72e0();
  FUN_004bf3a0(iVar2,iVar2 + iVar3 * 4);
  uVar4 = FUN_00475190();
  FUN_0049a420(*(undefined4 *)((int)param_1 + 0x35a),uVar4);
  FUN_004749d0(0);
  FUN_00475180(0);
  *(undefined4 *)((int)param_1 + 0x35a) = 0;
  FUN_00475e70();
  param_1[0xd2] = &PTR_FUN_00608338;
  *param_1 = &PTR_FUN_0060a7e4;
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_00475e70();
  param_1[0xc0] = &PTR_FUN_00609f74;
  FUN_00469680();
  *param_1 = &PTR_FUN_0060a304;
  FUN_0045f870();
  FUN_0045f870();
  FUN_0045f870();
  FUN_0045f870();
  FUN_0045f870();
  FUN_0045f870();
  FUN_004600f0();
  FUN_0045eba0();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


