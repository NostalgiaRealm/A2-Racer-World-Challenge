
/* ==== FUN_0046a300 @ 0046a300 ==== 
 * signature: undefined FUN_0046a300(void)
 * body: 0046a300-0046a3b4
 */

undefined4 * __thiscall FUN_0046a300(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)((int)param_1 + 0x1a);
  iVar2 = FUN_004f72e0();
  FUN_004bf3a0(iVar1,iVar1 + iVar2 * 4);
  uVar3 = FUN_00475190();
  FUN_0049a420(*(undefined4 *)((int)param_1 + 0x1a),uVar3);
  FUN_004749d0(0);
  FUN_00475180(0);
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  iVar1 = *(int *)((int)param_1 + 0x12);
  iVar2 = FUN_004f72e0();
  FUN_004bf3a0(iVar1,iVar1 + iVar2 * 4);
  uVar3 = FUN_00475190();
  FUN_0049a420(*(undefined4 *)((int)param_1 + 0x12),uVar3);
  FUN_004749d0(0);
  FUN_00475180(0);
  *(undefined4 *)((int)param_1 + 0x12) = 0;
  FUN_00475e70();
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


