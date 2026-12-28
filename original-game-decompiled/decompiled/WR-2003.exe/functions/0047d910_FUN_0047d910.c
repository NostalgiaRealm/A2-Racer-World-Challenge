
/* ==== FUN_0047d910 @ 0047d910 ==== 
 * signature: undefined FUN_0047d910(void)
 * body: 0047d910-0047d996
 */

int __thiscall FUN_0047d910(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    *param_3 = 0;
    return 0;
  }
  iVar1 = FUN_0047ec60(param_2,param_3,*param_1);
  if ((iVar1 != 0) && (*(char *)(param_1 + 2) != '\0')) {
    if (param_2 < 0x2d) {
      if ((param_2 & 3) != 0) {
        param_1[3] = param_1[3] + ((param_2 >> 2) + 1) * 4;
        return iVar1;
      }
      param_1[3] = param_1[3] + (param_2 & 0xfffffffc);
      return iVar1;
    }
    param_1[3] = param_1[3] + (*(uint *)(iVar1 + -4) & 0x7fffff) * 0x10;
  }
  return iVar1;
}


