
/* ==== FUN_005be860 @ 005be860 ==== 
 * signature: undefined FUN_005be860(void)
 * body: 005be860-005be8e3
 */

int FUN_005be860(int param_1)

{
  int *piVar1;
  int iVar2;
  int local_c;
  
  iVar2 = FUN_0047bb40(param_1 << 2);
  for (local_c = 0; local_c < param_1; local_c = local_c + 1) {
    piVar1 = (int *)(iVar2 + local_c * 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = 0, *piVar1 != 0)) {
      *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
    }
  }
  return iVar2;
}


