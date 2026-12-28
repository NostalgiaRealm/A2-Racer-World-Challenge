
/* ==== FUN_005db8c0 @ 005db8c0 ==== 
 * signature: undefined FUN_005db8c0(void)
 * body: 005db8c0-005db972
 */

/* WARNING: Removing unreachable block (ram,0x005db8fd) */

void FUN_005db8c0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  DAT_00659838 = param_1;
  DAT_00659814 = param_2 + -1;
  DAT_00659800 = param_4;
  DAT_0065980c = param_3;
  DAT_00659804 = param_5;
  DAT_0065981c = FUN_004235f0(param_3,4);
  DAT_00659818 = FUN_004235f0(param_3,4);
  if ((DAT_0065981c == 0) || (DAT_00659818 == 0)) {
    FUN_004238b0(s_qhull_error__qh_meminit___insuff_0064bae0);
    FUN_005dbda0(4,0,0);
  }
  if (0 < DAT_00659838) {
    FUN_004238b0(s_qh_meminitbuffers__memory_initia_0064baa4,param_2);
  }
  return;
}


