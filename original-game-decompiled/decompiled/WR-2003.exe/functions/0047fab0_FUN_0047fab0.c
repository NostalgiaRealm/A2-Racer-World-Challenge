
/* ==== FUN_0047fab0 @ 0047fab0 ==== 
 * signature: undefined FUN_0047fab0(void)
 * body: 0047fab0-0047fb13
 */

int __thiscall FUN_0047fab0(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_1[3];
  if (((iVar2 != -1) && (*(uint *)(param_1[2] + iVar2 * 4) <= param_2)) &&
     ((iVar2 == *param_1 + -1 || (param_2 < *(uint *)(param_1[2] + 4 + iVar2 * 4))))) {
    return iVar2;
  }
  iVar2 = *param_1 + -1;
  iVar3 = 0;
  do {
    iVar1 = (iVar2 + iVar3) / 2;
    iVar4 = iVar1 + 1;
    if (param_2 < *(uint *)(param_1[2] + 4 + iVar1 * 4)) {
      if (*(uint *)(param_1[2] + iVar1 * 4) <= param_2) {
        param_1[3] = iVar1;
        return iVar1;
      }
      iVar2 = iVar1 + -1;
      iVar4 = iVar3;
    }
    iVar3 = iVar4;
  } while (iVar4 < iVar2);
  param_1[3] = iVar4;
  return iVar4;
}


