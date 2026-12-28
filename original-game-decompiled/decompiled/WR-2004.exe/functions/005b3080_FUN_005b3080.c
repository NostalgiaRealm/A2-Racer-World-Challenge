
/* ==== FUN_005b3080 @ 005b3080 ==== 
 * signature: undefined FUN_005b3080(void)
 * body: 005b3080-005b3101
 */

int FUN_005b3080(int param_1)

{
  int iVar1;
  int *piVar2;
  int local_c;
  
  iVar1 = FUN_004799e0(param_1 << 2);
  for (local_c = 0; local_c < param_1; local_c = local_c + 1) {
    piVar2 = (int *)FUN_005383a0(4,iVar1 + local_c * 4);
    if ((piVar2 != (int *)0x0) && (*piVar2 = 0, *piVar2 != 0)) {
      FUN_005384b0();
    }
  }
  return iVar1;
}


