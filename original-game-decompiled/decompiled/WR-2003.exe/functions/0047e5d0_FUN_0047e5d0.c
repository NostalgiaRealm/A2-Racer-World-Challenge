
/* ==== FUN_0047e5d0 @ 0047e5d0 ==== 
 * signature: undefined FUN_0047e5d0(void)
 * body: 0047e5d0-0047e5f0
 */

void __thiscall FUN_0047e5d0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = param_1;
  do {
    if (*piVar2 == 0) goto LAB_0047e5e5;
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 0x20);
  iVar1 = -1;
LAB_0047e5e5:
  param_1[iVar1] = (int)param_2;
  *param_2 = iVar1;
  return;
}


