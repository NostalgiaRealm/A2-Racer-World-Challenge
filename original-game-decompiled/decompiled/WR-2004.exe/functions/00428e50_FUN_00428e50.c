
/* ==== FUN_00428e50 @ 00428e50 ==== 
 * signature: undefined FUN_00428e50(void)
 * body: 00428e50-00428e82
 */

ushort __thiscall FUN_00428e50(ushort *param_1,undefined4 param_2)

{
  ushort uVar1;
  
  if (*param_1 <= param_1[1]) {
    FUN_00428ee0();
  }
  *(undefined4 *)(*(int *)(param_1 + 2) + (uint)param_1[1] * 4) = param_2;
  uVar1 = param_1[1];
  param_1[1] = uVar1 + 1;
  return uVar1;
}


