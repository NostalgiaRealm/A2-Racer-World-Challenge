
/* ==== FUN_004297e0 @ 004297e0 ==== 
 * signature: undefined FUN_004297e0(void)
 * body: 004297e0-00429816
 */

ushort __thiscall FUN_004297e0(ushort *param_1,undefined4 param_2)

{
  ushort uVar1;
  
  if (*param_1 <= param_1[1]) {
    FUN_00429870();
  }
  *(undefined4 *)(*(int *)(param_1 + 2) + (uint)param_1[1] * 4) = param_2;
  uVar1 = param_1[1];
  param_1[1] = uVar1 + 1;
  return uVar1;
}


