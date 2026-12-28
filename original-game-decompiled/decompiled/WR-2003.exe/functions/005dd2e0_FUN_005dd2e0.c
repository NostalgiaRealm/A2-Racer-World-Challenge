
/* ==== FUN_005dd2e0 @ 005dd2e0 ==== 
 * signature: undefined FUN_005dd2e0(void)
 * body: 005dd2e0-005dd3b9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005dd2e0(int param_1,double *param_2,int param_3)

{
  double dVar1;
  undefined4 local_8;
  undefined4 uStack_4;
  
  if (((*(uint *)(param_1 + 0x50) & 0x8000) != 0) && (param_2 == (double *)0x0)) {
    return 0;
  }
  DAT_006680b0 = DAT_006680b0 + 1;
  FUN_005efe50(DAT_00667d58,param_1,&local_8);
  dVar1 = (double)CONCAT44(uStack_4,local_8);
  if (param_2 != (double *)0x0) {
    *param_2 = dVar1;
  }
  if (param_3 == 0) {
    if (0.0 <= dVar1) goto LAB_005dd360;
  }
  else if (-_DAT_00667bf8 < dVar1) {
LAB_005dd360:
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x8000;
    DAT_006681a8 = DAT_006681a8 + 1;
    if (DAT_006675d0 != 0) {
      FUN_005592e1(DAT_00667d54,s_qh_checkflipped__facet_f_d_is_fl_00655f98,
                   *(undefined4 *)(param_1 + 0x4c),local_8,uStack_4,DAT_00667dc8);
    }
    FUN_005ef4c0(s_flipped_facet_00655f88);
    return 0;
  }
  return 1;
}


