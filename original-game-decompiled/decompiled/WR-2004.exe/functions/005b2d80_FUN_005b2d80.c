
/* ==== FUN_005b2d80 @ 005b2d80 ==== 
 * signature: undefined FUN_005b2d80(void)
 * body: 005b2d80-005b2ded
 */

int FUN_005b2d80(int param_1)

{
  int iVar1;
  int iVar2;
  int local_c;
  
  iVar1 = FUN_004799e0(param_1 * 0x1c);
  for (local_c = 0; local_c < param_1; local_c = local_c + 1) {
    iVar2 = FUN_005383a0(0x1c,iVar1 + local_c * 0x1c);
    if (iVar2 != 0) {
      FUN_005b2df0();
    }
  }
  return iVar1;
}


