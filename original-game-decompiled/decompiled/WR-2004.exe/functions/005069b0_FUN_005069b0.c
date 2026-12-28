
/* ==== FUN_005069b0 @ 005069b0 ==== 
 * signature: undefined FUN_005069b0(void)
 * body: 005069b0-005069cd
 */

int __thiscall FUN_005069b0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  do {
    if (*(char *)(param_1 + 0x14 + param_2 * 4 + iVar2) != '\0') {
      iVar1 = iVar1 + 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return iVar1;
}


