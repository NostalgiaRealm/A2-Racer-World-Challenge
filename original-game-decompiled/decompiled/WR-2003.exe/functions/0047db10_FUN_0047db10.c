
/* ==== FUN_0047db10 @ 0047db10 ==== 
 * signature: undefined FUN_0047db10(void)
 * body: 0047db10-0047dbff
 */

int __thiscall FUN_0047db10(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  if (param_2 == 0) {
    if ((param_3 == 0) ||
       (((*(char *)(param_1 + 2) != '\0' && (param_1[4] != 0)) &&
        ((uint)param_1[4] < (uint)(param_1[3] + param_3))))) {
      return 0;
    }
    iVar2 = FUN_0047e7d0(param_3,*param_1);
    if ((iVar2 != 0) && (*(char *)(param_1 + 2) != '\0')) {
      param_1[3] = param_1[3] + (*(uint *)(iVar2 + -4) & 0x7fffff) * 0x10;
      return iVar2;
    }
  }
  else {
    if (param_3 == 0) {
      if (*(char *)(param_1 + 2) != '\0') {
        param_1[3] = param_1[3] + (*(uint *)(param_2 + -4) & 0x7fffff) * -0x10;
      }
      FUN_0047e740(param_2,*param_1);
    }
    else if (((*(char *)(param_1 + 2) == '\0') || (param_1[4] == 0)) ||
            ((uint)(param_1[3] + param_3) <= (uint)param_1[4])) {
      uVar1 = *(uint *)(param_2 + -4);
      iVar2 = FUN_0047eab0(param_2,param_3,*param_1);
      if (*(char *)(param_1 + 2) == '\0') {
        return iVar2;
      }
      param_1[3] = param_1[3] +
                   (*(uint *)(iVar2 + -4) & 0x7fffff) * 0x10 + (uVar1 & 0x7fffff) * -0x10;
      return iVar2;
    }
    iVar2 = 0;
  }
  return iVar2;
}


