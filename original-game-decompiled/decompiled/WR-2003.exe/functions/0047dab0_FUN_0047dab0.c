
/* ==== FUN_0047dab0 @ 0047dab0 ==== 
 * signature: undefined FUN_0047dab0(void)
 * body: 0047dab0-0047db06
 */

int __thiscall FUN_0047dab0(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 == 0) ||
     (((*(char *)(param_1 + 2) != '\0' && (param_1[4] != 0)) &&
      ((uint)param_1[4] < (uint)(param_1[3] + param_2))))) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0047e7d0(param_2,*param_1);
    if ((iVar1 != 0) && (*(char *)(param_1 + 2) != '\0')) {
      param_1[3] = param_1[3] + (*(uint *)(iVar1 + -4) & 0x7fffff) * 0x10;
      return iVar1;
    }
  }
  return iVar1;
}


