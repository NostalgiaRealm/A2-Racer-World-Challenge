
/* ==== FUN_005e7310 @ 005e7310 ==== 
 * signature: undefined FUN_005e7310(void)
 * body: 005e7310-005e73c2
 */

/* WARNING: Removing unreachable block (ram,0x005e734d) */

void FUN_005e7310(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  DAT_00667ef0 = param_1;
  DAT_00667ecc = param_2 + -1;
  DAT_00667eb8 = param_4;
  DAT_00667ec4 = param_3;
  DAT_00667ebc = param_5;
  DAT_00667ed4 = FUN_00423da0(param_3,4);
  DAT_00667ed0 = FUN_00423da0(param_3,4);
  if ((DAT_00667ed4 == 0) || (DAT_00667ed0 == 0)) {
    FUN_00424060(s_qhull_error__qh_meminit___insuff_0065a0c8);
    FUN_005e77f0(4,0,0);
  }
  if (0 < DAT_00667ef0) {
    FUN_00424060(s_qh_meminitbuffers__memory_initia_0065a08c,param_2);
  }
  return;
}


