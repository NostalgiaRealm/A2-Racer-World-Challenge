
/* ==== FUN_005b8100 @ 005b8100 ==== 
 * signature: undefined FUN_005b8100(void)
 * body: 005b8100-005b8143
 */

int * __thiscall FUN_005b8100(int *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  FUN_005b6530();
  iVar2 = *param_1;
  if (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 0x19c);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_005b3ff0();
      thunk_FUN_00479b20(iVar2);
    }
    *param_1 = 0;
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


