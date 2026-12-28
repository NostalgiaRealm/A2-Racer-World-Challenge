
/* ==== FUN_0047ce70 @ 0047ce70 ==== 
 * signature: undefined FUN_0047ce70(void)
 * body: 0047ce70-0047ceb4
 */

undefined4 * __thiscall FUN_0047ce70(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_0060b994;
  if ((*(char *)(param_1 + 3) != '\0') && (iVar1 = param_1[2], iVar1 != 0)) {
    FUN_0047b900();
    thunk_FUN_00479b20(iVar1);
  }
  *param_1 = &PTR_FUN_0060b99c;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


