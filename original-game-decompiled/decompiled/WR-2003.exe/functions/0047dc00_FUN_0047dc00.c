
/* ==== FUN_0047dc00 @ 0047dc00 ==== 
 * signature: undefined FUN_0047dc00(void)
 * body: 0047dc00-0047dc59
 */

int __thiscall FUN_0047dc00(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if ((param_2 != 0) &&
     (((*(char *)(param_1 + 2) == '\0' || (param_1[4] == 0)) ||
      ((uint)(param_1[3] + param_2) <= (uint)param_1[4])))) {
    iVar1 = FUN_0047e820(param_2,param_3,*param_1);
    if ((iVar1 != 0) && (*(char *)(param_1 + 2) != '\0')) {
      param_1[3] = param_1[3] + (*(uint *)(iVar1 + -4) & 0x7fffff) * 0x10;
    }
  }
  return iVar1;
}


