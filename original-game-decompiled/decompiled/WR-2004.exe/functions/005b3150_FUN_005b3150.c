
/* ==== FUN_005b3150 @ 005b3150 ==== 
 * signature: undefined FUN_005b3150(void)
 * body: 005b3150-005b31a1
 */

int FUN_005b3150(int param_1)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = FUN_004799e0(param_1 << 2);
  for (local_c = 0; local_c < param_1; local_c = local_c + 1) {
    FUN_005383a0(4,iVar1 + local_c * 4);
  }
  return iVar1;
}


